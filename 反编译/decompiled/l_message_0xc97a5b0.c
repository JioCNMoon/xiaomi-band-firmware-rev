/* l_message @ 0xc97a5b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void l_message(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined2 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  
  *(undefined2 *)(param_2 + 8) = unaff_r6;
  uVar2 = _DAT_0c97a5f8;
  unaff_r7[4] = param_2;
  unaff_r7[5] = uVar2;
  unaff_r7[6] = _DAT_0c97a5fc;
  uVar2 = _DAT_0c97a600;
  *unaff_r7 = param_3;
  unaff_r7[1] = unaff_r4;
  unaff_r7[3] = unaff_r8;
  unaff_r7[7] = uVar2;
  iVar1 = func_0x0c7a2b5c();
  if (iVar1 == 0) {
    uVar2 = func_0x0c979efc(param_1,*(undefined4 *)*unaff_r8,param_3);
    *(undefined4 *)unaff_r7[0x10] = uVar2;
  }
  return;
}

