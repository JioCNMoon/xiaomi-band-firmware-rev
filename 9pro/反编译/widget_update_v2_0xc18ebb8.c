// widget_update_v2 @ 0xc18ebb8  (thumb)

void widget_update_v2(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r7;
  int iVar4;
  
  do {
    func_0x0c064170(param_1);
    if (*(int *)(unaff_r7 + 8) + 0x1f4000U < 0x600001) {
LAB_0c18eb18:
      func_0x0c0761d8(unaff_r7 + 0x18);
      func_0x0c4833f4(*(undefined4 *)(unaff_r4 + 0x28));
      FUN_0c187300();
      func_0x0c0761d8(unaff_r7 + 0xc);
      return;
    }
    func_0x0c068300(unaff_r7 + 0x24,0x2c7099f7);
    func_0x0c06b0e8(7,0x2c672aa1,0x2c671623,unaff_r7 + 0x24);
    param_1 = func_0x0c064138(unaff_r7 + 0x24);
    if (param_1 == 0) {
      func_0x0c06b0e8(3,0x2c672aee,0x2c671623);
      goto LAB_0c18eb18;
    }
    iVar3 = 0;
    while (pcVar2 = (char *)func_0x0c064198(param_1), pcVar2 != (char *)0x0) {
      if (*pcVar2 == '\b') {
        uVar1 = func_0x0c0669a4(pcVar2 + 1,0x2c5e42d2);
        func_0x0c06b0e8(7,0x2c672b04,0x2c671623,uVar1);
        if ((iVar3 == 0) || (iVar4 = func_0x0c065b16(uVar1), iVar4 < iVar3)) {
          iVar3 = func_0x0c065b16(uVar1);
        }
      }
    }
    iVar4 = unaff_r7 + 0x98;
    func_0x0c068300(iVar4,0x2c672b15);
    func_0x0c06b0e8(6,0x2c672b2d,0x2c671623,iVar3);
    func_0x0c2ffc56(iVar4,unaff_r7 + 0x38);
    func_0x0c064a70(iVar4);
    *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) - *(int *)(unaff_r7 + 0x50);
    *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 4) + -1;
    func_0x0c06b0e8(7,0x2c672b4b,0x2c671623,unaff_r7 + 0x24);
  } while( true );
}


