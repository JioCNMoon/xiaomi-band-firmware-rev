// FUN_0c7a5834 @ 0xc7a5834  (thumb)

void FUN_0c7a5834(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c79c960();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(iVar1 + 8))();
  }
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = (char)iVar1;
  }
  return;
}


