// FUN_0c986700 @ 0xc986700  (thumb)

void FUN_0c986700(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *unaff_r4;
  int *unaff_r7;
  int iVar4;
  
  unaff_r7[0xb] = param_3;
  if (unaff_r4 != (int *)0x0) {
    iVar2 = unaff_r4[3];
    iVar4 = unaff_r4[4];
    if (*unaff_r4 != 0x7fff) {
      *unaff_r7 = *unaff_r4;
    }
    iVar3 = unaff_r4[1];
    iVar1 = unaff_r4[2];
    if (iVar3 == 0x7fff) {
      iVar3 = 0xff;
    }
    unaff_r7[1] = iVar3;
    if (iVar1 == 0x7fff) {
      iVar1 = 0xcc;
    }
    if (iVar2 == 0x7fff) {
      iVar2 = 0x100;
    }
    iVar3 = unaff_r4[5];
    if (iVar4 != 0x7fff) {
      unaff_r7[4] = iVar4;
    }
    if (iVar3 != 0x7fff) {
      unaff_r7[5] = iVar3;
    }
    iVar4 = unaff_r4[6];
    unaff_r7[2] = iVar1;
    unaff_r7[3] = iVar2;
    if (iVar4 != 0x7fff) {
      unaff_r7[6] = iVar4;
    }
    if (unaff_r4[7] != 0x7fff) {
      unaff_r7[7] = unaff_r4[7];
    }
    iVar4 = unaff_r4[0xb];
    iVar2 = unaff_r4[0xc];
    if (iVar4 == 0x7fff) {
      iVar4 = 200;
    }
    iVar1 = unaff_r4[0xd];
    unaff_r7[0xb] = iVar4;
    if (iVar2 != 0x7fff) {
      unaff_r7[0xc] = iVar2;
    }
    iVar2 = unaff_r4[10];
    unaff_r7[9] = unaff_r4[9];
    unaff_r7[10] = iVar2;
    if (iVar1 != 0) {
      unaff_r7[0xd] = iVar1;
    }
  }
  FUN_0c986f34();
  return;
}


