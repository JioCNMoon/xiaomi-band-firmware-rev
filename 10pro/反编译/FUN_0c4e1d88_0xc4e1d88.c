// FUN_0c4e1d88 @ 0xc4e1d88  (thumb)

undefined4 FUN_0c4e1d88(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_r12;
  undefined4 *in_lr;
  
  uVar1 = in_lr[1];
  uVar2 = in_lr[2];
  uVar3 = in_lr[3];
  *in_r12 = *in_lr;
  in_r12[1] = uVar1;
  in_r12[2] = uVar2;
  in_r12[3] = uVar3;
  uVar1 = in_lr[5];
  uVar2 = in_lr[6];
  uVar3 = in_lr[7];
  in_r12[4] = in_lr[4];
  in_r12[5] = uVar1;
  in_r12[6] = uVar2;
  in_r12[7] = uVar3;
  uVar1 = in_lr[9];
  uVar2 = in_lr[10];
  uVar3 = in_lr[0xb];
  in_r12[8] = in_lr[8];
  in_r12[9] = uVar1;
  in_r12[10] = uVar2;
  in_r12[0xb] = uVar3;
  uVar1 = in_lr[0xd];
  uVar2 = in_lr[0xe];
  uVar3 = in_lr[0xf];
  in_r12[0xc] = in_lr[0xc];
  in_r12[0xd] = uVar1;
  in_r12[0xe] = uVar2;
  in_r12[0xf] = uVar3;
  return 0;
}


