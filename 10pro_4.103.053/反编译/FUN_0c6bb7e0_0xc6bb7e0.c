// FUN_0c6bb7e0 @ 0xc6bb7e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6bb7e0(int param_1)

{
  ushort uVar1;
  short sVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  ushort *puVar8;
  uint uVar9;
  uint uVar10;
  
  uVar6 = *(uint *)(param_1 + 8);
  if (uVar6 == 0) {
    iVar4 = FUN_0c278a10(0x200dc9f0);
    if (iVar4 == 0) {
      FUN_0ca4ef40(6,0,0x2cc6a830,0x2cbd1080,0x2cdd0d48);
      FUN_0c280bc0(0x200dc9f0,_FUN_0c6bb9b0,600000,0,600000,0);
    }
    if (puRam200dc97c == (ushort *)0x0) {
      return;
    }
    uVar9 = (uint)*puRam200dc97c;
    puVar8 = puRam200dc97c;
    if (uVar9 != 0) {
      uVar10 = 0;
      goto LAB_0c6bb818;
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc6ab7c,0x2cbd1080,0x2cdd0d48);
    FUN_0c280a18(0x200dc9f0);
    uVar10 = uVar6 & 2;
    if (puRam200dc97c == (ushort *)0x0) {
      return;
    }
    uVar9 = (uint)*puRam200dc97c;
    puVar8 = puRam200dc97c;
    if (uVar9 != 0) {
LAB_0c6bb818:
      puVar8 = puRam200dc97c;
      puVar3 = puRam200dc97c + 2;
      uVar5 = 1;
      puVar7 = puVar3;
      while( true ) {
        if ((((byte)puVar7[0x18] & 0x1c) == 8) && ((char)*puVar7 == '\x01')) {
          if (uVar10 != 0) {
            uVar10 = 1;
          }
          *(byte *)(puVar7 + 0x18) = (byte)puVar7[0x18] & 0xbf | (byte)((uVar10 & 1) << 6);
          goto LAB_0c6bb862;
        }
        if (uVar9 <= uVar5) break;
        puVar7 = puVar3 + uVar5 * 0x1a;
        uVar5 = uVar5 + 1 & 0xff;
      }
      if (uVar10 == 0) {
        uVar9 = 1;
        puVar7 = puVar3;
        while( true ) {
          sVar2 = (short)uVar9;
          if ((char)*puVar7 == '\x01') {
            *(byte *)(puVar7 + 0x18) = (byte)puVar7[0x18] & 0xbf;
            uVar1 = *puVar8;
          }
          else {
            uVar1 = *puVar8;
          }
          uVar10 = (uint)uVar1;
          if (uVar10 <= uVar9) break;
          uVar9 = (uint)(byte)((char)uVar9 + 1);
          puVar7 = puVar3 + sVar2 * 0x1a;
        }
      }
      else {
LAB_0c6bb862:
        uVar10 = (uint)*puVar8;
      }
      if (uVar10 != 0) {
        uVar9 = 1;
        puVar7 = puVar3;
        while( true ) {
          if ((((byte)puVar7[0x18] & 0x1c) == 8) && ((char)*puVar7 == '\x02')) {
            *(byte *)(puVar7 + 0x18) =
                 (byte)puVar7[0x18] & 0xbf | (byte)(((uVar6 << 0x1d) >> 0x1f) << 6);
            return;
          }
          if (uVar10 <= uVar9) break;
          puVar7 = puVar3 + uVar9 * 0x1a;
          uVar9 = uVar9 + 1 & 0xff;
        }
        if ((int)(uVar6 << 0x1d) < 0) {
          return;
        }
        goto LAB_0c6bb8b8;
      }
    }
  }
  if ((int)(uVar6 << 0x1d) < 0) {
    return;
  }
  uVar10 = (uint)*puVar8;
  if (uVar10 == 0) {
    return;
  }
  puVar3 = puVar8 + 2;
LAB_0c6bb8b8:
  uVar6 = 1;
  puVar7 = puVar3;
  while( true ) {
    sVar2 = (short)uVar6;
    if ((char)*puVar7 == '\x02') {
      *(byte *)(puVar7 + 0x18) = (byte)puVar7[0x18] & 0xbf;
      uVar10 = (uint)*puVar8;
    }
    if (uVar10 <= uVar6) break;
    uVar6 = (uint)(byte)((char)uVar6 + 1);
    puVar7 = puVar3 + sVar2 * 0x1a;
  }
  return;
}


