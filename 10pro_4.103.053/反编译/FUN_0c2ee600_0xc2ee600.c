// FUN_0c2ee600 @ 0xc2ee600  (thumb)

void FUN_0c2ee600(int param_1,int param_2,uint param_3,short *param_4,ushort *param_5)

{
  int *piVar1;
  int *piVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iStack_34;
  uint uStack_30;
  int aiStack_2c [2];
  
  piVar1 = (int *)(param_1 + 0x354);
  uVar6 = *(undefined4 *)(param_1 + 0x68);
  puVar10 = *(undefined4 **)(param_1 + 0x228);
  piVar2 = (int *)(param_1 + 0x2f0);
  if (param_2 == 0) {
    iVar7 = param_1 + 0xd8;
  }
  else {
    iVar7 = param_1 + 0x128;
    piVar2 = (int *)(param_1 + 0x2f4);
    piVar1 = (int *)(param_1 + 0x358);
  }
  iVar5 = *piVar1;
  uVar8 = (uint)*(ushort *)(iVar7 + 0x22);
  if (uVar8 != 0) {
    uVar11 = iVar5 + *piVar2;
    if (param_3 < uVar8) {
      if ((iVar5 + param_3 * 4 + 4 <= uVar11) && (iStack_34 = FUN_0c2ddad0(uVar6), iStack_34 == 0))
      {
        uVar3 = FUN_0c2dde40(uVar6,&iStack_34);
        *param_5 = uVar3;
        if (iStack_34 == 0) {
          sVar4 = FUN_0c2dde40(uVar6,&iStack_34);
          *param_4 = sVar4;
          if (iStack_34 == 0) goto LAB_0c2ee64a;
        }
      }
    }
    else {
      iVar5 = iVar5 + (uVar8 - 1) * 4;
      if ((iVar5 + 2U <= uVar11) && (iStack_34 = FUN_0c2ddad0(uVar6,iVar5), iStack_34 == 0)) {
        uVar3 = FUN_0c2dde40(uVar6,&iStack_34);
        *param_5 = uVar3;
        if (iStack_34 == 0) {
          if ((uVar11 < iVar5 + ((param_3 + 2) - uVar8) * 2 + 2) ||
             (iStack_34 = FUN_0c2ddad0(uVar6), iStack_34 != 0)) {
            *param_4 = 0;
          }
          else {
            sVar4 = FUN_0c2dde40(uVar6,&iStack_34);
            *param_4 = sVar4;
          }
          goto LAB_0c2ee64a;
        }
      }
    }
  }
  *param_4 = 0;
  *param_5 = 0;
LAB_0c2ee64a:
  if (puVar10 != (undefined4 *)0x0) {
    uStack_30 = (uint)*param_5;
    aiStack_2c[0] = (int)*param_4;
    if (param_2 == 0) {
      if ((code *)*puVar10 != (code *)0x0) {
        (*(code *)*puVar10)(param_1,param_3,&uStack_30);
      }
      pcVar9 = (code *)puVar10[1];
    }
    else {
      if ((code *)puVar10[3] != (code *)0x0) {
        (*(code *)puVar10[3])(param_1,param_3,&uStack_30);
      }
      pcVar9 = (code *)puVar10[4];
    }
    if (pcVar9 != (code *)0x0) {
      (*pcVar9)(param_1,param_3,aiStack_2c);
    }
    *param_5 = (ushort)uStack_30;
    *param_4 = (short)aiStack_2c[0];
  }
  return;
}


