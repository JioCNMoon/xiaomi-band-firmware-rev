// FUN_0c3dd49c @ 0xc3dd49c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3dd49c(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  uint in_r12;
  uint in_lr;
  bool in_CY;
  
  uVar3 = param_4 * 4 + unaff_r6;
  uVar4 = uVar3 * 8;
  *unaff_r7 = uVar4 + in_r12;
  unaff_r7[1] = ((param_1 +
                 ((((in_lr | unaff_r6 >> 0x1b) - param_1) - (uint)!in_CY) * 4 | param_4 >> 0x1e) +
                 (uint)CARRY4(param_4 * 4,unaff_r6)) * 8 | uVar3 >> 0x1d) +
                ((int)in_r12 >> 0x1f) + (uint)CARRY4(uVar4,in_r12);
  uVar1 = *(undefined4 *)(unaff_r5 + 0x24);
  *(char *)(unaff_r7 + 2) = (char)unaff_r4;
  iVar2 = FUN_0c2297a0(uVar1);
  if (iVar2 != unaff_r8) {
    FUN_0c130d20(4,_FUN_0c3dd530,0x2cb7f368);
  }
  *(char *)(unaff_r5 + 0x2a) = (char)unaff_r4;
  LE_Set_Resolvable_Private_Address_Timeout();
  FUN_0c39d6a0(unaff_r4 ^ 1);
  return;
}


