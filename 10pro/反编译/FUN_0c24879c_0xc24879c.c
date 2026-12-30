// FUN_0c24879c @ 0xc24879c  (thumb)

undefined4 FUN_0c24879c(int param_1,int param_2,uint param_3,uint param_4,int param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  uint uStack_2c;
  
  if ((((param_2 == 0) || (param_6 == (int *)0x0)) || (param_1 == 0)) ||
     ((0x1e < param_4 - 1 || (param_5 + 1 < 0 != SCARRY4(param_5,1))))) {
    uVar3 = 6;
  }
  else {
    iVar1 = FUN_0c250508(param_1 + 0xc5c);
    if (iVar1 == 0) {
      uVar3 = 3;
    }
    else if (*(int *)(param_1 + 0x8b8) < param_5) {
      uVar3 = 4;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x8b8);
      if (param_5 != -1) {
        iVar1 = param_5;
      }
      piVar5 = *(int **)(param_1 + 0xc5c);
      if (piVar5 != (int *)0x0) {
        iVar8 = 0;
        uStack_2c = 0;
        piVar6 = (int *)0x0;
        do {
          iVar7 = *piVar5;
          iVar2 = FUN_0c2611c0(*(undefined4 *)(iVar7 + 0xc),param_2);
          if (((iVar2 != 0) && ((*(byte *)(iVar7 + 0x18) & param_4) != 0)) &&
             (*(int *)(iVar7 + 0x14) == iVar1)) {
            uStack_2c = uStack_2c + 1;
            piVar6 = piVar5;
            iVar8 = iVar7;
          }
          piVar5 = (int *)piVar5[2];
        } while (piVar5 != (int *)0x0);
        if (uStack_2c != 0) {
          if (uStack_2c <= param_3) {
            return 1;
          }
          if (uStack_2c - 1 == param_3) {
LAB_0c2488a4:
            *(undefined4 *)(param_1 + 0xc6c) = *(undefined4 *)(iVar8 + 0xc);
            uVar3 = *(undefined4 *)(iVar8 + 0x10);
            *(uint *)(param_1 + 0xc74) = uStack_2c;
            *(undefined4 *)(param_1 + 0xc70) = uVar3;
            *(uint *)(param_1 + 0xc78) = param_3;
            *(uint *)(param_1 + 0xc7c) = *(byte *)(iVar8 + 0x18) | 0x8000000;
            *(int **)(param_1 + 0xc80) = piVar6;
            *param_6 = param_1 + 0xc6c;
            return 0;
          }
          piVar6 = *(int **)(param_1 + 0xc5c);
          if (piVar6 != (int *)0x0) {
            uVar4 = 0;
            do {
              iVar8 = *piVar6;
              iVar2 = FUN_0c2611c0(*(undefined4 *)(iVar8 + 0xc),param_2);
              if ((((iVar2 != 0) && ((*(byte *)(iVar8 + 0x18) & param_4) != 0)) &&
                  (*(int *)(iVar8 + 0x14) == iVar1)) &&
                 (bVar9 = param_3 == uVar4, uVar4 = uVar4 + 1, bVar9)) goto LAB_0c2488a4;
              piVar6 = (int *)piVar6[2];
            } while (piVar6 != (int *)0x0);
          }
        }
      }
      uVar3 = 2;
    }
  }
  return uVar3;
}


