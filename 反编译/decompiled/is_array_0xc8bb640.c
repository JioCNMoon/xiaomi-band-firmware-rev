/* is_array @ 0xc8bb640 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void is_array(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_r12;
  
  *in_r12 = _DAT_0c8bb664;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  in_r12[2] = *(undefined4 *)(param_1 + 8);
  in_r12[3] = uVar1;
  in_r12[4] = uVar2;
  in_r12[5] = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  in_r12[6] = *(undefined4 *)(param_1 + 0x18);
  in_r12[7] = uVar1;
  return;
}

