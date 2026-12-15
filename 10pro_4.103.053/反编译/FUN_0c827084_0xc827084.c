// FUN_0c827084 @ 0xc827084  (thumb)

/* WARNING: Possible PIC construction at 0x0c8270dc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8270e0) */

void FUN_0c827084(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0c8fcb48();
  uVar2 = FUN_0c8fcb58();
  func_0x0c596248(param_2,uVar1,uVar2);
  uVar1 = FUN_0c8fcb58();
  *(undefined4 *)(param_2 + 0x5c) = 0x14;
  *(undefined4 *)(param_2 + 0x70) = 0x14;
  *(undefined4 *)(param_2 + 0x60) = 9;
  *(undefined4 *)(param_2 + 100) = 6;
  *(undefined4 *)(param_2 + 0x68) = 0x17;
  *(undefined4 *)(param_2 + 0x3c) = uVar1;
  *(undefined4 *)(param_2 + 0x6c) = 0x24;
  *(undefined1 *)(param_2 + 0x38) = 0;
  *(undefined1 *)(param_2 + 0x59) = 0;
  *(undefined4 *)(param_2 + 0x74) = 2;
  func_0x0c597580(param_2 + 0x44,0x10,6,0x24,param_4);
  *(undefined1 *)(param_2 + 0x58) = 0;
  (*(code *)0x1c029345)(param_2,2);
  return;
}


