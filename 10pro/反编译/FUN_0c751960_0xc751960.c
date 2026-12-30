// FUN_0c751960 @ 0xc751960  (thumb)

undefined4 FUN_0c751960(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined2 auStack_1a [3];
  
  auStack_1a[0] = param_2;
  FUN_0c72a26c(0x17,0x2cda008c);
  if (iRam2013c118 == 0) {
    uVar1 = 0x100;
  }
  else {
    uVar1 = FUN_0c74d414(param_1,0x10007000,auStack_1a,2,param_3);
    FUN_0c72b9cc(iRam2013c118,&UNK_0c80edb5,&UNK_0c80d3f5,uVar1,1);
    uVar1 = 0;
  }
  FUN_0c72a308(0x17,0x2cda008c);
  return uVar1;
}


