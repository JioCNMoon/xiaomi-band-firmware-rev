/* parallel_bars @ 0xc34b048 */

void parallel_bars(uint param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  int unaff_r11;
  int in_lr;
  uint uVar4;
  byte in_CY;
  
  while( true ) {
    iVar1 = param_2 + param_3 + in_CY;
    uVar4 = (in_lr >> 6) - (unaff_r5 >> 0x1f);
    uVar2 = param_4 * 0x3f + param_1;
    uVar3 = uVar2 + uVar4;
    uVar2 = ((param_2 + (((iVar1 * 0x40 | param_4 >> 0x1a) - iVar1) -
                        (uint)(param_4 * 0x40 < param_4)) + (uint)CARRY4(param_4 * 0x3f,param_1) +
             ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar2,uVar4)) - unaff_r11) -
            (uint)(uVar3 < unaff_r4);
    if (*(uint *)(unaff_r7 + 4) <= uVar2 &&
        (uint)(uVar3 - unaff_r4 <= unaff_r9) <= *(uint *)(unaff_r7 + 4) - uVar2) {
      return;
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0xf) << 0x1c) < 0) break;
    func_0x0c349bcc();
    func_0x0c1421e8(unaff_r7 + 0x10);
    param_1 = *(uint *)(unaff_r7 + 0x10);
    param_2 = *(int *)(unaff_r7 + 0x14);
    unaff_r5 = *(int *)(unaff_r7 + 0x18);
    in_lr = (int)((ulonglong)((longlong)unaff_r8 * (longlong)unaff_r5) >> 0x20);
    param_3 = (((param_2 << 5 | param_1 >> 0x1b) - param_2) - (uint)(param_1 * 0x20 < param_1)) *
              0x200 | param_1 * 0x1f >> 0x17;
    in_CY = CARRY4(param_1 * 0x3e00,param_1);
    param_4 = param_1 * 0x3e01;
  }
  *(char *)(unaff_r6 + 0x1e1) = *(char *)(unaff_r6 + 0x1e1) + '\x01';
  return;
}

