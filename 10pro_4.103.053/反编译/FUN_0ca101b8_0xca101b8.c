// FUN_0ca101b8 @ 0xca101b8  (thumb)

undefined4 FUN_0ca101b8(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined1 uStack_14;
  
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  puStack_28 = (undefined4 *)0x0;
  iStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  iStack_18 = 0;
  uStack_14 = 1;
  iStack_2c = param_1;
  iVar2 = FUN_0ca109e4(&iStack_2c);
  puVar1 = puStack_28;
  if (iVar2 < 0) {
    if (iStack_18 != 0) {
      FUN_0ca42c48();
    }
    return 0xfffffffe;
  }
  if (puStack_28 == (undefined4 *)0x0) goto LAB_0ca1027e;
  if (iStack_24 == 0) {
    if (iStack_20 != 0) {
      *(undefined4 *)(iStack_20 + 8) = puStack_28[1];
      goto LAB_0ca101f0;
    }
LAB_0ca10298:
    FUN_0ca3dfe4(0x2ccf8784,0x60);
  }
  else {
    *(undefined4 *)(iStack_24 + 4) = puStack_28[1];
LAB_0ca101f0:
    *puStack_28 = 0;
    puStack_28[1] = 0;
    piVar4 = puStack_28 + 3;
    *piVar4 = *piVar4 + -1;
    if ((*(ushort *)(puStack_28 + 4) & 0xf) == 0xc) {
      piVar3 = (int *)(puStack_28[8] + 0xc);
      if (puStack_28[8] == 0) {
        FUN_0ca3dfe4(0x2ccf8784,0x74,0);
        goto LAB_0ca10298;
      }
      iVar2 = *piVar3 + -0x10000;
      *piVar3 = iVar2;
      if (iVar2 == 0) {
        FUN_0ca0fa34();
      }
    }
    if (iStack_18 != 0) {
      FUN_0ca42c48();
    }
    if (*piVar4 == 0) {
      if (puVar1[1] == 0) {
        FUN_0ca0fa34(puVar1);
        return 0;
      }
      FUN_0ca3dfe4(0x2ccf8784,0xb5);
LAB_0ca1027e:
      FUN_0ca3dfe4(0x2ccf8784,0x51,puVar1);
      return 0xfffffffe;
    }
  }
  return 0xfffffff0;
}


