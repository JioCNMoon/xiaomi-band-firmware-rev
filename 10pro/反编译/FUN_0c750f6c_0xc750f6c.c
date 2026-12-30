// FUN_0c750f6c @ 0xc750f6c  (thumb)

void FUN_0c750f6c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 code *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  
  FUN_0c72a26c(0x17,0x2cda023c);
  if (iRam2013c118 == 0) {
    if (param_5 != (code *)0x0) {
      iStack_28 = iRam2013c118;
      iStack_24 = iRam2013c118;
      uStack_2c = param_2;
      (*param_5)(param_1,0x100,&uStack_2c);
    }
  }
  else {
    iVar2 = FUN_0c74d414(param_1,0x50000400,param_3,param_4,param_5);
    iVar1 = iRam2013c118;
    *(undefined4 *)(iVar2 + 0x14) = param_2;
    FUN_0c72b9cc(iVar1,&UNK_0c80dac9,&UNK_0c80d3f5,iVar2,1);
  }
  FUN_0c72a308(0x17,0x2cda023c);
  return;
}


