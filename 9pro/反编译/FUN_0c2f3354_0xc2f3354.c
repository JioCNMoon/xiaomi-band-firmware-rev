//  @ 0xc2f3354  (thumb)

void FUN_0c2f3354(void)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int in_r3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *unaff_r5;
  int iVar8;
  int unaff_r6;
  int unaff_r7;
  int *piVar9;
  undefined8 uVar10;
  
  if (in_r3 == 1) {
    uVar2 = 0x2c6ee5f3;
  }
  else {
    func_0x0c06b0e8(6,0x2c6ee632,0x2c69dc67,0x2c6efd65);
    *(undefined4 *)(unaff_r6 + 0x40) = 0;
    func_0x0c068350();
    func_0x0c46dfc0(uRam200cea40);
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    func_0x0c4349c0(unaff_r7 + 0x24,0,0xfc);
    piVar7 = *(int **)(*unaff_r5 + 0x74);
    piVar9 = (int *)(*(int **)(*unaff_r5 + 0x74))[1];
    while (piVar7 != (int *)(*unaff_r5 + 0x70)) {
      func_0x0c068350(unaff_r7 + 0x20,0x100,0x2c6c4c33,
                      *(undefined4 *)((uint)*(byte *)(piVar7 + 0x22) * 4 + 0x200cec9c));
      iVar4 = func_0x0c06e7a6(unaff_r7 + 0x20,0);
      if ((iVar4 != 0) && (*(byte *)(piVar7 + 0x22) < 3)) {
        func_0x0c4349c0(unaff_r7 + 0x20,0,0x100);
        func_0x0c068350(unaff_r7 + 0x20,0x100,0x2c77db45,
                        *(undefined4 *)((uint)*(byte *)(piVar7 + 0x22) * 4 + 0x200ce85c));
        iVar4 = func_0x0c434888(unaff_r7 + 0x20);
        if (iVar4 != 0) {
          func_0x0c3b4314(unaff_r7 + 0x20);
          func_0x0c06b0e8(6,0x2c6ee66f,0x2c69dc67,0x2c6efcc5);
        }
        iVar4 = *piVar7;
        *(int *)piVar7[1] = iVar4;
        *(int *)(iVar4 + 4) = piVar7[1];
        *piVar7 = 0;
        piVar7[1] = 0;
        func_0x0c3d2c8c(piVar7);
      }
      piVar7 = piVar9;
      piVar9 = (int *)piVar9[1];
    }
    func_0x0c4600fc(uRam200cec9c,0);
    func_0x0c4600fc(uRam200ceca0,1);
    func_0x0c4600fc(uRam200ceca4,2);
    func_0x0c3da4d8(0);
    func_0x0c3da4d8(1);
    *(undefined4 *)(unaff_r6 + 0x40) = 1;
    func_0x0c46dfc0(uRam200cea40);
    uVar2 = 0x2c6ee6a4;
  }
  func_0x0c06b0e8(6,uVar2,0x2c69dc67,0x2c6efd65);
  iVar4 = *unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  func_0x0c4349c0(unaff_r7 + 0x24,0,0x3c);
  for (iVar5 = *(int *)(iVar4 + 0x74); iVar4 + 0x70 != iVar5; iVar5 = *(int *)(iVar5 + 4)) {
    if (*(int *)(iVar5 + 0xbc) != 0) {
      func_0x0c4349f0(unaff_r7 + 0x20,iVar5 + 8,0x40);
    }
  }
  if (*(char *)(unaff_r7 + 0x20) != '\0') {
    func_0x0c3d2c60(unaff_r7 + 0x20,1);
  }
  iVar5 = *unaff_r5;
  iVar8 = iVar5 + 0x70;
  iVar6 = *(int *)(iVar5 + 0x74);
  for (iVar4 = iVar6; iVar8 != iVar4; iVar4 = *(int *)(iVar4 + 4)) {
    if ((*(char *)(iVar4 + 0x88) != '\x02') && (*(char *)(iVar4 + 0x90) != '\0')) goto LAB_0c2f33b4;
  }
  iVar4 = 0;
