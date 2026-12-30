// FUN_0c15ff86 @ 0xc15ff86  (thumb)

undefined4 * FUN_0c15ff86(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 unaff_r4;
  undefined4 uVar5;
  
  puVar4 = (undefined4 *)report_screen_on_count_power_event(4);
  if (puVar4 != (undefined4 *)0x0) {
    uVar5 = param_2;
    uVar1 = screen_init(0xc);
    *puVar4 = uVar1;
    iVar2 = FUN_0c12a288(uVar1,0,param_2);
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cccb4f1,0x2ccd3b80,iVar2,*puVar3,uVar5,param_3,unaff_r4);
    }
    return puVar4;
  }
  return (undefined4 *)0x0;
}


