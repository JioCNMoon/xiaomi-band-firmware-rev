// vibrate_enable @ 0xc6cff3d  (thumb)

/* WARNING: Possible PIC construction at 0x0c6cff94: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6cff98) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vibrate_enable(float param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  
  puVar1 = _DAT_0c6cffac;
  uVar3 = func_0x0c596828((int)param_1,0,100,*(undefined4 *)(_DAT_0c6cffac + 4),
                          *(undefined4 *)(_DAT_0c6cffac + 8));
  uVar2 = func_0x0c596828((int)param_1,0,100,*puVar1,puVar1[1]);
  func_0x0c597708(param_2,uVar3);
  func_0x0c596790(param_2,uVar2,0);
  func_0x0c5974a8();
  func_0x0c597228();
  func_0x0c596820();
                    /* WARNING: Could not recover jumptable at 0x0c596038. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c59603c)(param_2);
  return;
}


