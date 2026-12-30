// FUN_0c75115c @ 0xc75115c  (thumb)

void FUN_0c75115c(undefined4 param_1,undefined4 *param_2,code *param_3)

{
  undefined4 uVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  FUN_0c72a26c(0x17,0x2cda01ec);
  if (iRam2013c118 == 0) {
    if (param_3 != (code *)0x0) {
      uStack_24 = *param_2;
      uStack_20 = param_2[1];
      uStack_1a = *(undefined1 *)(param_2 + 2);
      uStack_1c = 0xffff;
      (*param_3)(param_1,0x100,&uStack_24,&uStack_1c);
    }
  }
  else {
    uVar1 = FUN_0c74d414(param_1,0x10000a00,param_2,10,param_3);
    FUN_0c72b9cc(iRam2013c118,&UNK_0c80e55d,&UNK_0c80d3f5,uVar1,1);
  }
  FUN_0c72a308(0x17,0x2cda01ec);
  return;
}


