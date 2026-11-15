/* CAPTURE_EVENT_MSG_SEND @ 0xc325b7c */

void CAPTURE_EVENT_MSG_SEND(int param_1,undefined4 param_2,uint param_3)

{
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(char *)(param_1 + unaff_r7) = (char)param_1;
  *(char *)(unaff_r7 + unaff_r6) = (char)(unaff_r5 >> 0x14);
  *(ushort *)((unaff_r5 >> 0x16) + 0x34) = (ushort)(param_3 >> 0x16);
  func_0x0c147124(uRam0c325bcc,param_3 >> 0x16);
  return;
}

