//  @ 0xc2f363c  (thumb)

void FUN_0c2f363c(void)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *unaff_r5;
  undefined4 uVar5;
  int unaff_r7;
  undefined8 uVar6;
  
  func_0x0c3e9fd8();
  func_0x0c3e9fd8(0xd,0,&UNK_0c369c0d);
  func_0x0c3e9fd8(0xd,1,&UNK_0c34a76d,0);
  func_0x0c3e9fd8(0xd,4,&UNK_0c367c61,0);
  func_0x0c434594(5,&UNK_0c369e75);
  func_0x0c3e9fd8(2,0x15,&UNK_0c369869,0);
  func_0x0c3e9fd8(2,9,&UNK_0c369931,0);
  func_0x0c09993c(*unaff_r5,0x200c8ad8);
  func_0x0c099a74(0x200c8ad8,&UNK_0c2693f5);
  if (iRam200d2808 == 0) {
    iRam200d2808 = 1;
    iVar2 = func_0x0c3e9fd8(8,0,&UNK_0c26b015);
    if (iVar2 == 0) {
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
  uVar5 = *unaff_r5;
  func_0x0c06b0e8(6,0x2c6ee7dd,0x2c69f2e0,0x2c6efc15);
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  *(undefined4 *)(unaff_r7 + 0x20) = 5;
  *(undefined4 *)(unaff_r7 + 0x24) = 4;
  iVar2 = func_0x0c3002bc(0x2c6ee802,0x407,0x1b6,unaff_r7 + 0x20);
  if (iVar2 < 0) {
    uVar5 = 0x2c6ee81a;
  }
  else {
    iVar3 = func_0x0c092900(uVar5,0x200d2e8c,iVar2);
    if (iVar3 == 0) {
      iVar3 = func_0x0c0930c0(0x200d2e8c,1,&UNK_0c4641a9);
      if (iVar3 != 0) {
        func_0x0c083370(iVar2);
        func_0x0c06b0e8(3,0x2c6ee84e,0x2c69f2e0,0x2c6efc15);
      }
      func_0x0c09993c(*unaff_r5,0x200cb6d0);
      func_0x0c09993c(*unaff_r5,0x200d2798);
      goto LAB_0c2f37c8;
    }
    func_0x0c083370(iVar2);
    uVar5 = 0x2c6ee831;
  }
  func_0x0c06b0e8(3,uVar5,0x2c69f2e0,0x2c6efc15);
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
      uVar6 = func_0x0c3b59ec(unaff_r7 + 0x20);
      uVar4 = (uint)((ulonglong)uVar6 >> 0x20);
      if (uVar4 == 0 && (5 < (uint)uVar6) <= uVar4) {
        func_0x0c06b0e8(3,0x2c6ee89b,0x2c6ee86c,0x2c6efc8d);
      }
      *(undefined8 *)puVar1 = uVar6;
    }
  }
  func_0x0c09993c(*unaff_r5,0x200d11b0);
  iVar2 = func_0x0c2e6c48();
  if (iVar2 != 0) {
    uRam200d1638 = func_0x0c3b4534(0x2201,&UNK_0c3681e5,0);
    uRam200d1778 = func_0x0c3b4534(0x11,&UNK_0c36856d,0);
  }
  return;
}


