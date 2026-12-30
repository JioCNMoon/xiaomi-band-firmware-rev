// FUN_0c40ee5c @ 0xc40ee5c  (thumb)

void FUN_0c40ee5c(int param_1,int param_2,short param_3,int param_4)

{
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined1 unaff_r7;
  
  *(char *)(param_4 + 0x7f) = (char)((uint)unaff_r6 >> 8);
  *(undefined1 *)(param_4 + 0x7e) = unaff_r7;
  *(char *)(param_4 + 0x80) = (char)unaff_r6;
  *(char *)(param_4 + 0x81) = (char)((uint)unaff_r5 >> 8);
  *(char *)(param_1 + param_2 + 0x7c) = (char)unaff_r5;
  *(short *)(param_2 + 0x74) = param_3 + 1;
  return;
}


