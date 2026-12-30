// FUN_0c76480c @ 0xc76480c  (thumb)

uint FUN_0c76480c(undefined4 param_1,undefined1 *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0c760b50();
  if (uVar1 != 0) {
    if (param_2 != (undefined1 *)0x0) {
      *param_2 = *(undefined1 *)(uVar1 + 4);
    }
    uVar1 = (uint)*(byte *)(uVar1 + 5);
  }
  return uVar1;
}


