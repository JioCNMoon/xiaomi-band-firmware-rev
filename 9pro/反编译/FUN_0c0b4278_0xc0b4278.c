// FUN_0c0b4278 @ 0xc0b4278  (thumb)

undefined4 FUN_0c0b4278(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  ushort *puVar3;
  
  puVar3 = *(ushort **)(param_1 + 0xc4);
  if (*(ushort **)(param_1 + 200) < puVar3 + 5) {
    uVar2 = 0x14;
  }
  else {
    *(ushort *)(param_1 + 0x20) = (ushort)((*puVar3 & 0xff) << 8) | *puVar3 >> 8;
    *(int *)(param_1 + 0x24) = (int)(short)((ushort)((puVar3[1] & 0xff) << 8) | puVar3[1] >> 8);
    *(int *)(param_1 + 0x28) = (int)(short)((ushort)((puVar3[2] & 0xff) << 8) | puVar3[2] >> 8);
    *(int *)(param_1 + 0x2c) = (int)(short)((ushort)((puVar3[3] & 0xff) << 8) | puVar3[3] >> 8);
    uVar1 = puVar3[4];
    *(ushort **)(param_1 + 0xc4) = puVar3 + 5;
    *(int *)(param_1 + 0x30) = (int)(short)((ushort)((uVar1 & 0xff) << 8) | uVar1 >> 8);
    uVar2 = 0;
  }
  return uVar2;
}


