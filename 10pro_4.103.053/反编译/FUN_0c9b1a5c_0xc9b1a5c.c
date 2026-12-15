// FUN_0c9b1a5c @ 0xc9b1a5c  (thumb)

undefined4 FUN_0c9b1a5c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (*(char *)(param_2 + 1) == '\0') {
    iVar1 = FUN_0c9c4e1c(1,0x2ccf48e4);
  }
  else {
    iVar1 = FUN_0ca453e0(param_1,*param_2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  FUN_0c9c4e1c(iVar1,0x2ccf4910);
  FUN_0ca45308(0x4554faf4,0x46bd3714);
  return 0x4554faf4;
}


