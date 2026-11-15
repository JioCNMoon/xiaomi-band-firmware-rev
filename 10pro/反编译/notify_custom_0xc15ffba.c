// notify_custom @ 0xc15ffba  (FUN_0c3a2658)

undefined4 * notify_custom(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 auStack_14 [8];
  
  puVar4 = (undefined4 *)report_screen_on_count_power_event(4);
  if (puVar4 != (undefined4 *)0x0) {
    auStack_14[0] = 4;
    uVar1 = screen_init(0x1c);
    *puVar4 = uVar1;
    iVar2 = func_0x0c144db4(uVar1,auStack_14);
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(3,0x2cccb4f1,0x2ccd3bad,iVar2,*puVar3);
    }
    return puVar4;
  }
  return (undefined4 *)0x0;
}


