// FUN_0cbb60c0 @ 0xcbb60c0  (thumb)

undefined4 * FUN_0cbb60c0(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_38 [16];
  uint uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  puVar1 = (undefined4 *)FUN_0ca57fd4(4);
  if (puVar1 != (undefined4 *)0x0) {
    uStack_44 = 0xcbb5f11;
    uStack_50 = 0xe00000002;
    uStack_40 = 0;
    puStack_48 = puVar1;
    iVar2 = FUN_0ca6b628(2,&uStack_50,puVar1);
    if (-1 < iVar2) {
      func_0x0cbbb510(auStack_38,0,0x20);
      uStack_28 = param_1 / 1000;
      iStack_20 = (param_1 % 1000) * 1000000;
      uStack_24 = 0;
      iVar2 = FUN_0ca6b89c(*puVar1,0,auStack_38,0);
      if (-1 < iVar2) {
        return puVar1;
      }
      FUN_0ca6b76c(*puVar1);
      FUN_0ca57f88(puVar1);
      return (undefined4 *)0x0;
    }
    FUN_0ca57f88(puVar1);
  }
  return (undefined4 *)0x0;
}


