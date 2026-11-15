/* JX9_ROUND_HALF_UP @ 0xc4cae70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void JX9_ROUND_HALF_UP(void)

{
  undefined1 *unaff_r4;
  uint uVar1;
  uint *unaff_r7;
  uint uVar2;
  uint uVar3;
  
  func_0x0c2239e8(*_DAT_0c4caeb4,unaff_r4 + 0x30);
  unaff_r4[2] = 1;
  unaff_r4[1] = 1;
  unaff_r4[4] = 1;
  func_0x0c142034(1);
  uVar2 = *unaff_r7;
  uVar1 = unaff_r7[1];
  uVar3 = (int)((longlong)iRam0c4caebc * (longlong)(int)unaff_r7[2] >> 0x32) -
          ((int)unaff_r7[2] >> 0x1f);
  *(uint *)(unaff_r4 + 0x20) = uVar2 * 1000 + uVar3;
  *(uint *)(unaff_r4 + 0x24) =
       ((uVar1 + ((((uVar1 << 5 | uVar2 >> 0x1b) - uVar1) - (uint)(uVar2 * 0x20 < uVar2)) * 4 |
                 uVar2 * 0x1f >> 0x1e) + (uint)CARRY4(uVar2 * 0x7c,uVar2)) * 8 |
       uVar2 * 0x7d >> 0x1d) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar2 * 1000,uVar3);
  func_0x0c223bd8(uRam0c4caeac,uRam0c4caea8);
  func_0x0c130d74(6,uRam0c4caeb0,uRam0c4caea0,uRam0c4cae9c);
  *unaff_r4 = 1;
  return;
}

