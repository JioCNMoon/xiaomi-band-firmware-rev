// FUN_0c3bf04e @ 0xc3bf04e  (thumb)

undefined4 FUN_0c3bf04e(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  int *unaff_r7;
  int unaff_r8;
  undefined4 in_fpscr;
  undefined8 uVar3;
  
  if ((((byte)((uint)in_fpscr >> 0x1c) & 1) != 0) || (NAN(*(float *)(unaff_r5 + 0x14)))) {
    *(undefined1 *)(unaff_r7 + 0x13) = 0;
  }
  else {
    uVar3 = FUN_0c67ddfc();
    *(undefined8 *)(unaff_r4 + 0xb8) = uVar3;
    uVar3 = FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x14));
    *(undefined8 *)(unaff_r4 + 0xb0) = uVar3;
    *(undefined1 *)(unaff_r4 + 0xc0) = 1;
    uVar3 = FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x18));
    *(undefined8 *)(unaff_r4 + 200) = uVar3;
    unaff_r7[1] = unaff_r8;
    unaff_r7[2] = unaff_r8;
    *unaff_r7 = unaff_r8;
    unaff_r7[3] = unaff_r8;
    FUN_0c141fe0();
    *(int *)(unaff_r4 + 0xa8) = *unaff_r7;
  }
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  FUN_0c141fe0(1,unaff_r7);
  *(int *)(unaff_r4 + 0xa4) = *unaff_r7;
  if (*(int *)(unaff_r4 + 0xd8) == 0 && *(int *)(unaff_r4 + 0xdc) == 0) {
    *unaff_r7 = 0;
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
    unaff_r7[3] = 0;
    FUN_0c141fe0(0,unaff_r7);
    iVar1 = unaff_r7[1];
    *(int *)(unaff_r4 + 0xd8) = *unaff_r7;
    *(int *)(unaff_r4 + 0xdc) = iVar1;
  }
  else {
    *(int *)(unaff_r4 + 0xe4) = *(int *)(unaff_r4 + 0xe4) + 1;
  }
  if ((int)(uint)(*(int *)(unaff_r4 + 0xf8) == 0) <= *(int *)(unaff_r4 + 0xfc)) {
    if (*(char *)(unaff_r4 + 0x114) == '\0') {
      *unaff_r7 = 0;
      unaff_r7[1] = 0;
      unaff_r7[2] = 0;
      unaff_r7[3] = 0;
      FUN_0c141fe0(0,unaff_r7);
      iVar2 = *unaff_r7;
      *(uint *)(unaff_r4 + 0x100) = ((uint)*(byte *)(unaff_r7 + 0x13) * 100) / 6;
      iVar1 = unaff_r7[0x12];
      *(undefined1 *)(unaff_r4 + 0x114) = 1;
      *(int *)(unaff_r4 + 0x110) = iVar2 - *(int *)(unaff_r4 + 0xf8);
      *(int *)(unaff_r4 + 0x108) = iVar1;
      __create_dir();
      hr_mode_state();
    }
    else {
      herarate();
    }
  }
  FUN_0c130d20(6,0x2cb7b2d8,0x2cb7aefc);
  FUN_0c2297a0(*(undefined4 *)(unaff_r4 + 0x20),unaff_r7 + 4,uRam2cd464d0);
  return 0;
}


