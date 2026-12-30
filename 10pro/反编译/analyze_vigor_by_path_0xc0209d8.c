// analyze_vigor_by_path @ 0xc0209d8  (thumb)

uint analyze_vigor_by_path(ushort *param_1,uint param_2)

{
  uint uVar1;
  
  if (((param_1 == (ushort *)0x0) || (*(int *)(param_1 + 6) == 0)) || (param_1[2] <= param_2)) {
    uVar1 = 0xff;
  }
  else {
    uVar1 = (uint)(ushort)((ushort)(byte)param_1[4] * (short)param_2);
    if ((char)param_1[5] != '\0') {
      uVar1 = uVar1 + *param_1 & 0xffff;
    }
    uVar1 = uVar1 - (uint)param_1[3] * (uVar1 / param_1[3]);
    uVar1 = (int)(uint)*(byte *)(*(int *)(param_1 + 6) + (uVar1 * 0x10000 >> 0x13)) >> (uVar1 & 7) &
            (uint)*(byte *)((int)param_1 + 9);
  }
  return uVar1;
}


