/* GXE @ 0xc2909aa */

undefined4 GXE(int param_1,ushort *param_2,int param_3,int param_4)

{
  ushort *puVar1;
  int unaff_r5;
  
  puVar1 = *(ushort **)(param_3 + 8);
  if (puVar1 + (param_4 - unaff_r5) * 3 <=
      (ushort *)(*(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x20))) {
    *param_2 = (ushort)((*puVar1 & 0xff) << 8) | *puVar1 >> 8;
    param_2[1] = (ushort)((puVar1[1] & 0xff) << 8) | puVar1[1] >> 8;
    param_2[2] = (ushort)((puVar1[2] & 0xff) << 8) | puVar1[2] >> 8;
    *(ushort **)(param_3 + 8) = puVar1 + 3;
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
    return 1;
  }
  return 0;
}

