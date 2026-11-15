/* Fnh @ 0xc0ee0a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Fnh(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint unaff_r4;
  int *unaff_r7;
  uint in_r12;
  uint uVar3;
  bool in_CY;
  
  uVar3 = param_3 * 0x10 + unaff_r4;
  uVar2 = (int)((longlong)_DAT_0c0ee0f4 * (longlong)(unaff_r7[4] + 99999) >> 0x2d) -
          (unaff_r7[4] + 99999 >> 0x1f);
  uVar1 = uVar3 * 0x10;
  *unaff_r7 = uVar1 + uVar2;
  unaff_r7[1] = ((param_2 +
                 ((((param_4 | in_r12 >> 0x1d) - param_2) - (uint)!in_CY) * 0x10 | param_3 >> 0x1c)
                 + (uint)CARRY4(param_3 * 0x10,unaff_r4)) * 0x10 | uVar3 >> 0x1c) +
                ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar1,uVar2);
  func_0x0c146578();
  return;
}

