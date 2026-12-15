// FUN_0c1a373c @ 0xc1a373c  (thumb)

undefined4 FUN_0c1a373c(void)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *in_r3;
  undefined4 uVar6;
  int iVar7;
  char *unaff_r4;
  undefined4 uVar8;
  int *unaff_r5;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *unaff_r7;
  undefined4 uVar11;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  int iVar12;
  uint *puVar13;
  undefined8 uVar14;
  undefined4 auStack_30 [2];
  undefined1 uStack_28;
  undefined8 uStack_20;
  byte bStack_18;
  undefined4 uStack_10;
  
  *unaff_r4 = '\x06';
  uVar6 = in_r3[1];
  *(undefined4 *)(unaff_r4 + 8) = *in_r3;
  *(undefined4 *)(unaff_r4 + 0xc) = uVar6;
  FUN_0c1a26dc();
  if (*unaff_r4 == '\b') {
    iVar7 = *(int *)(unaff_r4 + 8);
    iVar5 = FUN_0c1b0afc();
    uVar4 = (uint)*(byte *)(unaff_r5 + 0xd);
    if (iVar5 <= iVar7) {
      uVar3 = uVar4 - 1;
      uVar4 = uVar3 & 0xff;
      *(char *)(unaff_r5 + 0xd) = (char)uVar3;
    }
  }
  else {
    uVar4 = (uint)*(byte *)(unaff_r5 + 0xd);
  }
  uVar4 = uVar4 + 1;
  if (uVar4 <= *(byte *)(*unaff_r5 + 8)) {
LAB_0c1a3556:
    *(char *)(unaff_r5 + 0xd) = (char)uVar4;
    uVar6 = *unaff_r7;
    uVar8 = unaff_r7[1];
    uVar9 = unaff_r7[2];
    uVar10 = unaff_r7[3];
    uVar11 = unaff_r7[4];
    unaff_r7[5] = unaff_r7[5];
    unaff_r7[4] = unaff_r10;
    unaff_r7[3] = unaff_r9;
    unaff_r7[2] = uVar11;
    unaff_r7[1] = uVar10;
    *unaff_r7 = uVar9;
    unaff_r7[-1] = uVar8;
    unaff_r7[-2] = uVar6;
    FUN_0c1a201c();
    if (*unaff_r4 == '\x10') {
      FUN_0c1a196c();
    }
    iVar5 = *(int *)(unaff_r4 + 0x10);
    iVar7 = *(int *)(unaff_r4 + 0x14);
    if (iVar5 != iVar7) {
      for (; iVar5 != -1; iVar5 = iVar5 + 1 + iVar12) {
        puVar2 = (uint *)(*(int *)(*unaff_r5 + 0x34) + iVar5 * 4);
        if ((iVar5 < 1) || (-1 < (int)((uint)*(byte *)((puVar2[-1] & 0x7f) + 0x2cd760d0) << 0x1b)))
        {
          uVar3 = *puVar2;
        }
        else {
          uVar3 = puVar2[-1];
        }
        if ((uVar3 & 0x7f) != 0x43) goto LAB_0c1a249e;
        iVar12 = (*(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar5 * 4) >> 7) - 0xffffff;
        if (iVar12 == -1) break;
      }
      do {
        if (iVar7 == -1) goto LAB_0c1a2520;
        puVar2 = (uint *)(*(int *)(*unaff_r5 + 0x34) + iVar7 * 4);
        if ((iVar7 < 1) ||
           (puVar13 = puVar2 + -1,
           -1 < (int)((uint)*(byte *)((puVar2[-1] & 0x7f) + 0x2cd760d0) << 0x1b))) {
          puVar13 = puVar2;
        }
        if ((*puVar13 & 0x7f) != 0x43) goto LAB_0c1a249e;
        iVar5 = (*(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar7 * 4) >> 7) - 0xffffff;
        if (iVar5 == -1) {
          uVar6 = 0xffffffff;
          uVar8 = 0xffffffff;
          goto LAB_0c1a24da;
        }
        iVar7 = iVar7 + 1 + iVar5;
      } while( true );
    }
    goto LAB_0c1a23ca;
  }
  if (uVar4 < 0xff) {
    *(char *)(*unaff_r5 + 8) = (char)uVar4;
    uVar4 = *(byte *)(unaff_r5 + 0xd) + 1;
    goto LAB_0c1a3556;
  }
  uVar14 = FUN_0c1ac7e8(unaff_r5[2],0x2cbbcf9c);
  puVar1 = (undefined1 *)((ulonglong)uVar14 >> 0x20);
  iVar5 = (int)uVar14;
  uStack_10 = unaff_r7[2];
  if (*(int *)(puVar1 + 0x10) != *(int *)(puVar1 + 0x14)) goto LAB_0c1a377e;
  switch(*puVar1) {
  case 1:
    bStack_18 = 0;
    auStack_30[0] = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x40);
    uStack_28 = 0x45;
    iVar7 = FUN_0c1a1298(iVar5,auStack_30,&uStack_20);
    break;
  case 2:
    bStack_18 = 0x11;
    goto code_r0x0c1a37f2;
  case 3:
    bStack_18 = 1;
