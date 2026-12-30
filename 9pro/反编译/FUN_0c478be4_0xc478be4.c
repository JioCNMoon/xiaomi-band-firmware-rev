// FUN_0c478be4 @ 0xc478be4  (thumb)

void FUN_0c478be4(undefined4 param_1,int param_2,undefined4 param_3)

{
  byte bStack_11;
  
  gattc_discover_timeout(param_1,param_3,param_3,&bStack_11);
  bStack_11 = bStack_11 & 0xd2;
  if (param_2 != 0) {
    bStack_11 = bStack_11 | 0x25;
  }
  FUN_0c057d80(param_1,1,1,&bStack_11);
  return;
}


