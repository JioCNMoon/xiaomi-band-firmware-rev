// FUN_0c1f10f4 @ 0xc1f10f4  (thumb)

void FUN_0c1f10f4(void)

{
  short sVar1;
  undefined4 uVar2;
  ushort *puVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  undefined4 *puVar7;
  short *psVar8;
  char in_ZR;
  uint uStack00000000;
  
  if (in_ZR == '\0') {
    uVar6 = 0;
    iVar4 = 0;
    puVar3 = (ushort *)0x200a027a;
    do {
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + 1;
      if (uVar6 < *puVar3) {
        uVar6 = (uint)*puVar3;
      }
    } while (iVar4 != 0x30);
    uStack00000000 = uVar6;
    FUN_0c06b0e8(6,0x2c689ed7,0x2c689e42,0x2c68cc07);
    if (uVar6 != 0) {
      sVar5 = 2;
      puVar7 = (undefined4 *)0x200c8b78;
      psVar8 = (short *)0x200a02e6;
      do {
        uVar2 = FUN_0c3beedc();
        *puVar7 = uVar2;
        FUN_0c1c2f3a(uVar2,0xfffd5f2b,0);
        FUN_0c1c2f4a(*puVar7,0xff,0);
        if (psVar8[1] != 0) {
          sVar1 = (short)(((uint)(ushort)psVar8[-0x35] * 0x46) / uVar6);
          FUN_0c1baf58(*puVar7,3,(int)sVar1);
          uStack00000000 = (int)(short)(0x46 - sVar1);
          watch_sport_swim_outdoor(*puVar7);
        }
        sVar5 = sVar5 + 7;
        puVar7 = puVar7 + 1;
        psVar8 = psVar8 + 1;
      } while (sVar5 != 0x152);
    }
  }
  return;
}


