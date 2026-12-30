// FUN_0c9e523c @ 0xc9e523c  (thumb)

undefined4 FUN_0c9e523c(char *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 == (char *)0x0) || (*param_1 != '\0')) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
  }
  return uVar1;
}


