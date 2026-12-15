// FUN_0c5a57ce @ 0xc5a57ce  (thumb)

undefined4 FUN_0c5a57ce(undefined4 param_1,int param_2,int param_3,int param_4)

{
  *(uint *)(param_4 + 8) = param_2 + (uint)*(ushort *)(param_3 + 0x12);
  *(undefined1 *)(param_3 + 0x7c) = 7;
  *(undefined4 *)(*(int *)(param_4 + 4) + 0x84) =
       *(undefined4 *)(*(int *)(*(int *)(param_4 + 4) + 0x70) + 0xc);
  return 1;
}


