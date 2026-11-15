/* PI @ 0xc2fc5e8 */

void PI(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined1 unaff_r8;
  undefined4 *in_r12;
  undefined4 *in_lr;
  
  while( true ) {
    *(undefined1 *)(in_lr + 4) = param_3;
    uVar2 = in_r12[5];
    uVar1 = *in_r12;
    *(short *)(in_lr + -2) = (short)param_2;
    *(short *)((int)in_lr + 0x12) = (short)uVar2;
    uVar2 = in_r12[1];
    uVar3 = in_r12[2];
    *(short *)(in_lr + 5) = (short)param_4;
    uVar4 = in_r12[3];
    *(undefined1 *)(in_lr + -1) = unaff_r8;
    *unaff_r4 = uVar1;
    unaff_r4[1] = uVar2;
    unaff_r4[2] = uVar3;
    unaff_r4[3] = uVar4;
    unaff_r4 = in_lr + 0xd;
    if (in_r12 + 8 == unaff_r5) break;
    param_3 = *(undefined1 *)(in_r12 + 0xc);
    param_2 = in_r12[7];
    param_4 = in_r12[0xe];
    in_r12 = in_r12 + 8;
    in_lr = unaff_r4;
  }
  func_0x0c2ff0d0();
  return;
}

