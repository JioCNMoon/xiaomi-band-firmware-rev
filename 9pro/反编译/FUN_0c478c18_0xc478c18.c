// FUN_0c478c18 @ 0xc478c18  (thumb)

void FUN_0c478c18(int param_1)

{
  byte abStack_11 [5];
  
  if (*(char *)(param_1 + 0x199) == '\x01') {
    gattc_discover_timeout(param_1,0x1001f,1,abStack_11);
    abStack_11[0] = abStack_11[0] & 0xef;
    FUN_0c057d80(param_1,0x1001f,1,abStack_11);
  }
  else {
    gattc_discover_timeout(param_1,0x1001f,1,abStack_11);
  }
  *(char *)(param_1 + 0x199) = *(char *)(param_1 + 0x199) + -1;
  return;
}


