// FUN_0c0c4c20 @ 0xc0c4c20  (thumb)

void FUN_0c0c4c20(int param_1,int param_2)

{
  byte in_r12;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  if (param_2 != 0) {
    param_2 = 1;
  }
  *(byte *)(param_1 + 0x6c) = in_r12 & 0xfe | (byte)param_2 & 1;
  iStack_20 = *(int *)(*(int *)(param_1 + 0x34) + 0x1c);
  iStack_1c = *(int *)(*(int *)(param_1 + 0x34) + 0x20);
  iStack_28 = *(int *)(param_1 + 0x58) + iStack_20;
  iStack_24 = *(int *)(param_1 + 0x5c) + iStack_1c;
  iStack_20 = iStack_20 + *(int *)(param_1 + 0x60);
  iStack_1c = iStack_1c + *(int *)(param_1 + 100);
  FUN_0c0786f0(param_1,&iStack_28);
  return;
}


