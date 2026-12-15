// FUN_0c874db8 @ 0xc874db8  (thumb)

/* WARNING: Possible PIC construction at 0x0c874df8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c874dfc) */

void FUN_0c874db8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0x20000064;
  if ((*(byte *)(param_1 + 0x60) & 8) != 0) {
    uVar1 = 0x20000000;
  }
  func_0x0c596340(param_1,param_2,0,*(byte *)(param_1 + 0x60),param_4);
  func_0x0c596a80(param_1,param_3,0);
  func_0x0c5972b8(param_1,0x20000032,0);
  (*(code *)0x2c562d)(param_1,uVar1,0);
  return;
}


