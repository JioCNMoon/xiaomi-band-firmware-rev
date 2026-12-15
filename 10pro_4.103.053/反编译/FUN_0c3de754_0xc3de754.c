// FUN_0c3de754 @ 0xc3de754  (thumb)

void FUN_0c3de754(int *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  bool bVar11;
  
  if ((param_2 != 0) || (param_3 == 0)) {
    FUN_0c3db6bc(3,0x2cc1a708,0x2cc1a6f4,0x85,param_2);
    return;
  }
  param_1 = (int *)*param_1;
  uVar5 = (uint)*(ushort *)(*param_1 + 4);
  if ((((param_3 == 0) || (uVar5 == 0)) || (param_4 == 0)) || (param_4 != uVar5 * (param_4 / uVar5))
     ) {
    FUN_0c3db6bc(3,0x2cc1a68c,0x2cc1a67c,0x146,param_4);
    return;
  }
  uVar7 = 0;
  do {
    iVar9 = param_3 + uVar7;
    if (((code *)param_1[1] == (code *)0x0) || (iVar1 = (*(code *)param_1[1])(iVar9), iVar1 != 0)) {
      iVar1 = param_1[2];
      if ((iVar1 == 0) && (iVar1 = FUN_0ca57fd4(uVar5), iVar1 == 0)) {
        FUN_0ca4ef74(3,0x2cc1a6c0);
        return;
      }
      piVar8 = (int *)param_1[0x22];
joined_r0x0c3de662:
      if (piVar8 != param_1 + 0x23) {
        puVar10 = (undefined4 *)piVar8[5];
        if (puVar10[3] != 0) {
          puVar4 = (undefined4 *)puVar10[1];
          if (puVar4 != puVar10 + 2) {
            iVar6 = param_1[2];
            do {
              FUN_0c3dd5c8(puVar4[7],*puVar10,iVar6,iVar9);
              puVar2 = (undefined4 *)puVar4[1];
              if ((undefined4 *)puVar4[1] == (undefined4 *)0x0) {
                do {
                  puVar2 = (undefined4 *)puVar4[2];
                  bVar11 = puVar4 == (undefined4 *)*puVar2;
                  puVar4 = puVar2;
                  if (bVar11) break;
                  puVar4 = (undefined4 *)puVar2[2];
                } while (puVar2 != (undefined4 *)*puVar4);
              }
              else {
                do {
                  puVar4 = puVar2;
                  puVar2 = (undefined4 *)*puVar4;
                } while (puVar2 != (undefined4 *)0x0);
              }
            } while (puVar4 != puVar10 + 2);
          }
        }
        piVar3 = (int *)piVar8[1];
        if ((int *)piVar8[1] == (int *)0x0) {
          do {
            piVar3 = (int *)piVar8[2];
            bVar11 = piVar8 == (int *)*piVar3;
            piVar8 = piVar3;
            if (bVar11) break;
            piVar8 = (int *)piVar3[2];
          } while (piVar3 != (int *)*piVar8);
        }
        else {
          do {
            piVar8 = piVar3;
            piVar3 = (int *)*piVar8;
          } while (piVar3 != (int *)0x0);
        }
        goto joined_r0x0c3de662;
      }
      func_0x0c595e30(iVar1,iVar9,uVar5);
      param_1[2] = iVar1;
    }
    uVar7 = uVar7 + uVar5;
    if (param_4 <= uVar7) {
      return;
    }
  } while( true );
}


