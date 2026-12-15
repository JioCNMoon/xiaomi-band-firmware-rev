// FUN_0c9ffeec @ 0xc9ffeec  (thumb)

undefined4 FUN_0c9ffeec(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int unaff_r5;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  if ((param_1 == 0) && (param_2 == (int *)0x0)) {
    piVar3 = param_2;
    FUN_0ca3dfe4(0x2ccf8134,0x45);
LAB_0c9fff88:
    iVar2 = FUN_0ca3dfe4(0x2ccf8134,0x62);
    piVar3[1] = param_1;
    *(short *)(param_1 + 10) = (short)iVar2;
    *(short *)(unaff_r5 + 2) = (short)param_1;
    *(short *)(param_2 + 2) = (short)param_1;
    if (iVar2 == 0) {
      return 0xffffffea;
    }
    FUN_0ca10174();
    return 0;
  }
  iStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  iStack_34 = param_1;
  iVar1 = FUN_0ca0fa00(&iStack_34);
  iVar2 = iStack_30;
  if (iVar1 < 0) {
    FUN_0ca4ef40(0xa03,0,0x2ccf806c,0x2ce26054,param_1);
    uVar4 = 0xfffffffe;
  }
  else {
    if ((*(ushort *)(iStack_30 + 0x10) & 0xf) == 7) {
      piVar3 = *(int **)(iStack_30 + 0x14);
      unaff_r5 = iStack_30;
      if (piVar3 != (int *)0x0) {
        *param_2 = iStack_30;
        if (iStack_20 != 0) {
          FUN_0ca42c48();
        }
        return 0;
      }
      goto LAB_0c9fff88;
    }
    FUN_0ca4ef40(0xa03,0,0x2ccf8160,0x2ce26054,param_1);
    FUN_0ca10174(iVar2);
    uVar4 = 0xfffffff1;
  }
  if (iStack_20 == 0) {
    return uVar4;
  }
  FUN_0ca42c48();
  return uVar4;
}


