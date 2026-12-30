// FUN_0c206fec @ 0xc206fec  (thumb)

int FUN_0c206fec(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int in_r12;
  uint in_lr;
  
  uVar2 = unaff_r4[1];
  uVar3 = unaff_r4[2];
  uVar4 = unaff_r4[3];
  *unaff_r5 = *unaff_r4;
  unaff_r5[1] = uVar2;
  unaff_r5[2] = uVar3;
  unaff_r5[3] = uVar4;
  unaff_r5[4] = unaff_r4[4];
  uVar2 = unaff_r4[6];
  uVar3 = unaff_r4[7];
  uVar4 = unaff_r4[8];
  *unaff_r7 = unaff_r4[5];
  unaff_r7[1] = uVar2;
  unaff_r7[2] = uVar3;
  unaff_r7[3] = uVar4;
  uVar2 = unaff_r4[10];
  uVar3 = unaff_r4[0xb];
  uVar4 = unaff_r4[0xc];
  unaff_r7[4] = unaff_r4[9];
  unaff_r7[5] = uVar2;
  unaff_r7[6] = uVar3;
  unaff_r7[7] = uVar4;
  uVar2 = unaff_r4[0xe];
  uVar3 = unaff_r4[0xf];
  uVar4 = unaff_r4[0x10];
  unaff_r7[8] = unaff_r4[0xd];
  unaff_r7[9] = uVar2;
  unaff_r7[10] = uVar3;
  unaff_r7[0xb] = uVar4;
  unaff_r7[0xc] = unaff_r4[0x11];
  if ((((in_lr & 3) == 0) && (in_lr != ((int)in_lr / 100) * 100)) ||
     (in_lr == ((int)in_lr / 400) * 400)) {
    iVar1 = unaff_r7[in_r12 + 0xc];
  }
  else {
    iVar1 = unaff_r7[in_r12 + -1];
  }
  return iVar1 + unaff_r6;
}


