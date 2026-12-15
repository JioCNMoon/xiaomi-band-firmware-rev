// FUN_0c9ffd54 @ 0xc9ffd54  (thumb)

int FUN_0c9ffd54(int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  int unaff_r5;
  undefined8 uVar5;
  int aiStack_5c [2];
  int iStack_54;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  if ((param_1 == 0) && (param_3 == (int *)0x0)) {
    uVar5 = FUN_0ca3dfe4(0x2ccf8040,0x4a);
    iVar1 = (int)((ulonglong)uVar5 >> 0x20);
    iVar3 = (int)uVar5;
    *param_4 = iVar3;
    *(undefined2 *)(iVar1 + 4) = 0;
    *(undefined2 *)(unaff_r5 + 2) = 0;
    *(undefined2 *)(param_2 + 4) = 0;
    *(short *)(iVar3 + 2) = (short)uVar5;
    if (param_3 == (int *)0x0) {
      iVar1 = -0x16;
    }
    else {
      iStack_54 = param_1;
      iVar2 = FUN_0c9ffd54(iVar3,iVar1,aiStack_5c);
      if (iVar2 < 0) {
        iVar3 = FUN_0ca00008(iVar3,iVar1,param_3);
        return iVar3;
      }
      if (((code *)**(undefined4 **)(aiStack_5c[0] + 0x14) == (code *)0x0) ||
         (iVar1 = (*(code *)**(undefined4 **)(aiStack_5c[0] + 0x14))(), -1 < iVar1)) {
        iVar1 = 0;
        *param_3 = aiStack_5c[0];
      }
      else {
        FUN_0ca4ef40(0xa03,0,0x2ccf80e8,0x2ce2602c,iVar3);
        FUN_0ca10174(aiStack_5c[0]);
      }
    }
    return iVar1;
  }
  iStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  iStack_34 = param_1;
  iVar1 = FUN_0ca0fa00(&iStack_34);
  iVar3 = iStack_30;
  if (iVar1 < 0) {
    FUN_0ca4ef40(0xa03,0,0x2ccf806c,0x2ce26018);
    iVar1 = -2;
  }
  else {
    uVar4 = *(ushort *)(iStack_30 + 0x10) & 0xf;
    if (uVar4 == 2) {
      iVar1 = *(int *)(iStack_30 + 0x14);
      if (((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) &&
         ((*(int *)(iVar1 + 0xc) != 0 || (param_2 << 0x1f < 0)))) {
        *param_3 = iStack_30;
        if (iStack_20 != 0) {
          FUN_0ca42c48();
        }
        return 0;
      }
      FUN_0ca4ef40(0xa03,0,0x2ccf80b4,0x2ce26018);
      iVar1 = -0xd;
    }
    else {
      if (uVar4 != 7) {
        FUN_0ca4ef40(0xa03,0,0x2ccf808c,0x2ce26018);
      }
      iVar1 = -0xf;
    }
    FUN_0ca10174(iVar3);
  }
  if (iStack_20 != 0) {
    FUN_0ca42c48();
  }
  return iVar1;
}


