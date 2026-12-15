// FUN_0c9a7b32 @ 0xc9a7b32  (thumb)

void FUN_0c9a7b32(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  *(undefined4 *)(param_1 * 4 + 0x200ec284) = param_2;
  *(char *)(param_1 + 0x200ec2a0) = (char)param_4;
  if (param_4 < param_1) {
    uRam200ec2c6 = (ushort)(param_4 << (param_1 & 0xff)) | uRam200ec2c6;
  }
  return;
}