code_r0x0c1a37f2:
    iVar7 = FUN_0c1a1298(iVar5,&uStack_20);
    break;
  case 4:
    iVar7 = *(int *)(puVar1 + 8);
    break;
  case 5:
    uStack_20 = *(undefined8 *)(puVar1 + 8);
    bStack_18 = 0x13;
    iVar7 = FUN_0c1a1298(iVar5,&uStack_20);
    break;
  case 6:
    auStack_30[0] = *(undefined4 *)(puVar1 + 8);
    uStack_20 = *(undefined8 *)(puVar1 + 8);
    uStack_28 = 2;
    bStack_18 = 3;
    iVar7 = FUN_0c1a1298(iVar5,auStack_30,&uStack_20);
    break;
  case 7:
    uStack_20 = CONCAT44(uStack_20._4_4_,*(int *)(puVar1 + 8));
    bStack_18 = *(byte *)(*(int *)(puVar1 + 8) + 4) | 0x40;
    iVar7 = FUN_0c1a1298(iVar5,&uStack_20);
    break;
  default:
    goto LAB_0c1a377e;
  }
  if (iVar7 < 0x100) {
    *(int *)(puVar1 + 8) = iVar7;
    *puVar1 = 4;
    return 1;
  }
LAB_0c1a377e:
  FUN_0c1a2b7c(iVar5,puVar1);
  return 0;
LAB_0c1a2520:
  uVar6 = 0xffffffff;
  uVar8 = 0xffffffff;
  goto LAB_0c1a24da;
LAB_0c1a249e:
  if (*unaff_r4 != '\x10') {
    FUN_0c1a1be4();
  }
  unaff_r5[5] = unaff_r5[4];
  uVar6 = FUN_0c1a1be4();
  unaff_r5[5] = unaff_r5[4];
  uVar8 = FUN_0c1a1be4();
  unaff_r5[5] = unaff_r5[4];
  FUN_0c1a14f0();
LAB_0c1a24da:
  iVar5 = unaff_r5[4];
  unaff_r7[-4] = uVar6;
  unaff_r5[5] = iVar5;
  FUN_0c1a15c0();
  unaff_r7[-4] = uVar8;
  FUN_0c1a15c0();
LAB_0c1a23ca:
  unaff_r4[0x10] = -1;
  unaff_r4[0x11] = -1;
  unaff_r4[0x12] = -1;
  unaff_r4[0x13] = -1;
  unaff_r4[0x14] = -1;
  unaff_r4[0x15] = -1;
  unaff_r4[0x16] = -1;
  unaff_r4[0x17] = -1;
  *(uint *)(unaff_r4 + 8) = (uVar4 & 0xff) - 1;
  *unaff_r4 = '\b';
  return 0xffffffff;
}


