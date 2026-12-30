// FUN_0c59a5e0 @ 0xc59a5e0  (thumb)

void FUN_0c59a5e0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uStack_168;
  int iStack_164;
  int iStack_160;
  int iStack_158;
  int iStack_154;
  
  uRam2011eea8 = 0;
  uRam2011eeac = 0;
  FUN_0c141fe0(0,&uStack_168);
  uVar1 = iStack_160 / 1000000;
  iVar2 = uStack_168 * 1000 + uVar1;
  iVar3 = ((iStack_164 +
           ((((iStack_164 << 5 | uStack_168 >> 0x1b) - iStack_164) -
            (uint)(uStack_168 * 0x20 < uStack_168)) * 4 | uStack_168 * 0x1f >> 0x1e) +
           (uint)CARRY4(uStack_168 * 0x7c,uStack_168)) * 8 | uStack_168 * 0x7d >> 0x1d) +
          ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_168 * 1000,uVar1);
  FUN_0c130d20(6,0x2cbe41f8,0x2cbe3f14,0x2cd3c840,iVar2,iVar3);
  func_0x0c4c8980(&uStack_168,0,0x150);
  uStack_168 = 0x191817;
  iStack_160 = CONCAT22(iStack_160._2_2_,0x12);
  iStack_158 = iVar2;
  iStack_154 = iVar3;
  FUN_0c9e5204(&uStack_168,0);
  return;
}


