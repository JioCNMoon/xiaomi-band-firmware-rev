// btn_cb_right_arrow @ 0xc18ea82  (thumb)

void btn_cb_right_arrow(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r4;
  int iVar6;
  undefined1 unaff_r6;
  int unaff_r7;
  int iVar7;
  
  func_0x0c06b0e8();
  uVar4 = *(int *)(unaff_r7 + 8) + 0x1f4000;
  uVar5 = uVar4;
  if (0x600000 < uVar4) {
    uVar5 = 1;
  }
  uRam200be444 = unaff_r6;
  if (0x600000 < uVar4) {
    uRam200be444 = (char)uVar5;
  }
  func_0x0c06b0e8(6,0x2c672ade,0x2c671623);
  FUN_0c187aaa(0x2c67300c,uRam200a1a90,0x200be444);
  do {
    if (*(int *)(unaff_r7 + 8) + 0x1f4000U < 0x600001) {
LAB_0c18e94c:
      func_0x0c0761d8(unaff_r7 + 0x18);
      func_0x0c4833f4(*(undefined4 *)(unaff_r4 + 0x28));
      FUN_0c187300();
      func_0x0c0761d8(unaff_r7 + 0xc);
      return;
    }
    func_0x0c068300(unaff_r7 + 0x24,0x2c7099f7,0x2c67160f,0x200be3b2);
    func_0x0c06b0e8(7,0x2c672aa1,0x2c671623,unaff_r7 + 0x24);
    iVar1 = func_0x0c064138(unaff_r7 + 0x24);
    if (iVar1 == 0) {
      func_0x0c06b0e8(3,0x2c672aee,0x2c671623);
      goto LAB_0c18e94c;
    }
    iVar6 = 0;
    while (pcVar3 = (char *)func_0x0c064198(iVar1), pcVar3 != (char *)0x0) {
      if (*pcVar3 == '\b') {
        uVar2 = func_0x0c0669a4(pcVar3 + 1,0x2c5e42d2);
        func_0x0c06b0e8(7,0x2c672b04,0x2c671623,uVar2);
        if ((iVar6 == 0) || (iVar7 = func_0x0c065b16(uVar2), iVar7 < iVar6)) {
          iVar6 = func_0x0c065b16(uVar2);
        }
      }
    }
    iVar7 = unaff_r7 + 0x98;
    func_0x0c068300(iVar7,0x2c672b15,0x2c67160f,0x200be3b2);
    func_0x0c06b0e8(6,0x2c672b2d,0x2c671623,iVar6);
    func_0x0c2ffc56(iVar7,unaff_r7 + 0x38);
    func_0x0c064a70(iVar7);
    *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) - *(int *)(unaff_r7 + 0x50);
    *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 4) + -1;
    func_0x0c06b0e8(7,0x2c672b4b,0x2c671623,unaff_r7 + 0x24);
    func_0x0c064170(iVar1);
  } while( true );
}


