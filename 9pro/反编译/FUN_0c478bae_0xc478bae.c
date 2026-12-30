// FUN_0c478bae @ 0xc478bae  (thumb)

void FUN_0c478bae(undefined4 param_1,int param_2,undefined4 param_3)

{
  byte bStack_11;
  
  gattc_discover_timeout(param_1,param_3,param_3,&bStack_11);
  bStack_11 = bStack_11 & 0xd1;
  if (param_2 != 0) {
    bStack_11 = bStack_11 | 0x26;
  }
  FUN_0c057d80(param_1,1,1,&bStack_11);
  return;
}


