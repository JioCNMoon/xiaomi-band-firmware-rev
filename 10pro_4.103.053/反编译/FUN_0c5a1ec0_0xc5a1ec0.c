// FUN_0c5a1ec0 @ 0xc5a1ec0  (thumb)

void FUN_0c5a1ec0(int param_1,undefined4 param_2,byte *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined1 auStack_40 [32];
  byte *pbStack_20;
  uint uStack_1c;
  
  iVar1 = func_0x0c597140(param_2,0x2cc30c6c);
  if (iVar1 == 0) {
    pbStack_20 = param_3;
    if (param_3 != (byte *)0x0) {
      uStack_1c = (uint)*param_3;
      FUN_0ca4ef40(6,0,0x2cc36e74,0x2cc30c3c);
      if (*param_3 != 0x79) {
        return;
      }
      FUN_0ca4ef40(6,0,0x2cc36d98,0x2cc30c3c,*(undefined4 *)(param_1 + 0xcc));
      iVar1 = *(int *)(param_1 + 0xcc);
      if ((-1 < iVar1) && (*(char *)(param_1 + 200) == '\0')) {
        func_0x0c596e18(auStack_40,0,0x20);
        uVar5 = (uint)uRam2cdbc318;
        auStack_40[0] = 7;
        iVar1 = FUN_0c287554(iVar1,auStack_40,uVar5);
        iVar1 = uVar5 - iVar1;
        if (iVar1 != 0) {
          iVar1 = -1;
        }
        FUN_0ca4ef40(6,0,0x2cc36da8,0x2cc30c3c,iVar1);
        FUN_0c280bc0(param_1 + 0xd0,0xc5a1905,1000,0,1000,0);
        return;
      }
      return;
    }
    uStack_1c = 0x6e;
    FUN_0ca4ef40(6,0,0x2cc36e74,0x2cc30c3c);
  }
  else {
    iVar1 = func_0x0c597140(param_2,0x2cc36e00);
    if (iVar1 == 0) {
      uVar7 = FUN_0ca48748(param_3,0,0x10);
      uVar3 = *(undefined4 *)(param_1 + 0xb8);
      piVar4 = *(int **)(param_1 + 0x130);
      *(undefined8 *)(param_1 + 0xb8) = uVar7;
      *(undefined4 *)(param_1 + 0xb0) = uVar3;
      *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0xbc);
      if (piVar4 != (int *)(param_1 + 0x134)) {
        do {
          piVar2 = (int *)piVar4[4];
          if ((piVar2 != (int *)0x0) && (*(code **)(*piVar2 + 0x30) != (code *)0xc5a1321)) {
            (**(code **)(*piVar2 + 0x30))(piVar2,param_1 + 0xb0);
          }
          piVar2 = (int *)piVar4[1];
          if ((int *)piVar4[1] == (int *)0x0) {
            do {
              piVar2 = (int *)piVar4[2];
              bVar6 = piVar4 == (int *)*piVar2;
              piVar4 = piVar2;
              if (bVar6) break;
              piVar4 = (int *)piVar2[2];
            } while (piVar2 != (int *)*piVar4);
          }
          else {
            do {
              piVar4 = piVar2;
              piVar2 = (int *)*piVar4;
            } while (piVar2 != (int *)0x0);
          }
        } while ((int *)(param_1 + 0x134) != piVar4);
      }
    }
  }
  return;
}


