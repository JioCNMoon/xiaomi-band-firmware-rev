// FUN_0c641150 @ 0xc641150  (thumb)

void FUN_0c641150(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_r4;
  short *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *unaff_r11;
  
  iVar4 = *(int *)(unaff_r5 + 0x12);
  *(undefined4 *)(unaff_r7 + 0x18) = param_3;
  if ((unaff_r9 == 0) &&
     ((uVar1 = 0, iVar4 == 0 || (iVar4 = func_0x0c4c9518(iVar4,0x20125888), iVar4 == 0)))) {
LAB_0c641172:
    if (*unaff_r11 != cRam20125886) {
LAB_0c641180:
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x1c);
      goto LAB_0c641184;
    }
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar1;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
LAB_0c641282:
    if (*(int *)(unaff_r7 + 0x24) != *(int *)(unaff_r7 + 0x44) ||
        *(int *)(unaff_r7 + 0x20) != *(int *)(unaff_r7 + 0x40)) {
      iVar4 = *(int *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x48);
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar4 < 0xf4241) goto LAB_0c6412fe;
LAB_0c6412a4:
      iVar4 = FUN_0c141fe0(0,unaff_r7 + 0x30);
      if (iVar4 == 0) {
        *(int *)(unaff_r7 + 0x48) =
             *(int *)(unaff_r7 + 0x48) + (*(int *)(unaff_r7 + 0x38) - *(int *)(unaff_r7 + 0x28));
        FUN_0c130d20(6,0x2cc1062c,0x2cb9da58,0x2cd493b0);
      }
      goto LAB_0c6411a0;
    }
LAB_0c6412fe:
    if (*(int *)(unaff_r7 + 0x1c) != 0) goto LAB_0c6412a4;
    if ((char)unaff_r5[0x16] == '\0') {
      if (**(char **)(unaff_r7 + 0x18) == '\0') {
        uVar5 = (uint)bRam20125885;
        if (uVar5 == 0) goto LAB_0c6413f6;
        uVar5 = *(uint *)(unaff_r7 + 0x1c);
        uVar3 = 0;
      }
      else {
        uVar5 = 0;
        uVar3 = *(uint *)(unaff_r7 + 0x1c);
      }
      goto LAB_0c6411fc;
    }
    uVar5 = (uint)*(byte *)((int)unaff_r5 + 0x2d);
    if (bRam20125885 != uVar5) {
      uVar3 = *(uint *)(unaff_r7 + 0x1c);
      goto LAB_0c6411fc;
    }
LAB_0c6413f6:
    if (*(int *)(unaff_r7 + 0x14) == 0) goto LAB_0c641224;
    uVar2 = 0;
  }
  else {
    FUN_0c130d20(6,0x2cc10600,0x2cb9da58,0x2cd493b0);
    FUN_0c130ab8(0x20125888,*(undefined4 *)(unaff_r5 + 0x12),0x40);
    if (**(char **)(unaff_r7 + 0x18) == '\0') {
      uVar1 = *(undefined4 *)(unaff_r7 + 0x1c);
      goto LAB_0c641172;
    }
    iVar4 = FUN_0c31adb0(0x2cb719a0,unaff_r7 + 0x50,0);
    if (iVar4 < 1) goto LAB_0c641180;
    iVar4 = FUN_0c12bcd8(unaff_r7 + 0x50);
    iVar4 = *unaff_r11 - iVar4;
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    *(int *)(unaff_r7 + 0x14) = iVar4;
LAB_0c641184:
    cRam20125886 = *unaff_r11;
    FUN_0c130d20(6,0x2cc10614,0x2cb9da58,0x2cd493b0);
    if (**(char **)(unaff_r7 + 0x18) == '\0') goto LAB_0c641282;
LAB_0c6411a0:
    iVar4 = FUN_0c141e54(0,unaff_r7 + 0x40);
    FUN_0c130d20(6,0x2cc10640,0x2cb9da58,0x2cd493b0);
    if (iVar4 < 0) {
      FUN_0c130d20(3,0x2cc10674,0x2cb9da58,0x2cd493b0);
    }
    uVar2 = (uint)*(byte *)(unaff_r5 + 0x16);
    uVar3 = (uint)**(byte **)(unaff_r7 + 0x18);
    if (uVar2 == 0) {
      if (uVar3 == 0) {
        uVar5 = 0;
        uVar3 = (uint)bRam20125885;
        if (bRam20125885 == 0) {
          uVar2 = 1;
          goto LAB_0c64120e;
        }
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = (uint)*(byte *)((int)unaff_r5 + 0x2d);
      if ((uVar3 == 0) && (uVar3 = uVar2, bRam20125885 == uVar5)) goto LAB_0c64120e;
    }
LAB_0c6411fc:
    bRam20125885 = (byte)uVar5;
    FUN_0c130d20(6,0x2cc1069c,0x2cb9da58,0x2cd493b0);
    uVar2 = uVar3;
  }
LAB_0c64120e:
  FUN_0c64958c(uVar5,uVar2,*(undefined4 *)(unaff_r7 + 0x14),(int)cRam201259e0);
LAB_0c641224:
  if (**(char **)(unaff_r7 + 0x18) != '\0') {
    **(char **)(unaff_r7 + 0x18) = '\0';
  }
  uVar1 = FUN_0c131664(0);
  FUN_0c31af80(0x2cbc8444,uVar1);
  if (unaff_r6 << 0x1f < 0) {
    if (*unaff_r5 == 0x202) {
      FUN_0c130d20(6,0x2cc106b8,0x2cb9da58,0x2cd493f0);
    }
    FUN_0c64898c(10,*(undefined4 *)(unaff_r4 + 4),*(undefined2 *)(unaff_r4 + 8));
  }
  if (unaff_r6 << 0x1e < 0) {
    FUN_0c6489bc(10,*(undefined4 *)(unaff_r4 + 4),*(undefined2 *)(unaff_r4 + 8));
  }
  if (unaff_r6 << 0x1d < 0) {
    FUN_0c6489ec(10,*(undefined4 *)(unaff_r4 + 4),*(undefined2 *)(unaff_r4 + 8));
  }
  return;
}


