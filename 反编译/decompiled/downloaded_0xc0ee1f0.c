/* downloaded @ 0xc0ee1f0 */

void downloaded(undefined4 param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  
  uVar2 = param_4 * 8 - unaff_r6;
  uVar3 = uVar2 * 0x10;
  uVar4 = uVar3 + unaff_r6;
  uVar1 = uVar4 * 0x10;
  iVar5 = *(int *)(unaff_r7 + 8) + 99999;
  uVar6 = (int)((longlong)iRam0c0ee244 * (longlong)iVar5 >> 0x2d) - (iVar5 >> 0x1f);
  *unaff_r4 = uVar1 + uVar6;
  unaff_r4[1] = ((param_2 +
                 (((param_3 - param_2) - (uint)((uint)(param_4 * 8) < unaff_r6)) * 0x10 |
                 uVar2 >> 0x1c) + (uint)CARRY4(uVar3,unaff_r6)) * 0x10 | uVar4 >> 0x1c) +
                ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar1,uVar6);
  return;
}