LAB_0c2f33b4:
  *(int *)(iVar5 + 0x44) = iVar4;
  for (iVar4 = iVar6; iVar8 != iVar4; iVar4 = *(int *)(iVar4 + 4)) {
    if ((*(char *)(iVar4 + 0x88) == '\x02') && (*(char *)(iVar4 + 0x90) != '\0')) goto LAB_0c2f33d2;
  }
  iVar4 = 0;
LAB_0c2f33d2:
  *(int *)(iVar5 + 0x48) = iVar4;
  for (; iVar6 != iVar8; iVar6 = *(int *)(iVar6 + 4)) {
    iVar4 = func_0x0c3d5d80(iVar6 + 8);
    if (iVar4 != 0) {
      *(int *)(iVar6 + 0xc0) = iVar4;
    }
  }
  func_0x0c3de0b4(&UNK_0c453079);
  func_0x0c1f2ae0(uRam200c8d8c);
  iVar4 = func_0x0c06e7a6(0x2c6ee6cd,0);
  if (iVar4 < 0) {
    func_0x0c06b0e8(3,0x2c68ad5d,0x2c6e919f,0x2c6efadf);
    func_0x0c3b6c90(0x2c6ee6cd);
    iVar4 = func_0x0c41d874(0x2c6a1f78,0);
    if (iVar4 == 0) {
      uRam200d124c = 1;
    }
    if (cRam200bd30c != '\0') {
      uRam200d124c = 2;
      uRam200d1250 = func_0x0c06b470(0);
    }
    func_0x0c06b0e8(6,0x2c6ee6e4,0x2c6e919f,0x2c6efb29);
    func_0x0c3b7478(0x2c6e927d,0x2c6e9274,0x200d124c,8);
  }
  else {
    func_0x0c3b7514(0x2c6e927d,0x2c6e9274,0x200d124c,8);
  }
  func_0x0c3b4534(8,&UNK_0c367d81,0);
  func_0x0c3e9fd8(2,2,&UNK_0c3696c1,0);
  func_0x0c3e9fd8(2,1,&UNK_0c369755,0);
  func_0x0c3e9fd8(2,6,&UNK_0c369dcd,0);
  func_0x0c3e9fd8(2,0x50,&UNK_0c3699cd,0);
  func_0x0c3e9fd8(2,0,&UNK_0c369b15);
  func_0x0c3e9fd8(2,0x3f,&UNK_0c367b7d,0);
  func_0x0c3e9fd8(8,0x1d,&UNK_0c369635,0);
  func_0x0c3e9fd8(0xb,4,&UNK_0c369b8d,0);
  func_0x0c3e9fd8(0xd,0,&UNK_0c369c0d);
  func_0x0c3e9fd8(0xd,1,&UNK_0c34a76d,0);
  func_0x0c3e9fd8(0xd,4,&UNK_0c367c61,0);
  func_0x0c434594(5,&UNK_0c369e75);
  func_0x0c3e9fd8(2,0x15,&UNK_0c369869,0);
  func_0x0c3e9fd8(2,9,&UNK_0c369931,0);
  func_0x0c09993c(uRam200c8d8c,0x200c8ad8);
  func_0x0c099a74(0x200c8ad8,&UNK_0c2693f5);
  if (iRam200d2808 == 0) {
    iRam200d2808 = 1;
    iVar4 = func_0x0c3e9fd8(8,0,&UNK_0c26b015);
    if (iVar4 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c685446,0x2c6efb61);
    }
  }
  func_0x0c1f1f64();
  func_0x0c1f1f64();
  func_0x0c06b0e8(6,0x2c6859a0,0x2c6ee6fe,0x2c6efdcc);
  func_0x0c486028(uRam200ba44e);
  func_0x0c486028(uRam200ba45e);
  func_0x0c06b0e8(6,0x2c685a1a,0x2c6ee6fe,0x2c6efdcc);
  func_0x0c06b0e8(6,0x2c6ee70c,0x2c6ee6fe,0x2c6efdcc);
  func_0x0c06b0e8(6,0x2c6ee768,0x2c6ee6fe,0x2c6efdcc);
  func_0x0c3b4534(0x2e,&UNK_0c272235,0);
  func_0x0c3e9fd8(0x11,6,&UNK_0c439ef5,0);
  func_0x0c3e9fd8(0x11,7,&UNK_0c439ef5,0);
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c43a579,0);
  uVar2 = uRam200c8d8c;
  func_0x0c06b0e8(6,0x2c6ee7dd,0x2c69f2e0,0x2c6efc15);
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  *(undefined4 *)(unaff_r7 + 0x20) = 5;
  *(undefined4 *)(unaff_r7 + 0x24) = 4;
  iVar4 = func_0x0c3002bc(0x2c6ee802,0x407,0x1b6,unaff_r7 + 0x20);
  if (iVar4 < 0) {
    uVar2 = 0x2c6ee81a;
  }
  else {
    iVar5 = func_0x0c092900(uVar2,0x200d2e8c,iVar4);
    if (iVar5 == 0) {
      iVar5 = func_0x0c0930c0(0x200d2e8c,1,&UNK_0c4641a9);
      if (iVar5 != 0) {
        func_0x0c083370(iVar4);
        func_0x0c06b0e8(3,0x2c6ee84e,0x2c69f2e0,0x2c6efc15);
      }
      func_0x0c09993c(uRam200c8d8c,0x200cb6d0);
      func_0x0c09993c(uRam200c8d8c,0x200d2798);
      goto LAB_0c2f37c8;
    }
    func_0x0c083370(iVar4);
    uVar2 = 0x2c6ee831;
  }
  func_0x0c06b0e8(3,uVar2,0x2c69f2e0,0x2c6efc15);
