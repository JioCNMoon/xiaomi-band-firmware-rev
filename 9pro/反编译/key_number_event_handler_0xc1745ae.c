// key_number_event_handler @ 0xc1745ae  (thumb)

undefined8 key_number_event_handler(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  char in_ZR;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_2,param_1);
  do {
    *(int *)(unaff_r7 + 0xc) = (int)uVar2;
    *(int *)(unaff_r7 + 0x14) = (int)((ulonglong)uVar2 >> 0x20);
    if (in_ZR != '\0') {
      *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r7 + 0x1c) = 3;
LAB_0c174588:
      func_0x0c14c0d0();
      func_0x0c14c0d0();
LAB_0c174552:
      func_0x0c14c0d0();
LAB_0c174558:
      if (unaff_r6 == -1) {
        func_0x0c1530bc();
      }
      func_0x0c14c0d0();
      func_0x0c14c0d0();
      func_0x0c14c0d0();
      func_0x0c14c0d0();
      unaff_r10 = 0;
      unaff_r11 = 6;
LAB_0c174518:
      return CONCAT44(unaff_r11,unaff_r10);
    }
    uVar2 = func_0x0c154fe0();
    iVar1 = (int)((ulonglong)uVar2 >> 0x20);
    *(undefined8 *)(unaff_r7 + 0x18) = uVar2;
    if (iVar1 == 6) goto LAB_0c174588;
    *(int *)(unaff_r7 + 0x38) = (int)uVar2;
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0xc);
    *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x14);
    *(int *)(unaff_r7 + 0x3c) = iVar1;
    uVar2 = func_0x0c15e46c();
    iVar1 = (int)((ulonglong)uVar2 >> 0x20);
    *(int *)(unaff_r7 + 8) = (int)uVar2;
    if (iVar1 == 6) goto LAB_0c174588;
    *(int *)(unaff_r7 + 4) = iVar1;
    func_0x0c14c0d0();
    func_0x0c14c0d0();
    while( true ) {
      func_0x0c14c0d0();
      func_0x0c14c0d0();
      uVar2 = func_0x0c441f5c();
      iVar1 = (int)((ulonglong)uVar2 >> 0x20);
      *(undefined8 *)(unaff_r7 + 0x28) = uVar2;
      if (iVar1 == 6) goto LAB_0c174558;
      if (*(int *)(unaff_r7 + 0x24) != 0) {
        func_0x0c14c0d0();
        func_0x0c14c0d0();
        func_0x0c14c0d0();
        func_0x0c14c0d0();
        goto LAB_0c174518;
      }
      if (*(int *)(unaff_r7 + 0x10) == 0) break;
      uVar2 = func_0x0c15e46c();
      *(int *)(unaff_r7 + 8) = (int)uVar2;
      if ((int)((ulonglong)uVar2 >> 0x20) == 6) goto LAB_0c174552;
    }
    if (iVar1 != -1) {
      func_0x0c14d2cc();
      *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r7 + 0x1c) = 3;
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r7 + 0x14) = 3;
      goto LAB_0c174588;
    }
    uVar2 = func_0x0c154fe0();
    in_ZR = (int)((ulonglong)uVar2 >> 0x20) == 6;
  } while( true );
}


