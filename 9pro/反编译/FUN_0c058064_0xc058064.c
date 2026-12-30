// FUN_0c058064 @ 0xc058064  (thumb)

void FUN_0c058064(int param_1,byte param_2)

{
  byte bStack_11;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c5dd3f8);
  }
  else {
    gattc_discover_timeout(param_1,0x10020,1,&bStack_11);
    bStack_11 = param_2 | bStack_11 & 0xf0;
    FUN_0c057d80(param_1,0x10020,1,&bStack_11);
  }
  return;
}


