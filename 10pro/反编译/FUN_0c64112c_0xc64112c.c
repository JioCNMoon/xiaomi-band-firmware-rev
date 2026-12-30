// FUN_0c64112c @ 0xc64112c  (thumb)

void FUN_0c64112c(uint param_1,int param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r4;
  short *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  char unaff_r9;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  cRam201259e0 = param_4 + unaff_r9;
  uVar3 = cRam201259e0 * 900;
  *(uint *)(unaff_r7 + 0x40) = param_1 + cRam201259e0 * -900;
  *(uint *)(unaff_r7 + 0x44) = (param_2 - ((int)uVar3 >> 0x1f)) - (uint)(param_1 < uVar3);
  cVar1 = cRam200defd8;
  iVar5 = *(int *)(unaff_r5 + 0x12);
  *(undefined4 *)(unaff_r7 + 0x18) = 0x200defd8;
  if ((cVar1 == '\0') &&
     ((uVar2 = 0, iVar5 == 0 || (iVar5 = func_0x0c4c9518(iVar5,0x20125888), iVar5 == 0)))) {
LAB_0c641172:
    if (cRam201259e0 != cRam20125886) {
LAB_0c641180:
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x1c);
      goto LAB_0c641184;
    }
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
LAB_0c641282:
    if (*(int *)(unaff_r7 + 0x24) != *(int *)(unaff_r7 + 0x44) ||
        *(int *)(unaff_r7 + 0x20) != *(int *)(unaff_r7 + 0x40)) {
      iVar5 = *(int *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x48);
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      if (iVar5 < 0xf4241) goto LAB_0c6412fe;
LAB_0c6412a4:
      iVar5 = FUN_0c141fe0(0,unaff_r7 + 0x30);
      if (iVar5 == 0) {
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
        uVar6 = (uint)bRam20125885;
        if (uVar6 == 0) goto LAB_0c6413f6;
        uVar6 = *(uint *)(unaff_r7 + 0x1c);
        uVar4 = 0;
      }
      else {
        uVar6 = 0;
        uVar4 = *(uint *)(unaff_r7 + 0x1c);
      }
      goto LAB_0c6411fc;
    }
    uVar6 = (uint)*(byte *)((int)unaff_r5 + 0x2d);
    if (bRam20125885 != uVar6) {
      uVar4 = *(uint *)(unaff_r7 + 0x1c);
      goto LAB_0c6411fc;
    }
LAB_0c6413f6:
    if (*(int *)(unaff_r7 + 0x14) == 0) goto LAB_0c641224;
    uVar3 = 0;
  }
  else {
    FUN_0c130d20(6,0x2cc10600,0x2cb9da58,0x2cd493b0);
    FUN_0c130ab8(0x20125888,*(undefined4 *)(unaff_r5 + 0x12),0x40);
    if (**(char **)(unaff_r7 + 0x18) == '\0') {
      uVar2 = *(undefined4 *)(unaff_r7 + 0x1c);
      goto LAB_0c641172;
    }
    iVar5 = FUN_0c31adb0(0x2cb719a0,unaff_r7 + 0x50,0);
    if (iVar5 < 1) goto LAB_0c641180;
    iVar5 = FUN_0c12bcd8(unaff_r7 + 0x50);
    iVar5 = cRam201259e0 - iVar5;
    if (iVar5 != 0) {
      iVar5 = 1;
    }
    *(int *)(unaff_r7 + 0x14) = iVar5;
LAB_0c641184:
    cRam20125886 = cRam201259e0;
    FUN_0c130d20(6,0x2cc10614,0x2cb9da58,0x2cd493b0);
    if (**(char **)(unaff_r7 + 0x18) == '\0') goto LAB_0c641282;
LAB_0c6411a0:
    iVar5 = FUN_0c141e54(0,unaff_r7 + 0x40);
    FUN_0c130d20(6,0x2cc10640,0x2cb9da58,0x2cd493b0);
    if (iVar5 < 0) {
      FUN_0c130d20(3,0x2cc10674,0x2cb9da58,0x2cd493b0);
    }
    uVar3 = (uint)*(byte *)(unaff_r5 + 0x16);
    uVar4 = (uint)**(byte **)(unaff_r7 + 0x18);
    if (uVar3 == 0) {
      if (uVar4 == 0) {
        uVar6 = 0;
        uVar4 = (uint)bRam20125885;
        if (bRam20125885 == 0) {
          uVar3 = 1;
          goto LAB_0c64120e;
        }
      }
      else {
        uVar6 = 0;
      }
    }
    else {
      uVar6 = (uint)*(byte *)((int)unaff_r5 + 0x2d);
      if ((uVar4 == 0) && (uVar4 = uVar3, bRam20125885 == uVar6)) goto LAB_0c64120e;
    }
LAB_0c6411fc:
    bRam20125885 = (byte)uVar6;
    FUN_0c130d20(6,0x2cc1069c,0x2cb9da58,0x2cd493b0);
    uVar3 = uVar4;
  }
LAB_0c64120e:
  FUN_0c64958c(uVar6,uVar3,*(undefined4 *)(unaff_r7 + 0x14),(int)cRam201259e0);
LAB_0c641224:
  if (**(char **)(unaff_r7 + 0x18) != '\0') {
    **(char **)(unaff_r7 + 0x18) = '\0';
  }
  uVar2 = FUN_0c131664(0);
  FUN_0c31af80(0x2cbc8444,uVar2);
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


