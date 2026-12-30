// FUN_0c6761ce @ 0xc6761ce  (thumb)

void FUN_0c6761ce(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  FUN_0c141fe0(1,&uStack_28);
  uVar1 = iStack_20 / 1000000;
  uVar4 = uStack_28 * 1000 + uVar1;
  iVar5 = ((iStack_24 +
           ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
            (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
           (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
          ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar1);
  if (iVar5 - iRam20128e8c != (uint)(uVar4 < uRam20128e88) ||
      (iVar5 - iRam20128e8c) - (uint)(uVar4 < uRam20128e88) < (uint)(0xb53 < uVar4 - uRam20128e88))
  {
    uVar1 = uRam20128e90;
    iVar3 = iRam20128e94;
    if (uRam20128e90 != 0 || iRam20128e94 != 0) {
      uVar1 = uVar4 - uRam20128e90;
      uVar2 = (iVar5 - iRam20128e94) - (uint)(uVar4 < uRam20128e90);
      iVar3 = uVar2 - (9999 >= uVar1);
      if (uVar2 == 0 && (9999 < uVar1) <= uVar2) {
        return;
      }
    }
    YUV_TILED_INPUT(0x393934e1,0x2cb44434,uVar1,iVar3);
    uRam20128e90 = uVar4;
    iRam20128e94 = iVar5;
    if (uVar4 == 0 && iVar5 == 0) {
      uRam20128e90 = 1;
      iRam20128e94 = 0;
    }
  }
  return;
}


