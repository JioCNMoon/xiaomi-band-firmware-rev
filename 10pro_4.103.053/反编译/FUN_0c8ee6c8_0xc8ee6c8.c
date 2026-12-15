// FUN_0c8ee6c8 @ 0xc8ee6c8  (thumb)

undefined4 FUN_0c8ee6c8(char *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 == (char *)0x0) || (*param_1 != '\0')) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x10c);
  }
  return uVar1;
}


