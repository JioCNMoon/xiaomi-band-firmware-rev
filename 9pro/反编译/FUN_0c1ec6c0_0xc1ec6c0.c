// FUN_0c1ec6c0 @ 0xc1ec6c0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1ec6c0(undefined4 param_1,char param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  int unaff_r11;
  char in_ZR;
  
  if (in_ZR != '\0') {
    if (unaff_r6 < *(int *)(unaff_r7 + 0x14)) {
      FUN_0c1d97ec(3,0x2c6850b7,0x16b,0x2c6892a0);
    }
    param_2 = '\0';
  }
  *(undefined4 *)(unaff_r7 + 0x18) = _theme_count;
  bVar3 = (byte)unaff_r8;
  bVar4 = (byte)((uint)unaff_r8 >> 8);
  bVar5 = (byte)((uint)unaff_r8 >> 0x10);
  bVar2 = (byte)((uint)unaff_r8 >> 0x18);
  cVar1 = *(char *)(LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                             bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                           bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                         bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x18 |
                            (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                             bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                           bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                         bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x10 |
                            (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                             bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                           bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                         bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 8 |
                            (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                             bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                           bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                         bVar2 >> 6 & 1) << 1 | bVar2 >> 7)) + unaff_r7 + 0x18);
  iVar6 = *(int *)(unaff_r7 + 0x14);
  iVar7 = 0;
  while (iVar7 < *(int *)(unaff_r7 + 0x10)) {
    *(int *)(unaff_r7 + 0xc) = iVar7;
    watch_breath(unaff_r5,unaff_r9);
    func_0x0c4349c0(unaff_r5 + unaff_r6,cVar1 * param_2,iVar6 - unaff_r6);
    FUN_0c1e6c02();
    unaff_r9 = unaff_r9 + unaff_r6;
    unaff_r5 = unaff_r5 + *(int *)(unaff_r7 + 0x14);
    iVar7 = *(int *)(unaff_r7 + 0xc) + 1;
  }
  if (unaff_r11 != 0) {
    FUN_0c1d8498();
  }
  return 1;
}


