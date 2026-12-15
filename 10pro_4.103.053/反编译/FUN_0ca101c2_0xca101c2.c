// FUN_0ca101c2 @ 0xca101c2  (thumb)

undefined4
FUN_0ca101c2(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined4 *puStack_18;
  undefined1 uStack_14;
  
  uStack_2c = param_3;
  puStack_28 = param_4;
  puStack_24 = param_4;
  puStack_20 = param_4;
  puStack_1c = param_4;
  puStack_18 = param_4;
  uStack_14 = param_2;
  iVar2 = FUN_0ca109e4(&uStack_2c);
  puVar1 = puStack_28;
  if (iVar2 < 0) {
    if (puStack_18 != (undefined4 *)0x0) {
      FUN_0ca42c48();
    }
    return 0xfffffffe;
  }
  if (puStack_28 == (undefined4 *)0x0) goto LAB_0ca1027e;
  if (puStack_24 == (undefined4 *)0x0) {
    if (puStack_20 != (undefined4 *)0x0) {
      puStack_20[2] = puStack_28[1];
      goto LAB_0ca101f0;
    }
LAB_0ca10298:
    FUN_0ca3dfe4(0x2ccf8784,0x60);
  }
  else {
    puStack_24[1] = puStack_28[1];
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
    if (puStack_18 != (undefined4 *)0x0) {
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


