// FUN_0c426300 @ 0xc426300  (thumb)

void FUN_0c426300(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  uint unaff_r11;
  
  const_object_test_onRegister(*(undefined4 *)(unaff_r4 + 0xc),param_2,unaff_r7 + 0x58);
  const_object_test_onRegister(*(undefined4 *)(unaff_r4 + 0x10));
  if (((*(int *)(unaff_r7 + 100) == *(int *)(unaff_r7 + 0xe8)) &&
      (*(int *)(unaff_r7 + 0x68) == *(int *)(unaff_r7 + 0xec))) &&
     (*(int *)(unaff_r7 + 0x6c) == *(int *)(unaff_r7 + 0xf0))) {
    uVar2 = *(uint *)(unaff_r4 + 0xc);
LAB_0c4265e4:
    if (unaff_r10 < (int)(uint)(unaff_r11 < uVar2)) {
      *(undefined2 *)(unaff_r7 + 0x28) = 0x7af7;
      *(undefined1 *)(unaff_r7 + 0x2a) = 0x27;
      func_0x0c4c8a70();
      goto LAB_0c4261ea;
    }
    uVar2 = *(uint *)(unaff_r4 + 0x10);
  }
  else {
    uVar2 = *(uint *)(unaff_r4 + 0xc);
    if ((int)(uint)(uVar2 < unaff_r11) <= -unaff_r10) goto LAB_0c4265e4;
    uVar2 = *(uint *)(unaff_r4 + 0x10);
    if ((((*(int *)(unaff_r7 + 0xe8) != *(int *)(unaff_r7 + 0x90)) ||
         (*(int *)(unaff_r7 + 0x94) != *(int *)(unaff_r7 + 0xec))) ||
        (*(int *)(unaff_r7 + 0x98) != *(int *)(unaff_r7 + 0xf0))) &&
       (unaff_r10 < (int)(uint)(unaff_r11 < uVar2))) {
      *(undefined2 *)(unaff_r7 + 0x34) = 0x7af7;
      *(undefined1 *)(unaff_r7 + 0x36) = 0x27;
      func_0x0c4c8a70();
      goto LAB_0c4261ea;
    }
  }
  if (-unaff_r10 < (int)(uint)(uVar2 < unaff_r11)) {
    if ((unaff_r8 == 0) || (*(int *)(unaff_r7 + 0xc) == *(int *)(unaff_r7 + 8))) {
      *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
      func_0x0c4c8a70();
      FUN_0c3ff898();
      goto LAB_0c4261ea;
    }
  }
  else if (unaff_r8 == 0) {
    *(undefined2 *)(unaff_r7 + 0x14) = 0x7af7;
    *(undefined1 *)(unaff_r7 + 0x16) = 0x27;
    func_0x0c4c8a70();
    goto LAB_0c4261ea;
  }
  FUN_0c130d20(3,0x2cb936a8,0x2cb9406c,0x2cd1dc0c);
LAB_0c4261ea:
  func_0x0c4c9490();
  iVar1 = FUN_0c3fb834();
  if (iVar1 == 0) {
    func_0x0c4c8bf8();
  }
  else {
    func_0x0c4c8bf8();
  }
  func_0x0c4c9188();
  func_0x0c4c8090();
  return;
}


