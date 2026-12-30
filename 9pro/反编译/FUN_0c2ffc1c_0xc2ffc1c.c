// FUN_0c2ffc1c @ 0xc2ffc1c  (thumb)

undefined4 FUN_0c2ffc1c(char *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (char *)0x0) {
    uVar1 = 0xfffffff2;
  }
  else if (*param_1 == '\0') {
    uVar1 = 0xfffffffe;
  }
  else {
    uVar1 = FUN_0c2ffb9c();
  }
  return uVar1;
}


