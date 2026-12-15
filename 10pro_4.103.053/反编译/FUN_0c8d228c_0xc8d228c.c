// FUN_0c8d228c @ 0xc8d228c  (thumb)

undefined4 FUN_0c8d228c(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    if (*param_1 == 0) {
      FUN_0ca4ef40(3,0,0x2cccab6c,0x2cc66bd0,0x2cdfefa8);
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)(*param_1 + 0xc) + 0xb8);
    }
    return uVar1;
  }
  FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdff918);
  return 0;
}


