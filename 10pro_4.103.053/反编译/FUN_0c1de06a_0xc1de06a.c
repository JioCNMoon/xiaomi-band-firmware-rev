// FUN_0c1de06a @ 0xc1de06a  (thumb)

longlong FUN_0c1de06a(void)

{
  uint uVar1;
  uint uVar2;
  uint in_r3;
  int iVar3;
  longlong lVar4;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  uStack_20 = in_r3;
  uStack_1c = in_r3;
  uStack_18 = in_r3;
  uStack_14 = in_r3;
  FUN_0ca61a5c(2,&uStack_20);
  uVar2 = uStack_20;
  uVar1 = uStack_20 * 0x7d;
  iVar3 = uStack_1c +
          ((((uStack_1c << 5 | uStack_20 >> 0x1b) - uStack_1c) -
           (uint)(uStack_20 * 0x20 < uStack_20)) * 4 | uStack_20 * 0x1f >> 0x1e) +
          (uint)CARRY4(uStack_20 * 0x7c,uStack_20);
  lVar4 = FUN_0ca9dd58(uStack_18,(int)uStack_18 >> 0x1f,1000000,0);
  return lVar4 + CONCAT44(iVar3 * 8 | uVar1 >> 0x1d,uVar2 * 1000);
}


