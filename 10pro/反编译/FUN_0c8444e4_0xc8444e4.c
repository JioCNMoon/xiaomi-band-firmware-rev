// FUN_0c8444e4 @ 0xc8444e4  (thumb)

void FUN_0c8444e4(int *param_1,int param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  undefined4 extraout_r1_01;
  uint uVar3;
  int iVar4;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *piVar5;
  int *unaff_r8;
  undefined4 uVar6;
  undefined4 unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  uint in_r12;
  int in_lr;
  
  unaff_r4[3] = (int)param_1;
  *(undefined4 *)(param_2 + unaff_r10) = unaff_r9;
  if (*param_1 == 0) {
    iVar4 = 0;
  }
  else {
    uVar3 = *(uint *)(*param_1 + 4);
    if (*(int *)(unaff_r7 + 0xc) == 0) {
      uVar3 = uVar3 & unaff_r11;
    }
    else if (in_r12 <= uVar3) {
      uVar3 = uVar3 - in_r12 * (uVar3 / in_r12);
    }
    if (param_4 != uVar3) {
      *(int **)(*(int *)(in_lr + 0x18) + uVar3 * 4) = unaff_r8;
    }
    iVar4 = *param_1;
  }
  *unaff_r8 = iVar4;
  *param_1 = 0;
  *(int *)(in_lr + 0x24) = *(int *)(in_lr + 0x24) + -1;
  FUN_0c688864(param_1,0x18);
  uVar6 = *(undefined4 *)(*unaff_r4 + 0x10);
  FUN_0c7d63f8(uVar6,extraout_r1,unaff_r4[0x2a],unaff_r4[0x2b]);
  unaff_r4[0x2a] = 0;
  unaff_r4[0x2b] = 3;
  if (0 < unaff_r4[0x2c]) {
    uVar2 = extraout_r1_00;
    piVar5 = unaff_r4 + 0x2c;
    do {
      piVar1 = piVar5 + 2;
      FUN_0c7d63f8(uVar6,uVar2,*piVar1,piVar5[3]);
      *piVar1 = 0;
      piVar5[3] = 3;
      unaff_r5 = unaff_r5 + 1;
      uVar2 = extraout_r1_01;
      piVar5 = piVar1;
    } while (unaff_r5 < unaff_r4[0x2c]);
  }
  FUN_0c21b874(unaff_r6 + 0x58,&UNK_0c903b59);
  return;
}


