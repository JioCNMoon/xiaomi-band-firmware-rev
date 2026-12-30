// FUN_0c7510cc @ 0xc7510cc  (thumb)

void FUN_0c7510cc(undefined4 param_1,int param_2,uint param_3,undefined4 param_4,byte param_5,
                 code *param_6)

{
  int iVar1;
  
  FUN_0c72a26c(0x17,0x2cda0204);
  if (iRam2013c118 == 0) {
    if (param_6 != (code *)0x0) {
      (*param_6)(param_1,0x100);
    }
  }
  else {
    iVar1 = FUN_0c74d414(param_1,0x50000800,param_4,(uint)param_5,param_6);
    if (param_3 < 0x400) {
      param_3 = param_3 | 0xfc00;
    }
    *(uint *)(iVar1 + 0x14) = (uint)param_5 << 0x10 | param_2 << 0x18 | param_3;
    FUN_0c72b9cc(iRam2013c118,&UNK_0c80de31,&UNK_0c80d3f5,iVar1,1);
  }
  FUN_0c72a308(0x17,0x2cda0204);
  return;
}


