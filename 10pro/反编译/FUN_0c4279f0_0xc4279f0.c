// FUN_0c4279f0 @ 0xc4279f0  (thumb)

void FUN_0c4279f0(void)

{
  char cVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint uVar3;
  uint *unaff_r8;
  undefined4 *unaff_r9;
  uint uVar4;
  
  FUN_0c141fe0(0);
  uVar4 = *unaff_r8;
  uVar3 = unaff_r8[1];
  const_object_test_onRegister(uVar4,uVar3);
  const_object_test_onRegister(*(undefined4 *)(unaff_r4 + 0xc),0,unaff_r7 + 0x58);
  const_object_test_onRegister(*(undefined4 *)(unaff_r4 + 0x10),0,unaff_r7 + 0x84);
  if (((*(int *)(unaff_r7 + 100) == *(int *)(unaff_r7 + 0xe8)) &&
      (*(int *)(unaff_r7 + 0x68) == *(int *)(unaff_r7 + 0xec))) &&
     (*(int *)(unaff_r7 + 0x6c) == *(int *)(unaff_r7 + 0xf0))) {
    uVar2 = *(uint *)(unaff_r4 + 0xc);
LAB_0c4277e4:
    if ((int)(uint)(uVar4 < uVar2) <= (int)uVar3) {
      uVar2 = *(uint *)(unaff_r4 + 0x10);
      goto LAB_0c427476;
    }
    *(undefined2 *)(unaff_r7 + 0xc) = 0x7af7;
    *(undefined1 *)(unaff_r7 + 0xe) = 0x27;
    func_0x0c4c8a70(*(undefined4 *)(unaff_r6 + 0x38),*(undefined4 *)(unaff_r7 + 0xc),0);
LAB_0c427800:
    if (*(char *)(unaff_r4 + 0x14) != '\0') {
      if (unaff_r5 == 0) goto LAB_0c42780a;
      goto LAB_0c427496;
    }
    if (unaff_r5 == 0) goto LAB_0c42754e;
  }
  else {
    uVar2 = *(uint *)(unaff_r4 + 0xc);
    if ((int)(uint)(uVar2 < uVar4) <= (int)-uVar3) goto LAB_0c4277e4;
    uVar2 = *(uint *)(unaff_r4 + 0x10);
    if ((((*(int *)(unaff_r7 + 0xe8) != *(int *)(unaff_r7 + 0x90)) ||
         (*(int *)(unaff_r7 + 0x94) != *(int *)(unaff_r7 + 0xec))) ||
        (*(int *)(unaff_r7 + 0x98) != *(int *)(unaff_r7 + 0xf0))) &&
       ((int)uVar3 < (int)(uint)(uVar4 < uVar2))) {
      *(undefined2 *)(unaff_r7 + 8) = 0x9999;
      *(undefined1 *)(unaff_r7 + 10) = 0x99;
      func_0x0c4c8a70(*(undefined4 *)(unaff_r6 + 0x38),*(undefined4 *)(unaff_r7 + 8),0);
      goto LAB_0c427800;
    }
LAB_0c427476:
    if ((int)-uVar3 < (int)(uint)(uVar2 < uVar4)) {
      if (unaff_r5 == 0) {
        *(undefined1 *)(unaff_r7 + 0x12) = 0x4e;
        *(undefined2 *)(unaff_r7 + 0x10) = 0x4e4e;
        func_0x0c4c8a70(*(undefined4 *)(unaff_r6 + 0x38),*(undefined4 *)(unaff_r7 + 0x10));
        cVar1 = *(char *)(unaff_r4 + 0x14);
        goto joined_r0x0c427848;
      }
    }
    else if (unaff_r5 == 0) {
      *(undefined1 *)(unaff_r7 + 0x16) = 0x27;
      *(undefined2 *)(unaff_r7 + 0x14) = 0x7af7;
      func_0x0c4c8a70(*(undefined4 *)(unaff_r6 + 0x38),*(undefined4 *)(unaff_r7 + 0x14));
      cVar1 = *(char *)(unaff_r4 + 0x14);
joined_r0x0c427848:
      if (cVar1 == '\0') goto LAB_0c42754e;
LAB_0c42780a:
      *(undefined2 *)(unaff_r7 + 0x20) = 0x7af7;
      *(undefined1 *)(unaff_r7 + 0x22) = 0x27;
      func_0x0c4c8a70(*(undefined4 *)(unaff_r6 + 0x38),*(undefined4 *)(unaff_r7 + 0x20),0);
      goto LAB_0c42754e;
    }
    FUN_0c130d20(3,0x2cb936a8,0x2cb9406c,0x2cd1dcb8);
    if (*(char *)(unaff_r4 + 0x14) != '\0') {
LAB_0c427496:
      *(undefined2 *)(unaff_r7 + 0x28) = 0x9999;
      *(undefined1 *)(unaff_r7 + 0x2a) = 0x99;
      func_0x0c4c8a70(*(undefined4 *)(unaff_r6 + 0x38),*(undefined4 *)(unaff_r7 + 0x28),0);
    }
  }
  *(undefined2 *)unaff_r9 = 0x7af7;
  *(undefined1 *)((int)unaff_r9 + 2) = 0x27;
  func_0x0c4c8a70(*(undefined4 *)(unaff_r6 + 0x38),*unaff_r9,0);
LAB_0c42754e:
  func_0x0c4c9490(*(undefined4 *)(unaff_r6 + 0x38),unaff_r7 + 0x108);
  return;
}


