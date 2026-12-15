// FUN_0c192626 @ 0xc192626  (thumb)

void FUN_0c192626(int param_1,undefined4 param_2,byte param_3)

{
  byte unaff_r8;
  char in_ZR;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  if (in_ZR == '\0') {
    unaff_r8 = 1;
  }
  if (in_ZR != '\0') {
    unaff_r8 = 0;
  }
  *(byte *)(param_1 + 0x74) = param_3 & 0xfe | unaff_r8 & 1;
  iStack_20 = *(int *)(*(int *)(param_1 + 0x34) + 0x1c);
  iStack_1c = *(int *)(*(int *)(param_1 + 0x34) + 0x20);
  iStack_28 = *(int *)(param_1 + 0x60) + iStack_20;
  iStack_24 = *(int *)(param_1 + 100) + iStack_1c;
  iStack_20 = iStack_20 + *(int *)(param_1 + 0x68);
  iStack_1c = *(int *)(param_1 + 0x6c) + iStack_1c;
  FUN_0c13fbc0(param_1,&iStack_28);
  return;
}


