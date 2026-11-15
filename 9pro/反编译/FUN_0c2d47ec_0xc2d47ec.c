//  @ 0xc2d47ec  (thumb)

void FUN_0c2d47ec(int *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam200d02b4 != '\0') {
    func_0x0c06b0e8(6,0x2c6e0770,0x2c6e4987,0x2c6e0ffb);
    return;
  }
  iVar6 = param_1[3];
  iVar7 = iVar6 * 0xc;
  if ((*param_1 == 0) || (iVar5 = *(int *)(*param_1 + 4), iVar5 == 0)) {
    func_0x0c06b0e8(4,0x2c6e079c,0x2c6e4987,0x2c6e0fbd,0x2c79bcac);
  }
  else {
    cRam200d02b4 = '\x01';
    if (*(char *)(*(int *)(iRam200d02b0 + 0x2c) + iVar7 + 1) == '\x01') {
      func_0x0c3bda96(*(undefined4 *)(iVar5 + 0x30),0x2c6dd07e);
      func_0x0c1c303a(*(undefined4 *)(iVar5 + 0x24),0xff666666,0);
      iVar5 = *(int *)(iVar5 + 0x2c);
      if (iVar5 != 0) {
        uVar3 = 0xff666666;
LAB_0c2d4900:
        func_0x0c1c303a(iVar5,uVar3,0);
      }
    }
    else {
      func_0x0c3bda96(*(undefined4 *)(iVar5 + 0x30),0x2c6dd05b);
      func_0x0c1c303a(*(undefined4 *)(iVar5 + 0x24),0xffffffff,0);
      iVar5 = *(int *)(iVar5 + 0x2c);
      if (iVar5 != 0) {
        uVar3 = 0xffaaaaaa;
        goto LAB_0c2d4900;
      }
    }
    FUN_0c2ceddc();
    uRam200d0210 = func_0x0c1da288(&UNK_0c354cb5,300,0);
  }
  uVar1 = *(ushort *)(iRam200d02b0 + 0x28);
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  func_0x0c06b0e8(6,0x2c6e07b9,0x2c6e4987,0x2c6e17da,(uint)uVar1);
  func_0x0c06b470(&uStack_38);
  func_0x0c06b0e8(6,0x2c6e07e9,0x2c6e4987,0x2c6e17da,
                  *(undefined1 *)(*(int *)(iRam200d02b0 + 0x2c) + iVar7 + 1));
  iVar5 = iRam200d02b0;
  iVar2 = *(int *)(iRam200d02b0 + 0x2c) + iVar7;
  if (*(char *)(iVar2 + 1) == '\x02') {
    *(undefined1 *)(iVar2 + 1) = 1;
    func_0x0c1ba740(&uStack_2c,*(int *)(iVar5 + 0x2c) + iVar7,0xc);
    for (; iVar7 = *(int *)(iRam200d02b0 + 0x2c), 0 < iVar6; iVar6 = iVar6 + -1) {
      func_0x0c1ba740(iVar7 + iVar6 * 0xc,iVar6 * 0xc + -0xc + iVar7,0xc);
    }
    func_0x0c1ba740(iVar7,&uStack_2c,0xc);
    iVar6 = iRam200d02b0;
    if (*(char *)(iRam200d02b0 + 0x19) == '\x02') {
      *(undefined1 *)(iRam200d02b0 + 0x19) = 1;
      FUN_0c2d448c(uRam200d01ac,uRam200d01b8);
      uRam200d01ac = 0;
      uRam200d01b8 = 0;
      goto LAB_0c2d48c2;
    }
    *(undefined4 *)(iRam200d02b0 + 0x20) = uStack_38;
    *(undefined4 *)(iVar6 + 0x24) = uStack_34;
    uVar4 = uRam200d01b8;
    uVar3 = uRam200d01ac;
    *(undefined1 *)(iVar6 + 0x1a) = 1;
LAB_0c2d495c:
    isBigInt(uVar3,uVar4);
  }
  else {
    func_0x0c1ba740(&uStack_2c,iVar2,0xc);
    uStack_2c._0_2_ = CONCAT11(2,(undefined1)uStack_2c);
    iVar7 = 0;
    while ((iVar7 < (int)(uint)uVar1 &&
           (*(char *)(*(int *)(iRam200d02b0 + 0x2c) + iVar7 * 0xc + 1) != '\x02'))) {
      iVar7 = iVar7 + 1;
    }
    for (; iVar5 = *(int *)(iRam200d02b0 + 0x2c), iVar6 < iVar7 + -1; iVar6 = iVar6 + 1) {
      func_0x0c1ba740(iVar5 + iVar6 * 0xc,iVar6 * 0xc + 0xc + iVar5,0xc);
    }
    func_0x0c1ba740(iVar5 + iVar7 * 0xc + -0xc,&uStack_2c,0xc);
    iVar6 = iRam200d02b0;
    uVar4 = uRam200d01b8;
    uVar3 = uRam200d01ac;
    if (*(char *)(iRam200d02b0 + 0x19) == '\x02') {
      *(undefined1 *)(iRam200d02b0 + 0x19) = 1;
      FUN_0c2d448c(uRam200d01ac,uVar4);
      uRam200d01ac = 0;
    }
    else {
      if (*(char *)(*(int *)(iRam200d02b0 + 0x2c) + 1) != '\x02') {
        *(undefined1 *)(iRam200d02b0 + 0x1a) = 1;
        *(undefined4 *)(iVar6 + 0x20) = uStack_38;
        *(undefined4 *)(iVar6 + 0x24) = uStack_34;
        goto LAB_0c2d495c;
      }
      *(undefined1 *)(iRam200d02b0 + 0x19) = 2;
      FUN_0c2d448c(uVar3,uVar4,1);
      uRam200d01ac = 1;
    }
    uRam200d01b8 = 0;
  }
LAB_0c2d48c2:
  iVar6 = FUN_0c2cd078(uRam200d01ac,uRam200d01b8);
  iRam200d02b0 = iVar6 + 8;
  return;
}


