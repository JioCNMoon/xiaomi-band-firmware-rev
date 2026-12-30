// FUN_0c390ee4 @ 0xc390ee4  (thumb)

void FUN_0c390ee4(int param_1)

{
  short sVar1;
  int iVar2;
  int *unaff_r4;
  
  FUN_0c5fd294(param_1 + 1);
  if (unaff_r4[0x1a] == 0) {
    FUN_0c5fd294(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x16);
    iVar2 = unaff_r4[0x1b];
  }
  else {
    iVar2 = unaff_r4[0x1b];
  }
  if (iVar2 == 0) {
    FUN_0c5fd294(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x17);
    sVar1 = (short)unaff_r4[0x1c];
  }
  else {
    sVar1 = (short)unaff_r4[0x1c];
  }
  if (sVar1 == 0) {
    FUN_0c5fd294(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x18);
    FUN_0c38f484(*(int *)(*unaff_r4 + -0xc) + (int)unaff_r4);
    return;
  }
  FUN_0c38f484(*(int *)(*unaff_r4 + -0xc) + (int)unaff_r4);
  return;
}


