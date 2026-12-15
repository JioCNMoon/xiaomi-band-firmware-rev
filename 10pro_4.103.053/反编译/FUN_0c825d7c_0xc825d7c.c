// FUN_0c825d7c @ 0xc825d7c  (thumb)

void FUN_0c825d7c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_1c;
  
  if (param_2 == 0) {
    return;
  }
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 0x4c);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x50) != 0)) {
      uStack_1c = uStack_1c & 0xff000000;
      func_0x0c5964d0(*(int *)(iVar1 + 0x50),uStack_1c,0);
      (*(code *)0x2c578d)(*(undefined4 *)(iVar1 + 0x50),param_3,0);
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccc9d6c,0x2cc66bd0,0x2cdfe420);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdffd70);
  return;
}


