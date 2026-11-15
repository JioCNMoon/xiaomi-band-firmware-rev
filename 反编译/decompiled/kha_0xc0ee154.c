/* kha @ 0xc0ee154 */

void kha(uint param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  uVar4 = param_4 * 8 - param_3;
  uVar5 = uVar4 * 0x10;
  uVar1 = uVar5 + param_3;
  uVar6 = uVar1 * 0x10;
  iVar2 = *(int *)(unaff_r7 + 0x10) + 99999;
  uVar3 = (int)((longlong)iRam0c0ee1a8 * (longlong)iVar2 >> 0x2d) - (iVar2 >> 0x1f);
  uVar7 = uVar6 + uVar3;
  uVar1 = ((unaff_r6 +
           (((param_2 - unaff_r6) - (uint)((uint)(param_4 * 8) < param_3)) * 0x10 | uVar4 >> 0x1c) +
           (uint)CARRY4(uVar5,param_3)) * 0x10 | uVar1 >> 0x1c) +
          ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar6,uVar3);
  if (unaff_r4 <= uVar1 && (uint)(uVar7 <= param_1) <= unaff_r4 - uVar1) {
    uVar7 = param_1;
  }
  *puRam0c0ee1a4 = uVar7;
  return;
}