LAB_0c2f37c8:
  if (cRam200cada0 != '\0') {
    func_0x0c3e9fd8(2,0x50,&UNK_0c4624cd,0);
    func_0x0c434594(0xd,&UNK_0c461fa9);
    func_0x0c3dbca6(0x2c64afbc,&UNK_0c45e101,0);
    func_0x0c3b4534(10,&UNK_0c462569,0);
    puVar1 = puRam200d27f0;
    if (puRam200d27f0 == (uint *)0x0) {
      func_0x0c06b0e8(3,0x2c6ee877,0x2c6ee86c,0x2c6efd0f);
    }
    else {
      if (puRam200d27f0[1] != 0 || puRam200d27f0[1] < (uint)(5 < *puRam200d27f0)) {
        func_0x0c3b5b28();
      }
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      *(undefined4 *)(unaff_r7 + 0x20) = 0x5460;
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      *(undefined **)(unaff_r7 + 0x2c) = &UNK_0c462499;
      *(uint **)(unaff_r7 + 0x28) = puVar1;
      *(undefined1 *)(unaff_r7 + 0x30) = 1;
      uVar10 = func_0x0c3b59ec(unaff_r7 + 0x20);
      uVar3 = (uint)((ulonglong)uVar10 >> 0x20);
      if (uVar3 == 0 && (5 < (uint)uVar10) <= uVar3) {
        func_0x0c06b0e8(3,0x2c6ee89b,0x2c6ee86c,0x2c6efc8d);
      }
      *(undefined8 *)puVar1 = uVar10;
    }
  }
  func_0x0c09993c(uRam200c8d8c,0x200d11b0);
  iVar4 = func_0x0c2e6c48();
  if (iVar4 != 0) {
    uRam200d1638 = func_0x0c3b4534(0x2201,&UNK_0c3681e5,0);
    uRam200d1778 = func_0x0c3b4534(0x11,&UNK_0c36856d,0);
  }
  return;
}


