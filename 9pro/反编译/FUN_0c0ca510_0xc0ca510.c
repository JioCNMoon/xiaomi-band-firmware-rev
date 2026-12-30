// FUN_0c0ca510 @ 0xc0ca510  (thumb)

void FUN_0c0ca510(int param_1,int param_2,uint param_3,short *param_4,ushort *param_5)

{
  int *piVar1;
  int *piVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iStack_34;
  int iStack_30;
  uint auStack_2c [2];
  
  piVar1 = (int *)(param_1 + 0x2f0);
  uVar9 = *(undefined4 *)(param_1 + 0x68);
  puVar11 = *(undefined4 **)(param_1 + 0x228);
  piVar2 = (int *)(param_1 + 0x354);
  if (param_2 == 0) {
    iVar5 = param_1 + 0xd8;
  }
  else {
    iVar5 = param_1 + 0x128;
    piVar1 = (int *)(param_1 + 0x2f4);
    piVar2 = (int *)(param_1 + 0x358);
  }
  iVar8 = *piVar2;
  uVar6 = (uint)*(ushort *)(iVar5 + 0x22);
  if (uVar6 != 0) {
    uVar10 = iVar8 + *piVar1;
    if (param_3 < uVar6) {
      if (iVar8 + param_3 * 4 + 4 <= uVar10) {
        iStack_34 = FUN_0c0b61a8(uVar9);
        if (iStack_34 == 0) {
          uVar3 = FUN_0c0b62d2(uVar9,&iStack_34);
          *param_5 = uVar3;
          if (iStack_34 == 0) {
            sVar4 = FUN_0c0b62d2(uVar9,&iStack_34);
            *param_4 = sVar4;
            if (iStack_34 == 0) goto LAB_0c0ca5d6;
          }
        }
      }
    }
    else {
      iVar8 = iVar8 + (uVar6 - 1) * 4;
      if (iVar8 + 2U <= uVar10) {
        iStack_34 = FUN_0c0b61a8(uVar9,iVar8);
        if (iStack_34 == 0) {
          uVar3 = FUN_0c0b62d2(uVar9,&iStack_34);
          *param_5 = uVar3;
          if (iStack_34 == 0) {
            if (iVar8 + ((param_3 + 2) - uVar6) * 2 + 2 <= uVar10) {
              iStack_34 = FUN_0c0b61a8(uVar9);
              if (iStack_34 == 0) {
                sVar4 = FUN_0c0b62d2(uVar9,&iStack_34);
                *param_4 = sVar4;
                goto LAB_0c0ca5d6;
              }
            }
            *param_4 = 0;
            goto LAB_0c0ca5d6;
          }
        }
      }
    }
  }
  *param_4 = 0;
  *param_5 = 0;
LAB_0c0ca5d6:
  if (puVar11 != (undefined4 *)0x0) {
    auStack_2c[0] = (uint)*param_5;
    iStack_30 = (int)*param_4;
    if (param_2 == 0) {
      if ((code *)*puVar11 != (code *)0x0) {
        (*(code *)*puVar11)(param_1,param_3,auStack_2c);
      }
      pcVar7 = (code *)puVar11[1];
    }
    else {
      if ((code *)puVar11[3] != (code *)0x0) {
        (*(code *)puVar11[3])(param_1,param_3,auStack_2c);
      }
      pcVar7 = (code *)puVar11[4];
    }
    if (pcVar7 != (code *)0x0) {
      (*pcVar7)(param_1,param_3,&iStack_30);
    }
    *param_5 = (ushort)auStack_2c[0];
    *param_4 = (short)iStack_30;
  }
  return;
}


