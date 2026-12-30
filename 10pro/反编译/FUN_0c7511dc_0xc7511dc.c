// FUN_0c7511dc @ 0xc7511dc  (thumb)

void FUN_0c7511dc(undefined4 param_1,int param_2,int param_3,code *param_4)

{
  undefined4 uVar1;
  
  FUN_0c72a26c(0x17,0x2cda01d8);
  if (iRam2013c118 == 0) {
    uVar1 = 0x100;
  }
  else {
    if (((param_3 - 1U < 0xf8) && (param_2 != 0)) && (*(char *)(param_2 + param_3 + -1) == '\0')) {
      uVar1 = FUN_0c74d414(param_1,0x10000700,param_2,param_3,param_4);
      FUN_0c72b9cc(iRam2013c118,&UNK_0c80dda5,&UNK_0c80d3f5,uVar1,1);
      return;
    }
    uVar1 = 0x105;
  }
  if (param_4 != (code *)0x0) {
    (*param_4)(param_1,uVar1,0);
  }
  FUN_0c72a308(0x17,0x2cda01d8);
  return;
}


