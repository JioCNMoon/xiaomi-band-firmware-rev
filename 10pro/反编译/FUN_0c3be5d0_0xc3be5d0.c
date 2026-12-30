// FUN_0c3be5d0 @ 0xc3be5d0  (thumb)

undefined4 FUN_0c3be5d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  
  *(undefined4 *)(unaff_r5 + 200) = param_1;
  *(undefined4 *)(unaff_r5 + 0xcc) = param_2;
  unaff_r7[1] = param_4;
  unaff_r7[2] = param_4;
  *unaff_r7 = param_4;
  unaff_r7[3] = param_4;
  FUN_0c141fe0(param_4);
  *(int *)(unaff_r5 + 0xa8) = *unaff_r7;
  *unaff_r7 = 0;
  *(undefined4 *)(unaff_r4 + 4) = 0;
  *(undefined4 *)(unaff_r4 + 8) = 0;
  *(undefined4 *)(unaff_r4 + 0xc) = 0;
  FUN_0c141fe0(1);
  *(int *)(unaff_r5 + 0xa4) = *unaff_r7;
  if (*(int *)(unaff_r5 + 0xd8) == 0 && *(int *)(unaff_r5 + 0xdc) == 0) {
    *unaff_r7 = 0;
    *(undefined4 *)(unaff_r4 + 4) = 0;
    *(undefined4 *)(unaff_r4 + 8) = 0;
    *(undefined4 *)(unaff_r4 + 0xc) = 0;
    FUN_0c141fe0(0);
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
      *(undefined4 *)(unaff_r4 + 4) = 0;
      *(undefined4 *)(unaff_r4 + 8) = 0;
      *(undefined4 *)(unaff_r4 + 0xc) = 0;
      FUN_0c141fe0();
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


