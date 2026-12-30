// FUN_0c7c3354 @ 0xc7c3354  (thumb)

undefined4 * FUN_0c7c3354(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  puVar1 = (undefined4 *)CLOSE_TAI();
  iVar2 = Hbz(&uStack_2c);
  if (iVar2 < 1) {
    FUN_0c7c31f8(3,0x2cc8cc58,0x2cc91540,0x3b,0x2cc91478,0x2cc91540);
    iVar2 = FUN_0c224a98(0,0x2cb3ed5c,0x2cb86344,0,0);
    if (iVar2 != 0) {
      FUN_0c7c31f8(3,0x2cc91564,0x2cc91540,0x3e,0x2cc91478,0x2cc91540);
    }
    Hbz(&uStack_2c);
  }
  iVar2 = func_0x0c4c85b0(&uStack_2c);
  uVar3 = charger_chg_proc_plot(iVar2 + 1,0x36);
  func_0x0c4c7f10(uVar3,&uStack_2c);
  iVar2 = func_0x0c4c85b0((int)&uStack_24 + 2);
  uVar4 = charger_chg_proc_plot(iVar2 + 1,0x36);
  func_0x0c4c7f10(uVar4,(int)&uStack_24 + 2);
  *puVar1 = uVar3;
  puVar1[1] = uVar4;
  return puVar1;
}


