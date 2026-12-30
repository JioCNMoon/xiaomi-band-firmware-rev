// FUN_0c408f38 @ 0xc408f38  (thumb)

void FUN_0c408f38(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r4;
  int iVar7;
  int unaff_r7;
  int unaff_r11;
  
  func_0x0c4c80e8(*(undefined4 *)(unaff_r4 + 0x3c),0x200007d1);
  func_0x0c4c8030();
  uVar2 = func_0x0c4c7bb0(*(undefined4 *)(unaff_r4 + 0x3c));
  func_0x0c4c8030(unaff_r7 + 8,uVar2);
  if (unaff_r11 == 0) {
    iVar7 = *(int *)(unaff_r7 + 4);
    if (*(int *)(unaff_r7 + 0xc) <= *(int *)(unaff_r7 + 4)) {
      iVar7 = *(int *)(unaff_r7 + 0xc);
    }
    iVar3 = FUN_0c3fb858();
    if (iVar3 == 9) {
      iVar7 = iVar7 + 5;
    }
    func_0x0c4c80e8(*(undefined4 *)(unaff_r4 + 0x3c),iVar7);
    func_0x0c4c8bf8(*(undefined4 *)(unaff_r4 + 0x3c),1);
    func_0x0c4c8090(*(undefined4 *)(unaff_r4 + 0x3c));
    func_0x0c4c80e8();
    func_0x0c4c9188();
    func_0x0c4c7cf0();
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x34),7,0xc,0);
    func_0x0c4c8ef0(*(undefined4 *)(unaff_r4 + 0x3c),*(undefined4 *)(unaff_r4 + 0x34),0x14,0xc);
  }
  else {
    uVar2 = func_0x0c4c9448(*(undefined4 *)(unaff_r4 + 0x40));
    uVar4 = *(undefined4 *)(unaff_r4 + 0x40);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
    uVar4 = func_0x0c4c9448(uVar4);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x40);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
    uVar5 = func_0x0c4c9448(uVar5);
    uVar6 = *(undefined4 *)(unaff_r4 + 0x40);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
    func_0x0c4c8420(uVar6);
    func_0x0c4c8bf8(*(undefined4 *)(unaff_r4 + 0x40));
    func_0x0c4c80e8(*(undefined4 *)(unaff_r4 + 0x40),0x200007d1);
    func_0x0c4c8030(unaff_r7 + 0x10,0x2cb32300,uVar2,uVar4);
    uVar5 = func_0x0c4c7bb0(*(undefined4 *)(unaff_r4 + 0x40));
    func_0x0c4c8030(unaff_r7 + 0x18,uVar5,uVar2,uVar4);
    iVar7 = *(int *)(unaff_r7 + 0x14);
    if (*(int *)(unaff_r7 + 0x1c) <= *(int *)(unaff_r7 + 0x14)) {
      iVar7 = *(int *)(unaff_r7 + 0x1c);
    }
    func_0x0c4c80e8(*(undefined4 *)(unaff_r4 + 0x40),iVar7);
    func_0x0c4c8bf8(*(undefined4 *)(unaff_r4 + 0x40),1);
    func_0x0c4c8090(*(undefined4 *)(unaff_r4 + 0x40));
    iVar7 = *(int *)(unaff_r7 + 4);
    if (*(int *)(unaff_r7 + 0xc) <= *(int *)(unaff_r7 + 4)) {
      iVar7 = *(int *)(unaff_r7 + 0xc);
    }
    iVar3 = FUN_0c3fb858();
    if (iVar3 == 9) {
      iVar7 = iVar7 + 5;
    }
    func_0x0c4c80e8(*(undefined4 *)(unaff_r4 + 0x3c),iVar7);
    func_0x0c4c8bf8(*(undefined4 *)(unaff_r4 + 0x3c),1);
    func_0x0c4c8090(*(undefined4 *)(unaff_r4 + 0x3c));
    func_0x0c4c80e8();
    func_0x0c4c9188();
    func_0x0c4c7cf0();
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x3c),1,0);
    func_0x0c4c8ef0(*(undefined4 *)(unaff_r4 + 0x40),*(undefined4 *)(unaff_r4 + 0x3c),0xd,0);
    func_0x0c4c9188();
    if (*(char *)(unaff_r4 + 99) != '\0') {
      FUN_0c9a66d8(*(undefined4 *)(unaff_r4 + 0x40));
      cVar1 = *(char *)(unaff_r4 + 0x62);
      goto joined_r0x0c409110;
    }
  }
  cVar1 = *(char *)(unaff_r4 + 0x62);
joined_r0x0c409110:
  if (cVar1 == '\0') {
    return;
  }
  FUN_0c9a66d8(*(undefined4 *)(unaff_r4 + 0x3c));
  return;
}


