// FUN_0c750fec @ 0xc750fec  (thumb)

void FUN_0c750fec(undefined4 param_1,undefined4 param_2,code *param_3)

{
  undefined4 uVar1;
  
  FUN_0c72a26c(0x17,0x2cda022c);
  if (iRam2013c118 == 0) {
    if (param_3 != (code *)0x0) {
      (*param_3)(param_1,0x100);
    }
  }
  else {
    uVar1 = FUN_0c74d414(param_1,0x10000600,param_2,9,param_3);
    FUN_0c72b9cc(iRam2013c118,&UNK_0c80db0d,&UNK_0c80d3f5,uVar1,1);
  }
  FUN_0c72a308(0x17,0x2cda022c);
  return;
}


