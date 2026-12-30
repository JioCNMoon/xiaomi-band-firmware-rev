// FUN_0c5cdbc8 @ 0xc5cdbc8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5cdbc8(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar7 = *(uint *)(param_1 + 8);
  uVar8 = uVar7;
  FUN_0c130d20(6,0x2cbf4738,0x2cbb23e4,0x2cd417b8,uVar7);
  if (uVar7 == 0) {
    iVar3 = FUN_0c21bd2c(0x20122068);
    if (iVar3 == 0) {
      FUN_0c130d20(6,0x2cbf476c,0x2cbb23e4,0x2cd417b8,uVar8);
      FUN_0c223b84(0x20122068,&UNK_0c68df5d,600000,0,600000,0);
    }
    if (puRam201220f0 == (ushort *)0x0) {
      return;
    }
    uVar8 = (uint)*puRam201220f0;
    puVar5 = puRam201220f0;
    if (uVar8 != 0) {
      uVar9 = 0;
      goto LAB_0c5cdc16;
    }
  }
  else {
    FUN_0c130d20(6,0x2cbf4754,0x2cbb23e4,0x2cd417b8,uVar8);
    FUN_0c2239dc(0x20122068);
    uVar9 = uVar7 & 2;
    if (puRam201220f0 == (ushort *)0x0) {
      return;
    }
    uVar8 = (uint)*puRam201220f0;
    puVar5 = puRam201220f0;
    if (uVar8 != 0) {
LAB_0c5cdc16:
      uVar2 = _FUN_0c5cde38;
      puVar4 = puRam201220f0 + 2;
      uVar6 = 1;
      puVar5 = puVar4;
      while( true ) {
        if ((((byte)puVar5[0x18] & 0x1c) == 8) && ((char)*puVar5 == '\x01')) {
          if (uVar9 != 0) {
            uVar9 = 1;
          }
          *(byte *)(puVar5 + 0x18) = (byte)puVar5[0x18] & 0xbf | (byte)((uVar9 & 1) << 6);
          FUN_0c130d20(6,_FUN_0c5cde38,0x2cbb23e4,0x2cd416e4,puVar5 + 4,uVar9);
          if (puRam201220f0 == (ushort *)0x0) {
            return;
          }
          goto LAB_0c5cdc86;
        }
        if (uVar8 <= uVar6) break;
        puVar5 = puVar4 + uVar6 * 0x1a;
        uVar6 = uVar6 + 1 & 0xff;
      }
      if (uVar9 == 0) {
        uVar9 = 1;
        puVar5 = puRam201220f0;
        while( true ) {
          if ((char)*puVar4 == '\x01') {
            *(byte *)(puVar4 + 0x18) = (byte)puVar4[0x18] & 0xbf;
            FUN_0c130d20(6,uVar2,0x2cbb23e4,0x2cd416e4,puVar4 + 4,0);
            puVar5 = puRam201220f0;
            if (puRam201220f0 == (ushort *)0x0) {
              return;
            }
          }
          uVar8 = (uint)*puVar5;
          if (uVar8 <= uVar9) break;
          puVar4 = puVar5 + (short)uVar9 * 0x1a + 2;
          uVar9 = uVar9 + 1 & 0xff;
        }
      }
      else {
LAB_0c5cdc86:
        uVar8 = (uint)*puRam201220f0;
        puVar5 = puRam201220f0;
      }
      if (uVar8 != 0) {
        puVar5 = puVar5 + 2;
        uVar9 = 1;
        puVar4 = puVar5;
        while( true ) {
          if ((((byte)puVar4[0x18] & 0x1c) == 8) && ((char)*puVar4 == '\x02')) {
            uVar8 = (uVar7 << 0x1d) >> 0x1f;
            *(byte *)(puVar4 + 0x18) = (byte)puVar4[0x18] & 0xbf | (byte)(uVar8 << 6);
            FUN_0c130d20(6,_FUN_0c5cde38,0x2cbb23e4,0x2cd416e4,puVar4 + 4,uVar8);
            return;
          }
          if (uVar8 <= uVar9) break;
          puVar4 = puVar5 + uVar9 * 0x1a;
          uVar9 = uVar9 + 1 & 0xff;
        }
        if ((int)(uVar7 << 0x1d) < 0) {
          return;
        }
        goto LAB_0c5cdcf4;
      }
    }
  }
  if ((int)(uVar7 << 0x1d) < 0) {
    return;
  }
  if (*puVar5 == 0) {
    return;
  }
  puVar5 = puVar5 + 2;
LAB_0c5cdcf4:
  uVar2 = _FUN_0c5cde38;
  uVar8 = 1;
  do {
    if ((char)*puVar5 == '\x02') {
      *(byte *)(puVar5 + 0x18) = (byte)puVar5[0x18] & 0xbf;
      FUN_0c130d20(6,uVar2,0x2cbb23e4,0x2cd416e4,puVar5 + 4,0);
    }
  } while ((puRam201220f0 != (ushort *)0x0) &&
          (puVar5 = puRam201220f0 + uVar8 * 0x1a + 2, bVar1 = uVar8 < *puRam201220f0,
          uVar8 = uVar8 + 1 & 0xff, bVar1));
  return;
}


