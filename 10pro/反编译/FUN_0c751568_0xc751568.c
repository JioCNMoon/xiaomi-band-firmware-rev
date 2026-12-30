// FUN_0c751568 @ 0xc751568  (thumb)

undefined4 FUN_0c751568(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  FUN_0c72a26c(0x17,0x2cda013c);
  if (iRam2013c118 == 0) {
    uVar1 = 0x100;
  }
  else {
    uVar1 = FUN_0c74d414(param_1,0x10000500,param_2,0x14,param_3);
    FUN_0c72b9cc(iRam2013c118,&UNK_0c80e151,&UNK_0c80d3f5,uVar1,1);
    uVar1 = 0;
  }
  FUN_0c72a308(0x17,0x2cda013c);
  return uVar1;
}


