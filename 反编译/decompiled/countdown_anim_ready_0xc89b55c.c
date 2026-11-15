/* countdown_anim_ready @ 0xc89b55c */

undefined4 countdown_anim_ready(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 in_r3;
  int iVar4;
  int unaff_r4;
  int *unaff_r7;
  undefined4 *in_lr;
  
  *in_lr = in_r3;
  iVar2 = unaff_r7[0x13];
  iVar3 = unaff_r7[0x14];
  iVar4 = unaff_r7[0x15];
  in_lr[2] = unaff_r7[0x12];
  in_lr[3] = iVar2;
  in_lr[4] = iVar3;
  in_lr[5] = iVar4;
  iVar2 = unaff_r7[0x17];
  iVar3 = unaff_r7[0x18];
  iVar4 = unaff_r7[0x19];
  in_lr[6] = unaff_r7[0x16];
  in_lr[7] = iVar2;
  in_lr[8] = iVar3;
  in_lr[9] = iVar4;
  iVar2 = unaff_r7[0x1b];
  iVar3 = unaff_r7[0x1c];
  iVar4 = unaff_r7[0x1d];
  in_lr[10] = unaff_r7[0x1a];
  in_lr[0xb] = iVar2;
  in_lr[0xc] = iVar3;
  in_lr[0xd] = iVar4;
  unaff_r7[4] = unaff_r4;
  func_0x0c88e3c8();
  piVar1 = (int *)unaff_r7[4];
  if (piVar1 != unaff_r7) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
    return 0;
  }
  (**(code **)(*unaff_r7 + 0x10))();
  return 0;
}

