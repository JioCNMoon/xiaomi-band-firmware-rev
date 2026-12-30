// FUN_0c43625c @ 0xc43625c  (thumb)

void FUN_0c43625c(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  
  FUN_0c12a8bc(unaff_r7 + 0xe8);
  iVar1 = func_0x0c4c85b0(unaff_r7 + 0xe8);
  uVar2 = FUN_0c125c38(0x2cb93648);
  FUN_0c12a8bc(unaff_r7 + 0xe8 + iVar1,0x80 - iVar1,0x2cb417c4,uVar2);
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
    uVar3 = *(uint *)(unaff_r4 + 0xc);
LAB_0c4363a4:
    if (unaff_r8 < (int)(uint)(unaff_r9 < uVar3)) {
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
    uVar3 = *(uint *)(unaff_r4 + 0xc);
    if ((int)(uint)(uVar3 < unaff_r9) <= -unaff_r8) goto LAB_0c4363a4;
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


