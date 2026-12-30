// FUN_0c390ec4 @ 0xc390ec4  (thumb)

void FUN_0c390ec4(void)

{
  short sVar1;
  int iVar2;
  int in_r3;
  int *unaff_r4;
  
  FUN_0c5fd294(*(int *)(in_r3 + 0xc0) + 1);
  if (*(int *)((int)unaff_r4 + 0x62) == 0) {
    FUN_0c5fd294(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x14);
    iVar2 = unaff_r4[0x1a];
  }
  else {
    iVar2 = unaff_r4[0x1a];
  }
  if (iVar2 == 0) {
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
  if (sVar1 != 0) {
    FUN_0c38f484(*(int *)(*unaff_r4 + -0xc) + (int)unaff_r4);
    return;
  }
  FUN_0c5fd294(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x18);
  FUN_0c38f484(*(int *)(*unaff_r4 + -0xc) + (int)unaff_r4);
  return;
}


