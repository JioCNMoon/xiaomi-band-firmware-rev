// FUN_0c1c7320 @ 0xc1c7320  (thumb)

uint FUN_0c1c7320(short param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar3 = 7;
  uVar2 = 0;
  do {
    uVar1 = uVar3 & 0xff;
    bVar4 = uVar3 != 0;
    uVar3 = uVar3 - 1;
    uVar2 = ((uVar2 >> 7) * 0x1d ^ (uVar2 & 0x7f) << 1 ^
            (int)(short)((ushort)(param_2 >> uVar1) & 1) * (int)param_1) & 0xff;
  } while (bVar4);
  return uVar2;
}


