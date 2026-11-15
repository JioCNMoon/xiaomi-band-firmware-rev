// BreamHandler_BuildAndSend @ 0xc009798  (thumb)

void BreamHandler_BuildAndSend(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((int)((uint)uRam20095c44 << 0x1e) < 0) {
    FUN_0c006454(0x3131,&stack0xfffffff6,param_3,(uint)uRam20095c44,param_1,param_2);
    param_2 = param_2 | 0x80000;
    FUN_0c006504(0x3131);
  }
  iVar1 = (uint)uRam20095c44 << 0x1d;
  if (iVar1 < 0) {
    FUN_0c006454(0x312d,&stack0xfffffff6,iVar1,(uint)uRam20095c44,param_1,param_2);
    FUN_0c006504(0x312d);
  }
  if ((int)((uint)uRam20095c44 << 0x1c) < 0) {
    FUN_0c006454(0x3135,&stack0xfffffff6);
    FUN_0c006504(0x3135);
  }
  return;
}


