// FUN_0c4836f8 @ 0xc4836f8  (thumb)

void FUN_0c4836f8(undefined4 param_1)

{
  int iVar1;
  byte abStack_19 [5];
  
  abStack_19[0] = 4;
  FUN_0c483584();
  FUN_0c057d80(param_1,0x10002,1,abStack_19);
  FUN_0c06e82c(10);
  iVar1 = 300;
  do {
    if (-1 < (int)((uint)abStack_19[0] << 0x1d)) break;
    gattc_discover_timeout(param_1,0x10002,1,abStack_19);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_0c478c18(param_1);
  return;
}


