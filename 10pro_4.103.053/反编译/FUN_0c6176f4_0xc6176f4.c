// FUN_0c6176f4 @ 0xc6176f4  (thumb)

undefined4 FUN_0c6176f4(int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 != 0) && (*(char *)(param_1 + 0x1e8) != '\0')) {
    uVar1 = (*(code *)0x1c06970d)(*(undefined4 *)(param_1 + 0x1ec));
    return uVar1;
  }
  return 0xffffffff;
}


