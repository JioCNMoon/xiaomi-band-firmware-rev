// FUN_0c180b4a @ 0xc180b4a  (thumb)

void FUN_0c180b4a(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  uint *puVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  uint **ppuVar11;
  int *piVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  int iVar16;
  int iStack_830;
  uint *puStack_82c;
  uint *apuStack_828 [255];
  uint *puStack_42c;
  int aiStack_428 [257];
  
  ppuVar11 = &puStack_82c;
  do {
    while( true ) {
      bVar1 = (byte)((int)(char)(byte)param_3 << 1) ^ (byte)param_3;
      uVar4 = (uint)param_3 & 0x80;
      ppuVar11 = ppuVar11 + 1;
      *ppuVar11 = param_3;
      param_3 = (uint *)(uint)bVar1;
      if (uVar4 == 0) break;
      param_3 = (uint *)(uint)(bVar1 ^ 0x1b);
      if (ppuVar11 == &puStack_42c) {
        uVar4 = 1;
        iVar5 = 0;
LAB_0c180b8a:
        do {
          bVar1 = (byte)uVar4;
          bVar8 = (byte)((int)(char)bVar1 << 1);
          aiStack_428[uVar4] = iVar5;
          iVar5 = iVar5 + 1;
          bVar2 = bVar8 ^ bVar1 ^ 0x1b;
          if ((uVar4 & 0x80) == 0) {
            bVar2 = bVar8 ^ bVar1;
          }
          uVar4 = (uint)bVar2;
        } while (iVar5 != 0x100);
        iVar5 = 1;
        uRam20100cf0 = 0x1b;
        uRam20100cf4 = 0x36;
        uRam20100cd4 = 2;
        uRam20100cd8 = 4;
        uRam20100cdc = 8;
        uRam20100ce0 = 0x10;
        uRam20100ce4 = 0x20;
        uRam20100ce8 = 0x40;
        uRam20100cec = 0x80;
        uRam20100cd0 = 1;
        puVar3 = (undefined1 *)0x20102df8;
        piVar12 = aiStack_428;
        uRam20101d5b = 0;
        uRam20102df8 = 99;
        do {
          piVar12 = piVar12 + 1;
          puVar7 = apuStack_828[0xff - *piVar12];
          bVar1 = (byte)((int)puVar7 >> 7) | (byte)((int)puVar7 << 1);
          bVar8 = (byte)((int)(uint)bVar1 >> 7) | (byte)((int)(char)bVar1 << 1);
          bVar2 = (byte)((int)(uint)bVar8 >> 7) | (byte)((int)(char)bVar8 << 1);
          uVar4 = (((int)(uint)bVar2 >> 7 | (int)(char)bVar2 << 1) ^ 99U) & 0xff ^
                  (uint)puVar7 ^ (uint)bVar1 ^ (uint)bVar8 ^ (uint)bVar2;
          *(char *)(uVar4 + 0x20101cf8) = (char)iVar5;
          iVar5 = iVar5 + 1;
          puVar3 = puVar3 + 1;
          *puVar3 = (char)uVar4;
        } while (iVar5 != 0x100);
        pbVar6 = (byte *)0x20102df7;
        puVar7 = (uint *)0x201029f4;
        puVar15 = (uint *)0x201025f4;
        puVar14 = (uint *)0x201021f4;
        puVar13 = (uint *)0x20101df4;
        do {
          pbVar6 = pbVar6 + 1;
          bVar1 = *pbVar6;
          bVar8 = (byte)((int)(char)bVar1 << 1);
          if ((char)bVar1 < 0) {
            bVar8 = bVar8 ^ 0x1b;
          }
          uVar4 = (uint)bVar8 | (uint)bVar1 * 0x10100;
          uVar9 = uVar4 ^ (uint)(bVar1 ^ bVar8) << 0x18;
          puVar7 = puVar7 + 1;
          *puVar7 = uVar9;
          puVar15 = puVar15 + 1;
          *puVar15 = uVar9 >> 0x18 | uVar4 << 8;
          puVar14 = puVar14 + 1;
          *puVar14 = uVar9 >> 0x10 | uVar4 << 0x10;
          puVar13 = puVar13 + 1;
          *puVar13 = uVar9 >> 8 | (uint)bVar8 << 0x18;
        } while (pbVar6 != (byte *)0x20102ef7);
        pbVar6 = (byte *)0x20101cf7;
        iStack_830 = 0x201010f4;
        puStack_82c = (uint *)0x20100cf4;
        iVar16 = 0x201018f4;
        iVar5 = 0x201014f4;
        do {
          pbVar6 = pbVar6 + 1;
          if (*pbVar6 == 0) {
            *(undefined4 *)(iVar16 + 4) = 0;
            *(undefined4 *)(iStack_830 + 4) = 0;
            *(undefined4 *)(iVar5 + 4) = 0;
            uVar4 = 0;
          }
          else {
            iVar10 = aiStack_428[*pbVar6];
            puVar7 = apuStack_828[(aiStack_428[0xe] + iVar10) % 0xff];
            uVar4 = (uint)puVar7 ^
                    (int)apuStack_828[(iVar10 + aiStack_428[0xd]) % 0xff] << 0x10 ^
                    (int)apuStack_828[(iVar10 + aiStack_428[9]) % 0xff] << 8;
            uVar9 = uVar4 ^ (int)apuStack_828[(iVar10 + aiStack_428[0xb]) % 0xff] << 0x18;
            *(uint *)(iVar5 + 4) = uVar9 >> 0x18 | uVar4 << 8;
            *(uint *)(iStack_830 + 4) = uVar9 >> 0x10 | uVar4 << 0x10;
            *(uint *)(iVar16 + 4) = uVar9;
            uVar4 = uVar9 >> 8 | (int)puVar7 << 0x18;
          }
          iStack_830 = iStack_830 + 4;
          iVar16 = iVar16 + 4;
          iVar5 = iVar5 + 4;
          puStack_82c = puStack_82c + 1;
          *puStack_82c = uVar4;
        } while (pbVar6 != (byte *)0x20101df7);
        return;
      }
    }
  } while (ppuVar11 != &puStack_42c);
  uVar4 = 1;
  iVar5 = 0;
  goto LAB_0c180b8a;
}


