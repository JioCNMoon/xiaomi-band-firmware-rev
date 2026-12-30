// FUN_0c0fa82e @ 0xc0fa82e  (FUN_0c3a2658)

undefined4 FUN_0c0fa82e(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  short *psVar3;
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
  iVar2 = func_0x0c0fad48(&uStack_2c);
  puVar1 = puStack_28;
  if (iVar2 < 0) {
    if (puStack_18 != (undefined4 *)0x0) {
      func_0x0c138ff8();
    }
    return 0xfffffffe;
  }
  if (puStack_28 != (undefined4 *)0x0) {
    if (puStack_24 == (undefined4 *)0x0) {
      if (puStack_20 == (undefined4 *)0x0) {
        func_0x0c124180(0x2cb25988,0x5f);
        return 0xfffffff0;
      }
      puStack_20[2] = puStack_28[1];
    }
    else {
      puStack_24[1] = puStack_28[1];
    }
    *puStack_28 = 0;
    puStack_28[1] = 0;
    psVar3 = (short *)(puStack_28 + 3);
    *psVar3 = *psVar3 + -1;
    if (puStack_18 != (undefined4 *)0x0) {
      func_0x0c138ff8();
    }
    if (*psVar3 != 0) {
      return 0xfffffff0;
    }
    if (puVar1[1] == 0) {
      func_0x0c0fa0a8(puVar1);
      return 0;
    }
    func_0x0c124180(0x2cb25988,0x96);
  }
  func_0x0c124180(0x2cb25988,0x50,puVar1);
  return 0xfffffffe;
}


