/* JX9_ROUND_HALF_EVEN @ 0xc4cacc4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void JX9_ROUND_HALF_EVEN(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  int unaff_r9;
  uint unaff_r10;
  uint in_r12;
  uint in_lr;
  bool bVar2;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  bVar2 = (param_2 >> 0xb & 1) != 0;
  uVar1 = param_2;
  while( true ) {
    param_1 = param_1 + (param_2 >> 0xc);
    if (!bVar2) break;
    param_3 = param_1 / unaff_r10 + unaff_r5;
    in_lr = unaff_r9 + (uint)CARRY4(param_1 / unaff_r10,unaff_r5);
    bVar2 = in_lr < param_4 || param_4 - in_lr < (uint)(param_3 <= in_r12);
    uVar1 = uVar1 + 1;
  }
  *(uint *)(unaff_r4 + 0x10) = uVar1;
  uStack00000000 = 0;
  uStack00000004 = 0;
  func_0x0c223bd8(*(undefined4 *)(unaff_r7 + 4),_DAT_0c4cad10,param_3 - in_r12,
                  (in_lr - param_4) - (uint)(param_3 < in_r12));
  if (*(char *)(unaff_r4 + 0xc) == '\0') {
    return;
  }
  func_0x0c4ca498(0x15);
  return;
}

