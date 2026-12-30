// FUN_0c436574 @ 0xc436574  (thumb)

void FUN_0c436574(void)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  
  FUN_0c12a8bc();
  if (*(char *)(unaff_r4 + 0x14) != '\0') {
    *(undefined2 *)(unaff_r7 + 8) = 0xaaaa;
    *(undefined1 *)(unaff_r7 + 10) = 0xaa;
    func_0x0c4c8a70();
    goto LAB_0c43620c;
  }
  const_object_test_onRegister(*(undefined4 *)(unaff_r4 + 0xc),0,unaff_r7 + 100);
  const_object_test_onRegister(*(undefined4 *)(unaff_r4 + 0x10),0,unaff_r7 + 0x90);
  if (((*(int *)(unaff_r7 + 0x70) == *(int *)(unaff_r7 + 200)) &&
      (*(int *)(unaff_r7 + 0x74) == *(int *)(unaff_r7 + 0xcc))) &&
     (*(int *)(unaff_r7 + 0x78) == *(int *)(unaff_r7 + 0xd0))) {
    uVar1 = *(uint *)(unaff_r4 + 0xc);
LAB_0c4363a4:
    if (unaff_r8 < (int)(uint)(unaff_r9 < uVar1)) {
      *(undefined2 *)(unaff_r7 + 0x1c) = 0xaaaa;
      *(undefined1 *)(unaff_r7 + 0x1e) = 0xaa;
      func_0x0c4c8a70();
      goto LAB_0c43620c;
    }
    if ((int)(uint)(*(uint *)(unaff_r4 + 0x10) < unaff_r9) <= -unaff_r8) {
LAB_0c4363e8:
      *(undefined2 *)(unaff_r7 + 0x50) = 0x7af7;
      *(undefined1 *)(unaff_r7 + 0x52) = 0x27;
      func_0x0c4c8a70();
      goto LAB_0c43620c;
    }
  }
  else {
    uVar1 = *(uint *)(unaff_r4 + 0xc);
    if ((int)(uint)(uVar1 < unaff_r9) <= -unaff_r8) goto LAB_0c4363a4;
    if ((((*(int *)(unaff_r7 + 200) != *(int *)(unaff_r7 + 0x9c)) ||
         (*(int *)(unaff_r7 + 0xa0) != *(int *)(unaff_r7 + 0xcc))) ||
        (*(int *)(unaff_r7 + 0xa4) != *(int *)(unaff_r7 + 0xd0))) &&
       (unaff_r8 < (int)(uint)(unaff_r9 < *(uint *)(unaff_r4 + 0x10)))) {
      *(undefined2 *)(unaff_r7 + 0x10) = 0xaaaa;
      *(undefined1 *)(unaff_r7 + 0x12) = 0xaa;
      func_0x0c4c8a70();
      goto LAB_0c43620c;
    }
    if ((int)(uint)(*(uint *)(unaff_r4 + 0x10) < unaff_r9) <= -unaff_r8) goto LAB_0c4363e8;
  }
  *(undefined1 *)(unaff_r7 + 0x3e) = 0xaa;
  *(undefined2 *)(unaff_r7 + 0x3c) = 0xaaaa;
  func_0x0c4c8a70();
  FUN_0c3ff898();
LAB_0c43620c:
  func_0x0c4c9490();
  func_0x0c4c8bf8();
  func_0x0c4c9188();
  return;
}


