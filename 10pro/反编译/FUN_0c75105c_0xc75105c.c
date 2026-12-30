// FUN_0c75105c @ 0xc75105c  (thumb)

void FUN_0c75105c(undefined4 param_1,undefined4 param_2,code *param_3)

{
  undefined4 uVar1;
  
  FUN_0c72a26c(0x17,0x2cda0218);
  if (iRam2013c118 == 0) {
    if (param_3 != (code *)0x0) {
      (*param_3)(param_1,0x100);
    }
  }
  else {
    uVar1 = FUN_0c74d414(param_1,0x10000c00,param_2,10,param_3);
    FUN_0c72b9cc(iRam2013c118,&UNK_0c80dbf5,&UNK_0c80d3f5,uVar1,1);
  }
  FUN_0c72a308(0x17,0x2cda0218);
  return;
}


