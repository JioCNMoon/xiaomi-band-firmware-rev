// FUN_0c478bac @ 0xc478bac  (thumb)

void FUN_0c478bac(undefined4 param_1,int param_2)

{
  byte bStack_11;
  
  gattc_discover_timeout(param_1,1,1,&bStack_11);
  bStack_11 = bStack_11 & 0xd1;
  if (param_2 != 0) {
    bStack_11 = bStack_11 | 0x26;
  }
  FUN_0c057d80(param_1,1,1,&bStack_11);
  return;
}


