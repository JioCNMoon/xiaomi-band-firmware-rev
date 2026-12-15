// FUN_0c83ed24 @ 0xc83ed24  (thumb)

uint FUN_0c83ed24(uint param_1,int param_2)

{
  if (param_1 != 0) {
    if ((param_2 < 0) || ((int)(uint)*(ushort *)(param_1 + 0x180) <= param_2)) {
      return 0;
    }
    param_1 = (uint)*(ushort *)(param_1 + param_2 * 0x18 + 0x182);
  }
  return param_1;
}


