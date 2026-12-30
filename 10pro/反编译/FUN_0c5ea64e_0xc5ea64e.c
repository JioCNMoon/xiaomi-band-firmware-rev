// FUN_0c5ea64e @ 0xc5ea64e  (thumb)

void FUN_0c5ea64e(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd43978);
  iVar1 = FUN_0c5e14b0();
  if (iVar1 != 8) {
    FUN_0c130d20(4,0x2cbf997c,0x2cbf71b0,0x2cd43978);
    return;
  }
  FUN_0c40a950(uRam200de3f8,param_1);
  FUN_0c401ce4(uRam200de3f0,param_2 & 0xff);
  func_0x0c4c8d60(uRam200de3f4,0x2cb6344c,param_2);
  Timestamp(uRam200de3f0);
  return;
}


