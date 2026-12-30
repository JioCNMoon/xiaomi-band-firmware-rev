// FUN_0c0c6848 @ 0xc0c6848  (thumb)

uint FUN_0c0c6848(int param_1)

{
  ushort uVar1;
  ushort *puVar2;
  byte extraout_r1;
  uint uVar3;
  uint uVar4;
  
  puVar2 = (ushort *)FUN_0c0c680a(*(undefined4 *)(param_1 + 0x10));
  if ((puVar2 == (ushort *)0x0) ||
     (uVar3 = (uint)extraout_r1 - ((*puVar2 & 0xff) << 8 | (uint)(*puVar2 >> 8)),
     ((puVar2[1] & 0xff) << 8 | (uint)(puVar2[1] >> 8)) <= uVar3)) {
    uVar4 = 0;
  }
  else {
    uVar4 = (puVar2[3] & 0xff) << 8 | (uint)(puVar2[3] >> 8);
    if ((uVar4 != 0) &&
       (uVar1 = *(ushort *)((int)puVar2 + uVar4 + uVar3 * 2 + 6),
       uVar4 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8), uVar4 != 0)) {
      uVar4 = (int)(short)((ushort)((puVar2[2] & 0xff) << 8) | puVar2[2] >> 8) + uVar4 & 0xffff;
    }
  }
  return uVar4;
}


