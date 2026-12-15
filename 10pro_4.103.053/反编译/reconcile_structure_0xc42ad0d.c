// reconcile_structure @ 0xc42ad0d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void reconcile_structure(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = _LAB_0c42ad34;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  param_2[2] = *(undefined4 *)(param_1 + 8);
  param_2[3] = uVar1;
  param_2[4] = uVar2;
  param_2[5] = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  param_2[6] = *(undefined4 *)(param_1 + 0x18);
  param_2[7] = uVar1;
  return;
}


