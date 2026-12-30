// FUN_0c426170 @ 0xc426170  (thumb)

void FUN_0c426170(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  uint uVar4;
  
  if (param_3 < (uint)(param_1 - param_4)) {
    const_object_test_onRegister(param_1 + -0x3c,0,unaff_r7 + 0x84);
    uVar1 = FUN_0c125c38(0x2cb93628);
    FUN_0c12a8bc(unaff_r7 + 0x40,0x13,uVar1,*(int *)(unaff_r7 + 0x68) + 1);
    uVar1 = FUN_0c125c38(0x2cb93628);
    FUN_0c12a8bc(unaff_r7 + 0xdc,0x13,uVar1,*(int *)(unaff_r7 + 0x94) + 1);
    FUN_0c12a8bc(unaff_r7 + 0x108,0x80,0x2cb93640,unaff_r7 + 0x40);
  }
  else {
    uVar1 = FUN_0c125c38(0x2cb93628);
    FUN_0c12a8bc(unaff_r7 + 0xdc,0x13,uVar1,*(int *)(unaff_r7 + 0x68) + 1);
    FUN_0c12a8bc(unaff_r7 + 0x108,0x80,0x2cb4342c,unaff_r7 + 0xdc);
  }
  iVar2 = func_0x0c4c85b0(unaff_r7 + 0x108);
  uVar1 = FUN_0c125c38(0x2cb93648);
  FUN_0c12a8bc(unaff_r7 + 0x108 + iVar2,0x80 - iVar2,0x2cb417c4,uVar1);
  if (*(char *)(unaff_r4 + 0x14) != '\0') {
    *(undefined2 *)(unaff_r7 + 0xdc) = 0x7af7;
    *(undefined1 *)(unaff_r7 + 0xde) = 0x27;
    func_0x0c4c8a70();
    goto LAB_0c4261ea;
  }
  FUN_0c141fe0(0,unaff_r7 + 0x40);
  uVar4 = *(uint *)(unaff_r7 + 0x40);
  iVar2 = *(int *)(unaff_r7 + 0x44);
  const_object_test_onRegister(uVar4,iVar2,unaff_r7 + 0xdc);
  const_object_test_onRegister(*(undefined4 *)(unaff_r4 + 0xc),0,unaff_r7 + 0x58);
  const_object_test_onRegister(*(undefined4 *)(unaff_r4 + 0x10),0,unaff_r7 + 0x84);
  if (((*(int *)(unaff_r7 + 100) == *(int *)(unaff_r7 + 0xe8)) &&
      (*(int *)(unaff_r7 + 0x68) == *(int *)(unaff_r7 + 0xec))) &&
     (*(int *)(unaff_r7 + 0x6c) == *(int *)(unaff_r7 + 0xf0))) {
    uVar3 = *(uint *)(unaff_r4 + 0xc);
LAB_0c4265e4:
    if (iVar2 < (int)(uint)(uVar4 < uVar3)) {
      *(undefined2 *)(unaff_r7 + 0x28) = 0x7af7;
      *(undefined1 *)(unaff_r7 + 0x2a) = 0x27;
      func_0x0c4c8a70();
      goto LAB_0c4261ea;
    }
    uVar3 = *(uint *)(unaff_r4 + 0x10);
  }
  else {
    uVar3 = *(uint *)(unaff_r4 + 0xc);
    if ((int)(uint)(uVar3 < uVar4) <= -iVar2) goto LAB_0c4265e4;
    uVar3 = *(uint *)(unaff_r4 + 0x10);
    if ((((*(int *)(unaff_r7 + 0xe8) != *(int *)(unaff_r7 + 0x90)) ||
         (*(int *)(unaff_r7 + 0x94) != *(int *)(unaff_r7 + 0xec))) ||
        (*(int *)(unaff_r7 + 0x98) != *(int *)(unaff_r7 + 0xf0))) &&
       (iVar2 < (int)(uint)(uVar4 < uVar3))) {
      *(undefined2 *)(unaff_r7 + 0x34) = 0x7af7;
      *(undefined1 *)(unaff_r7 + 0x36) = 0x27;
      func_0x0c4c8a70();
      goto LAB_0c4261ea;
    }
  }
  if (-iVar2 < (int)(uint)(uVar3 < uVar4)) {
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
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    func_0x0c4c8bf8();
  }
  else {
    func_0x0c4c8bf8();
  }
  func_0x0c4c9188();
  func_0x0c4c8090();
  return;
}


