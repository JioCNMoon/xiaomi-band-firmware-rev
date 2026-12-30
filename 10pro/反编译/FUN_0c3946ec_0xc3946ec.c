// FUN_0c3946ec @ 0xc3946ec  (thumb)

void FUN_0c3946ec(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_r4;
  int iVar8;
  int iVar9;
  int unaff_r7;
  undefined4 uVar10;
  undefined8 uVar11;
  
  FUN_0c130d20();
  uVar11 = FUN_0c1139ec(0,0x80);
  iVar5 = (int)uVar11;
  *(int *)(unaff_r4 + 0x1b0) = iVar5;
  if (iVar5 < 0) {
    puVar4 = (undefined4 *)FUN_0c1245bc(iVar5,(int)((ulonglong)uVar11 >> 0x20),iVar5);
    uVar10 = *puVar4;
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c1306fc(*puVar4);
    FUN_0c130d20(3,0x2cb76834,0x2cb767a4,uVar10);
  }
  else {
    *(int *)(unaff_r4 + 0x1b8) = unaff_r4;
    FUN_0c21c750(*(undefined4 *)(*(int *)(unaff_r4 + 4) + 0x58),unaff_r4 + 0x1b8);
    FUN_0c21c8b8(unaff_r4 + 0x1b8,1,&UNK_0c457371);
    FUN_0c130d20(7,0x2cb76850,0x2cb767a4,*(undefined4 *)(unaff_r4 + 0x1b0));
  }
  uVar11 = FUN_0c1139ec(0,0x80);
  iVar5 = (int)uVar11;
  *(int *)(unaff_r4 + 0x80) = iVar5;
  if (iVar5 < 0) {
    puVar4 = (undefined4 *)FUN_0c1245bc(iVar5,(int)((ulonglong)uVar11 >> 0x20),iVar5);
    uVar10 = *puVar4;
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c1306fc(*puVar4);
    FUN_0c130d20(3,0x2cb76880,0x2cb767a4,uVar10);
  }
  else {
    *(int *)(unaff_r4 + 0x120) = unaff_r4;
    FUN_0c21c750(*(undefined4 *)(*(int *)(unaff_r4 + 4) + 0x58),unaff_r4 + 0x120);
    FUN_0c21c8b8(unaff_r4 + 0x120,1,&UNK_0c4571e1);
    FUN_0c130d20(7,0x2cb76898,0x2cb767a4,*(undefined4 *)(unaff_r4 + 0x80));
  }
  uVar11 = FUN_0c1139ec(0,0x80);
  iVar5 = (int)uVar11;
  *(int *)(unaff_r4 + 0x1b4) = iVar5;
  if (iVar5 < 0) {
    puVar4 = (undefined4 *)FUN_0c1245bc(iVar5,(int)((ulonglong)uVar11 >> 0x20),iVar5);
    uVar10 = *puVar4;
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c1306fc(*puVar4);
    FUN_0c130d20(3,0x2cb76880,0x2cb767a4,uVar10);
  }
  else {
    *(int *)(unaff_r4 + 0x244) = unaff_r4;
    FUN_0c21c750(*(undefined4 *)(*(int *)(unaff_r4 + 4) + 0x58),unaff_r4 + 0x244);
    FUN_0c21c8b8(unaff_r4 + 0x244,1,&UNK_0c4573a9);
    FUN_0c130d20(7,0x2cb768c0,0x2cb767a4,*(undefined4 *)(unaff_r4 + 0x1b4));
  }
  iVar5 = *(int *)(unaff_r4 + 0x28);
  if ((uint)(*(int *)(unaff_r4 + 0x30) - iVar5) < 0x572) {
    iVar9 = *(int *)(unaff_r4 + 0x2c);
    iVar2 = FUN_0c689664(0x578);
    iVar3 = *(int *)(unaff_r4 + 0x28);
    iVar8 = *(int *)(unaff_r4 + 0x2c);
    iVar9 = (iVar9 - iVar5) + iVar2;
    iVar5 = iVar9;
    if (iVar8 != iVar3) {
      iVar5 = -7;
      do {
        iVar6 = iVar8 + iVar5;
        *(undefined4 *)(iVar9 + iVar5) = *(undefined4 *)(iVar8 + iVar5);
        uVar1 = *(undefined1 *)(iVar6 + 6);
        iVar7 = iVar9 + iVar5;
        iVar5 = iVar5 + -7;
        *(undefined2 *)(iVar7 + 4) = *(undefined2 *)(iVar6 + 4);
        *(undefined1 *)(iVar7 + 6) = uVar1;
      } while ((iVar3 + -7) - iVar8 != iVar5);
      iVar5 = (iVar3 - iVar8) + iVar9;
    }
    iVar8 = *(int *)(unaff_r4 + 0x30);
    *(int *)(unaff_r4 + 0x28) = iVar5;
    *(int *)(unaff_r4 + 0x2c) = iVar9;
    *(int *)(unaff_r4 + 0x30) = iVar2 + 0x578;
    if (iVar3 != 0) {
      FUN_0c688864(iVar3,iVar8 - iVar3);
    }
  }
  iVar5 = *(int *)(unaff_r4 + 0x20);
  iVar2 = *(int *)(unaff_r4 + 0x1c);
  if ((uint)(*(int *)(unaff_r4 + 0x24) - iVar2) < 0x572) {
    iVar3 = FUN_0c689664(0x578);
    iVar9 = *(int *)(unaff_r4 + 0x20);
    iVar8 = *(int *)(unaff_r4 + 0x1c);
    iVar5 = iVar3 + (iVar5 - iVar2);
    iVar2 = iVar5;
    if (iVar9 != iVar8) {
      iVar2 = -7;
      do {
        iVar6 = iVar9 + iVar2;
        *(undefined4 *)(iVar5 + iVar2) = *(undefined4 *)(iVar9 + iVar2);
        uVar1 = *(undefined1 *)(iVar6 + 6);
        iVar7 = iVar5 + iVar2;
        iVar2 = iVar2 + -7;
        *(undefined2 *)(iVar7 + 4) = *(undefined2 *)(iVar6 + 4);
        *(undefined1 *)(iVar7 + 6) = uVar1;
      } while ((iVar8 + -7) - iVar9 != iVar2);
      iVar2 = (iVar8 - iVar9) + iVar5;
    }
    iVar9 = *(int *)(unaff_r4 + 0x24);
    *(int *)(unaff_r4 + 0x1c) = iVar2;
    *(int *)(unaff_r4 + 0x20) = iVar5;
    *(int *)(unaff_r4 + 0x24) = iVar3 + 0x578;
    if (iVar8 != 0) {
      FUN_0c688864(iVar8,iVar9 - iVar8);
      iVar5 = *(int *)(unaff_r4 + 0x20);
    }
  }
  iVar2 = *(int *)(unaff_r4 + 0x48);
  *(int *)(unaff_r4 + 0x34) = iVar5;
  *(undefined4 *)(unaff_r4 + 0x38) = *(undefined4 *)(unaff_r4 + 0x2c);
  if ((uint)(*(int *)(unaff_r4 + 0x50) - iVar2) < 0x88e) {
    iVar5 = *(int *)(unaff_r4 + 0x4c);
    iVar3 = FUN_0c689664(0x898);
    iVar9 = *(int *)(unaff_r4 + 0x48);
    iVar8 = *(int *)(unaff_r4 + 0x4c);
    iVar2 = iVar3 + (iVar5 - iVar2);
    iVar5 = iVar2;
    if (iVar8 != iVar9) {
      iVar5 = -0xb;
      do {
        iVar7 = iVar8 + iVar5;
        uVar10 = *(undefined4 *)(iVar7 + 4);
        iVar6 = iVar2 + iVar5;
        *(undefined4 *)(iVar2 + iVar5) = *(undefined4 *)(iVar8 + iVar5);
        *(undefined4 *)(iVar6 + 4) = uVar10;
        iVar5 = iVar5 + -0xb;
        uVar1 = *(undefined1 *)(iVar7 + 10);
        *(undefined2 *)(iVar6 + 8) = *(undefined2 *)(iVar7 + 8);
        *(undefined1 *)(iVar6 + 10) = uVar1;
      } while ((iVar9 + -0xb) - iVar8 != iVar5);
      iVar5 = (iVar9 - iVar8) + iVar2;
    }
    iVar8 = *(int *)(unaff_r4 + 0x50);
    *(int *)(unaff_r4 + 0x48) = iVar5;
    *(int *)(unaff_r4 + 0x4c) = iVar2;
    *(int *)(unaff_r4 + 0x50) = iVar3 + 0x898;
    if (iVar9 != 0) {
      FUN_0c688864(iVar9,iVar8 - iVar9);
    }
  }
  iVar2 = *(int *)(unaff_r4 + 0x40);
  iVar5 = *(int *)(unaff_r4 + 0x3c);
  if ((uint)(*(int *)(unaff_r4 + 0x44) - iVar5) < 0x88e) {
    iVar3 = FUN_0c689664(0x898);
    iVar9 = *(int *)(unaff_r4 + 0x3c);
    iVar8 = *(int *)(unaff_r4 + 0x40);
    iVar2 = (iVar2 - iVar5) + iVar3;
    iVar5 = iVar2;
    if (iVar8 != iVar9) {
      iVar5 = -0xb;
      do {
        iVar7 = iVar8 + iVar5;
        uVar10 = *(undefined4 *)(iVar7 + 4);
        iVar6 = iVar2 + iVar5;
        *(undefined4 *)(iVar2 + iVar5) = *(undefined4 *)(iVar8 + iVar5);
        *(undefined4 *)(iVar6 + 4) = uVar10;
        iVar5 = iVar5 + -0xb;
        uVar1 = *(undefined1 *)(iVar7 + 10);
        *(undefined2 *)(iVar6 + 8) = *(undefined2 *)(iVar7 + 8);
        *(undefined1 *)(iVar6 + 10) = uVar1;
      } while ((iVar9 + -0xb) - iVar8 != iVar5);
      iVar5 = (iVar9 - iVar8) + iVar2;
    }
    iVar8 = *(int *)(unaff_r4 + 0x44);
    *(int *)(unaff_r4 + 0x3c) = iVar5;
    *(int *)(unaff_r4 + 0x40) = iVar2;
    *(int *)(unaff_r4 + 0x44) = iVar3 + 0x898;
    if (iVar9 != 0) {
      FUN_0c688864(iVar9,iVar8 - iVar9);
      iVar2 = *(int *)(unaff_r4 + 0x40);
    }
  }
  *(int *)(unaff_r4 + 0x54) = iVar2;
  *(undefined4 *)(unaff_r4 + 0x58) = *(undefined4 *)(unaff_r4 + 0x4c);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  uVar10 = FUN_0c22965c(0x2cd1135c,0,unaff_r7 + 4,1);
  *(undefined4 *)(unaff_r4 + 0x84) = uVar10;
  *(undefined4 *)(unaff_r7 + 4) = 0;
  uVar10 = FUN_0c22965c(0x2cd11354,0,unaff_r7 + 4,1);
  *(undefined4 *)(unaff_r4 + 0x88) = uVar10;
  *(undefined4 *)(unaff_r7 + 4) = 0;
  uVar10 = FUN_0c22965c(0x2cd1133c,0,unaff_r7 + 4,1);
  *(undefined4 *)(unaff_r4 + 0x8c) = uVar10;
  uRam2010af6c = FUN_0c360e9c();
  *(undefined4 *)(unaff_r7 + 4) = 0;
  uVar10 = FUN_0c22965c(0x2cd464c4,0,unaff_r7 + 4,1);
  *(undefined4 *)(unaff_r4 + 0x2e8) = uVar10;
  *(undefined4 *)(unaff_r7 + 4) = 0;
  uVar10 = FUN_0c22965c(0x2cd11364,0,unaff_r7 + 4,1);
  *(undefined4 *)(unaff_r4 + 0x90) = uVar10;
  store_demo();
  store_demo();
  store_demo();
  uVar10 = FUN_0c360f10();
  *(undefined4 *)(unaff_r4 + 0x10) = uVar10;
  *(undefined4 *)(unaff_r4 + 0x2e0) = 0;
  uVar10 = FUN_0c360f10();
  *(undefined4 *)(unaff_r4 + 0x14) = uVar10;
  return;
}


