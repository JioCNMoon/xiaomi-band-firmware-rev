// FUN_0c750f04 @ 0xc750f04  (thumb)

void FUN_0c750f04(undefined4 param_1,code *param_2)

{
  undefined4 uVar1;
  
  FUN_0c72a26c(0x17,0x2cda0250);
  if (iRam2013c118 == 0) {
    if (param_2 != (code *)0x0) {
      (*param_2)(param_1,0x100);
    }
  }
  else {
    uVar1 = FUN_0c74d414(param_1,0x10000300,0,0,param_2);
    FUN_0c72b9cc(iRam2013c118,&UNK_0c80daa1,&UNK_0c80d3f5,uVar1,1);
  }
  FUN_0c72a308(0x17,0x2cda0250);
  return;
}


