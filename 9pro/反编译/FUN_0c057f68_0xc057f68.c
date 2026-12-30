// FUN_0c057f68 @ 0xc057f68  (thumb)

void FUN_0c057f68(undefined4 param_1)

{
  byte abStack_11 [5];
  
  gattc_discover_timeout(param_1,0x1001f,1,abStack_11);
  abStack_11[0] = abStack_11[0] & 0x7f;
  FUN_0c057d80(param_1,0x1001f,1,abStack_11);
  return;
}


