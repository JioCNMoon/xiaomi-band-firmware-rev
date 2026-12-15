// FUN_0c940098 @ 0xc940098  (thumb)

void FUN_0c940098(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined8 *unaff_r7;
  undefined4 unaff_r9;
  int unaff_r10;
  undefined8 uVar5;
  undefined8 uVar6;
  
  iVar4 = FUN_0ca9d8dc();
  if (iVar4 != 0) {
    FUN_0ca4ef40(3,0,0x2cce32bc);
    FUN_0ca4ef40(4,0,0x2cce333c);
    return;
  }
  iVar4 = FUN_0ca9d8f0();
  if (iVar4 != 0) {
    FUN_0ca4ef40(3,0,0x2cce335c);
    return;
  }
  iVar4 = FUN_0ca9d92c();
  if (iVar4 == 0) {
    iVar4 = FUN_0ca9d8f0();
    if (iVar4 == 0) {
      *(undefined4 *)(unaff_r7 + 1) = unaff_r4;
      *(undefined4 *)((int)unaff_r7 + 0xc) = unaff_r5;
      *(undefined4 *)(unaff_r7 + 2) = 0x53;
    }
    else {
      *(undefined4 *)(unaff_r7 + 1) = unaff_r4;
      *(undefined4 *)((int)unaff_r7 + 0xc) = unaff_r5;
      *(undefined4 *)(unaff_r7 + 2) = 0x53;
    }
  }
  else {
    iVar4 = FUN_0ca9d92c();
    *(undefined4 *)(unaff_r7 + 1) = unaff_r4;
    *(undefined4 *)((int)unaff_r7 + 0xc) = unaff_r5;
    if (iVar4 != 0) {
      *(undefined4 *)(unaff_r7 + 3) = unaff_r9;
      *(int *)((int)unaff_r7 + 0x1c) = unaff_r10;
      *(undefined4 *)(unaff_r7 + 2) = 0x4e;
      *(undefined4 *)((int)unaff_r7 + 0x14) = 0x45;
      goto LAB_0c93ffa6;
    }
    *(undefined4 *)(unaff_r7 + 2) = 0x4e;
  }
  iVar4 = FUN_0ca9d8f0();
  *(undefined4 *)((int)unaff_r7 + 0x14) = 0x57;
  if (iVar4 == 0) {
    *(undefined4 *)(unaff_r7 + 3) = unaff_r9;
    *(int *)((int)unaff_r7 + 0x1c) = unaff_r10;
  }
  else {
    *(undefined4 *)(unaff_r7 + 3) = unaff_r9;
    *(int *)((int)unaff_r7 + 0x1c) = unaff_r10 + -0x80000000;
  }
LAB_0c93ffa6:
  iVar4 = FUN_0ca9d96c();
  iVar1 = FUN_0ca9d96c(*(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c));
  FUN_0ca9d338(iVar4);
  uVar5 = FUN_0ca9d09c();
  uVar5 = FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x404e0000);
  uVar6 = FUN_0ca9d338(iVar4 * 100);
  uVar5 = FUN_0ca9d0a0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                       (int)((ulonglong)uVar5 >> 0x20));
  *unaff_r7 = uVar5;
  uVar5 = FUN_0ca9d338(iVar1);
  uVar5 = FUN_0ca9d09c(*(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c),
                       (int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  uVar5 = FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x404e0000);
  uVar6 = FUN_0ca9d338(iVar1 * 100);
  FUN_0ca9d0a0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,(int)((ulonglong)uVar5 >> 0x20)
              );
  FUN_0ca4ef40(6,0,0x2cce3384);
  FUN_0c93fd0c(0x2cce33a8,*(undefined4 *)(unaff_r7 + 2),*(undefined4 *)unaff_r7,
               *(undefined4 *)((int)unaff_r7 + 4));
  uVar2 = FUN_0ca9d9fc(*(undefined4 *)(unaff_r7 + 5),*(undefined4 *)((int)unaff_r7 + 0x2c));
  uVar3 = FUN_0ca9d9fc(*(undefined4 *)(unaff_r7 + 6),*(undefined4 *)((int)unaff_r7 + 0x34));
  FUN_0c92d6f8(uVar3,uVar2,uRam2011b380);
  return;
}


