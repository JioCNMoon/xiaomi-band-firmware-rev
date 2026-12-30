// FUN_0c3be564 @ 0xc3be564  (thumb)

undefined4 FUN_0c3be564(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  undefined8 uVar3;
  
  unaff_r7[0x11] = *(int *)(unaff_r5 + 0x98);
  FUN_0c130d20();
  *(undefined1 *)(unaff_r7 + 0x13) = *(undefined1 *)(unaff_r5 + 0x129);
  FUN_0c130d20(7,0x2cb7b004,0x2cb7aefc);
  if ((NAN(*(float *)(unaff_r4 + 0x10))) || (NAN(*(float *)(unaff_r4 + 0x14)))) {
    *(undefined1 *)(unaff_r7 + 0x13) = 0;
  }
  else {
    uVar3 = FUN_0c67ddfc(*(float *)(unaff_r4 + 0x10));
    *(undefined8 *)(unaff_r5 + 0xb8) = uVar3;
    uVar3 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x14));
    *(undefined8 *)(unaff_r5 + 0xb0) = uVar3;
    *(undefined1 *)(unaff_r5 + 0xc0) = 1;
    uVar3 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x18));
    *(undefined8 *)(unaff_r5 + 200) = uVar3;
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
    *unaff_r7 = 0;
    unaff_r7[3] = 0;
    FUN_0c141fe0(0);
    *(int *)(unaff_r5 + 0xa8) = *unaff_r7;
  }
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  FUN_0c141fe0(1,unaff_r7);
  *(int *)(unaff_r5 + 0xa4) = *unaff_r7;
  if (*(int *)(unaff_r5 + 0xd8) == 0 && *(int *)(unaff_r5 + 0xdc) == 0) {
    *unaff_r7 = 0;
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
    unaff_r7[3] = 0;
    FUN_0c141fe0(0,unaff_r7);
    iVar1 = unaff_r7[1];
    *(int *)(unaff_r5 + 0xd8) = *unaff_r7;
    *(int *)(unaff_r5 + 0xdc) = iVar1;
  }
  else {
    *(int *)(unaff_r5 + 0xe4) = *(int *)(unaff_r5 + 0xe4) + 1;
  }
  if ((int)(uint)(*(int *)(unaff_r5 + 0xf8) == 0) <= *(int *)(unaff_r5 + 0xfc)) {
    if (*(char *)(unaff_r5 + 0x114) == '\0') {
      *unaff_r7 = 0;
      unaff_r7[1] = 0;
      unaff_r7[2] = 0;
      unaff_r7[3] = 0;
      FUN_0c141fe0(0,unaff_r7);
      iVar1 = *unaff_r7;
      *(uint *)(unaff_r5 + 0x100) = ((uint)*(byte *)(unaff_r7 + 0x13) * 100) / 6;
      *(undefined1 *)(unaff_r5 + 0x114) = 1;
      iVar2 = unaff_r7[0x12];
      *(int *)(unaff_r5 + 0x110) = iVar1 - *(int *)(unaff_r5 + 0xf8);
      *(int *)(unaff_r5 + 0x108) = iVar2;
      hr_mode_state();
    }
    else {
      herarate();
    }
  }
  FUN_0c2297a0(*(undefined4 *)(unaff_r5 + 0x28),unaff_r7 + 4,uRam2cd464d0);
  return 0;
}


