// vibrate_enable @ 0xc6cff3c  (thumb)

/* WARNING: Possible PIC construction at 0x0c6cff94: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6cff98) */

void vibrate_enable(float param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar2 = func_0x0c596828((int)param_1,0,100,uRam20108f20,uRam20108f24);
  uVar1 = func_0x0c596828((int)param_1,0,100,uRam20108f1c,uRam20108f1d);
  func_0x0c597708(param_2,uVar2);
  func_0x0c596790(param_2,uVar1,0);
  func_0x0c5974a8();
  func_0x0c597228();
  func_0x0c596820();
  (*(code *)0x1c02af8d)(param_2);
  return;
}


