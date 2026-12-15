// FUN_0c1de068 @ 0xc1de068  (thumb)

longlong FUN_0c1de068(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  uStack_20 = 0;
  iStack_1c = 0;
  iStack_18 = 0;
  uStack_14 = 0;
  FUN_0ca61a5c(2,&uStack_20);
  uVar2 = uStack_20;
  uVar1 = uStack_20 * 0x7d;
  iVar3 = iStack_1c +
          ((((iStack_1c << 5 | uStack_20 >> 0x1b) - iStack_1c) -
           (uint)(uStack_20 * 0x20 < uStack_20)) * 4 | uStack_20 * 0x1f >> 0x1e) +
          (uint)CARRY4(uStack_20 * 0x7c,uStack_20);
  lVar4 = FUN_0ca9dd58(iStack_18,iStack_18 >> 0x1f,1000000,0);
  return lVar4 + CONCAT44(iVar3 * 8 | uVar1 >> 0x1d,uVar2 * 1000);
}


