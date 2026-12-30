// FUN_0c286bbc @ 0xc286bbc  (thumb)

void FUN_0c286bbc(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r10;
  undefined4 unaff_r11;
  undefined4 uStack00000000;
  
  if (in_r3 != 0) {
    uStack00000000 = unaff_r10[1];
    FUN_0c2854b0();
    if ((*(int *)(unaff_r7 + 0x34) != *(int *)(unaff_r4 + 0xdd0)) ||
       (*(int *)(unaff_r7 + 0x38) != *(int *)(unaff_r4 + 0xdd4))) {
      uVar1 = *(undefined4 *)(unaff_r4 + 0xdd4);
      *unaff_r6 = *(undefined4 *)(unaff_r4 + 0xdd0);
      unaff_r6[1] = uVar1;
      iVar2 = *(int *)(unaff_r5 + 4);
      *(undefined4 *)(unaff_r7 + 0x4c) = 2;
      (**(code **)(iVar2 + 4))(iVar2);
      uVar1 = *(undefined4 *)(unaff_r7 + 0x38);
      *(undefined4 *)(unaff_r4 + 0xdd0) = *(undefined4 *)(unaff_r7 + 0x34);
      *(undefined4 *)(unaff_r4 + 0xdd4) = uVar1;
    }
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      return;
    }
  }
  uVar1 = *(undefined4 *)(unaff_r7 + 0x20);
  *unaff_r10 = unaff_r11;
  unaff_r10[1] = uVar1;
  return;
}


