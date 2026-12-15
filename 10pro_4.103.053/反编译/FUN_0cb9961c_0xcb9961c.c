// FUN_0cb9961c @ 0xcb9961c  (thumb)

uint FUN_0cb9961c(undefined4 param_1,undefined1 *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0cb9559c();
  if (uVar1 != 0) {
    if (param_2 != (undefined1 *)0x0) {
      *param_2 = *(undefined1 *)(uVar1 + 4);
    }
    uVar1 = (uint)*(byte *)(uVar1 + 5);
  }
  return uVar1;
}


