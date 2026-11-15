/* anim_register_event @ 0xc9b2acc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void anim_register_event(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int in_r12;
  int in_lr;
  
  *(undefined4 *)(param_1 + 8) = unaff_r5;
  uVar1 = _DAT_0c9b2b0c;
  unaff_r4[6] = unaff_r8;
  unaff_r4[1] = unaff_r6;
  unaff_r4[3] = unaff_r8;
  *unaff_r4 = in_lr;
  *(int **)(in_lr + 4) = unaff_r4;
  uVar3 = uRam0c9b2b14;
  uVar2 = uRam0c9b2b10;
  *(int **)(in_r12 + 0xd8) = unaff_r4;
  func_0x0c130d74(6,uVar3,uVar2,uVar1);
  return;
}

