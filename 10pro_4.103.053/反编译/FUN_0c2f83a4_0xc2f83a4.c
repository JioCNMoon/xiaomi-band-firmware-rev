// FUN_0c2f83a4 @ 0xc2f83a4  (thumb)

undefined4 FUN_0c2f83a4(int param_1)

{
  ushort uVar1;
  ushort *puVar2;
  
  puVar2 = *(ushort **)(param_1 + 0xc4);
  if (puVar2 + 5 <= *(ushort **)(param_1 + 200)) {
    *(ushort *)(param_1 + 0x20) = (ushort)((*puVar2 & 0xff) << 8) | *puVar2 >> 8;
    *(int *)(param_1 + 0x24) = (int)(short)((ushort)((puVar2[1] & 0xff) << 8) | puVar2[1] >> 8);
    *(int *)(param_1 + 0x28) = (int)(short)((ushort)((puVar2[2] & 0xff) << 8) | puVar2[2] >> 8);
    *(int *)(param_1 + 0x2c) = (int)(short)((ushort)((puVar2[3] & 0xff) << 8) | puVar2[3] >> 8);
    uVar1 = puVar2[4];
    *(ushort **)(param_1 + 0xc4) = puVar2 + 5;
    *(int *)(param_1 + 0x30) = (int)(short)((ushort)((uVar1 & 0xff) << 8) | uVar1 >> 8);
    return 0;
  }
  return 0x14;
}


