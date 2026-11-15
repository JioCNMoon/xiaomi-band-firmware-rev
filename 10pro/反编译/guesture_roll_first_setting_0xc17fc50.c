// guesture_roll_first_setting @ 0xc17fc50  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

int guesture_roll_first_setting(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r8;
  int in_r12;
  undefined8 uVar3;
  int aiStack_14 [2];
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x84) != 0)) {
    func_0x0c4c8db0(*(int *)(param_1 + 0x84),param_1,0x84);
    func_0x0c12aea0();
    uVar2 = *(undefined4 *)(param_1 + 0x88);
    ssh(param_1);
    iVar1 = func_0x0c1463c4(uVar2,aiStack_14,0);
    if (iVar1 < 0) {
      aiStack_14[0] = -1;
    }
    return aiStack_14[0];
  }
  iVar1 = 0;
  uVar3 = func_0x0c124180(0x2cb2e8e8,0x198);
  *unaff_r8 = iVar1;
  unaff_r8[1] = in_r12;
  if ((((int)uVar3 != 0) && ((int)((ulonglong)uVar3 >> 0x20) != 0)) && (iVar1 != 0)) {
    iVar1 = *(int *)((int)uVar3 + 0x10);
    if (-1 < iVar1) {
      iVar1 = func_0x0c112640();
    }
    return iVar1;
  }
  func_0x0c124180(0x2cb2e908,0x9e,0);
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


