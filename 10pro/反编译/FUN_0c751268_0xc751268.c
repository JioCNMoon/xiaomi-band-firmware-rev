// FUN_0c751268 @ 0xc751268  (thumb)

void FUN_0c751268(undefined4 param_1,undefined2 param_2,code *param_3)

{
  undefined4 uVar1;
  undefined2 auStack_1a [3];
  
  auStack_1a[0] = param_2;
  FUN_0c72a26c(0x17,0x2cda01c4);
  if (iRam2013c118 == 0) {
    if (param_3 != (code *)0x0) {
      (*param_3)(param_1,0x100);
    }
  }
  else {
    uVar1 = FUN_0c74d414(param_1,0x10000f00,auStack_1a,2,param_3);
    FUN_0c72b9cc(iRam2013c118,&UNK_0c80dce5,&UNK_0c80d3f5,uVar1,1);
  }
  FUN_0c72a308(0x17,0x2cda01c4);
  return;
}


