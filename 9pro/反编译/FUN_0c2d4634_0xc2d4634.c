//  @ 0xc2d4634  (thumb)

void FUN_0c2d4634(void)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam200d020f == '\0') {
    FUN_0c2d448c(uRam200d0290,uRam200d01b4,1);
    goto LAB_0c2d46ea;
  }
  iVar4 = FUN_0c2cd078();
  iVar5 = iRam200d02bc;
  uVar1 = *(ushort *)(iVar4 + 0x30);
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  func_0x0c06b470(&uStack_40);
  iVar7 = *(int *)(iVar4 + 0x34) + iVar5 * 0xc;
  if (*(char *)(iVar7 + 1) == '\x02') {
    *(undefined1 *)(iVar7 + 1) = 1;
    func_0x0c1ba740(&uStack_34,*(int *)(iVar4 + 0x34) + iVar5 * 0xc);
    for (; iVar7 = *(int *)(iVar4 + 0x34), 0 < iVar5; iVar5 = iVar5 + -1) {
      func_0x0c1ba740(iVar7 + iVar5 * 0xc,iVar5 * 0xc + -0xc + iVar7,0xc);
    }
    func_0x0c1ba740(iVar7,&uStack_34);
    uVar3 = uRam200d0290;
    uVar2 = uRam200d01b4;
    if (*(char *)(iVar4 + 0x21) == '\x02') {
      *(undefined1 *)(iVar4 + 0x21) = 1;
      FUN_0c2d448c(uVar3,uVar2);
      uRam200d0290 = 0;
      goto LAB_0c2d46c2;
    }
    *(undefined1 *)(iVar4 + 0x22) = 1;
LAB_0c2d4710:
    uVar2 = uRam200d01b4;
    *(undefined4 *)(iVar4 + 0x28) = uStack_40;
    *(undefined4 *)(iVar4 + 0x2c) = uStack_3c;
    isBigInt(uRam200d0290,uVar2);
  }
  else {
    func_0x0c1ba740(&uStack_34,iVar7,0xc);
    uStack_34._0_2_ = CONCAT11(2,(undefined1)uStack_34);
    iVar7 = 0;
    while ((iVar7 < (int)(uint)uVar1 &&
           (*(char *)(*(int *)(iVar4 + 0x34) + iVar7 * 0xc + 1) != '\x02'))) {
      iVar7 = iVar7 + 1;
    }
    for (; iVar6 = *(int *)(iVar4 + 0x34), iVar5 < iVar7 + -1; iVar5 = iVar5 + 1) {
      func_0x0c1ba740(iVar6 + iVar5 * 0xc,iVar5 * 0xc + 0xc + iVar6,0xc);
    }
    func_0x0c1ba740(iVar6 + iVar7 * 0xc + -0xc,&uStack_34);
    if (*(char *)(*(int *)(iVar4 + 0x34) + 1) != '\x02') {
      *(undefined1 *)(iVar4 + 0x22) = 1;
      goto LAB_0c2d4710;
    }
    *(undefined1 *)(iVar4 + 0x21) = 2;
    FUN_0c2d448c(uRam200d0290,uRam200d01b4,1);
    uRam200d0290 = 1;
LAB_0c2d46c2:
    uRam200d01b4 = 0;
  }
  uRam200d020a = 1;
  uRam200d01b8 = uRam200d01b4;
  uRam200d01ac = uRam200d0290;
  iVar5 = FUN_0c2cd078();
  if (iVar5 == 0) {
    func_0x0c06b0e8(3,0x2c6de0f8,0x2c6e4987,0x2c6e14da);
  }
  else {
    iRam200d02b0 = iVar5 + 8;
  }
LAB_0c2d46ea:
  func_0x0c3c90b8();
  return;
}


