// FUN_0c463d70 @ 0xc463d70  (thumb)

undefined4 FUN_0c463d70(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int iVar3;
  
  FUN_0c4622b0();
  iVar3 = *(int *)(unaff_r4 + 8);
  if (*(char *)(iVar3 + 0x5c) == '\0') {
    return 1;
  }
  if (*(int *)(unaff_r5 + 0x60) == 0) {
    *(undefined4 *)(iVar3 + 0x60) = 0;
LAB_0c463db4:
    FUN_0c130d20(6,0x2cb9ce3c,0x2cb9d7e0,0x2cd21440);
    FUN_0c4622b0(*(undefined4 *)(*(int *)(unaff_r4 + 8) + 0x60));
    if (*(int *)(unaff_r5 + 0x70) == 0) {
      *(undefined4 *)(*(int *)(unaff_r4 + 8) + 0x70) = 0;
    }
    else {
      iVar3 = func_0x0c4c85b0();
      iVar1 = *(int *)(unaff_r4 + 8);
      uVar2 = func_0x0c4c7a40(iVar3 + 1);
      *(undefined4 *)(iVar1 + 0x70) = uVar2;
      iVar3 = *(int *)(unaff_r4 + 8);
      iVar1 = *(int *)(iVar3 + 0x70);
      if (iVar1 == 0) goto LAB_0c463b5a;
      uVar2 = *(undefined4 *)(unaff_r5 + 0x70);
      iVar3 = func_0x0c4c85b0(uVar2);
      func_0x0c4c89d0(iVar1,uVar2,iVar3 + 1);
    }
    FUN_0c130d20(6,0x2cb9ce6c,0x2cb9d7e0,0x2cd21440);
    FUN_0c4622b0(*(undefined4 *)(*(int *)(unaff_r4 + 8) + 0x70));
    if (*(int *)(unaff_r5 + 0x80) == 0) {
      *(undefined4 *)(*(int *)(unaff_r4 + 8) + 0x80) = 0;
    }
    else {
      iVar3 = func_0x0c4c85b0();
      iVar1 = *(int *)(unaff_r4 + 8);
      uVar2 = func_0x0c4c7a40(iVar3 + 1);
      *(undefined4 *)(iVar1 + 0x80) = uVar2;
      iVar3 = *(int *)(unaff_r4 + 8);
      iVar1 = *(int *)(iVar3 + 0x80);
      if (iVar1 == 0) goto LAB_0c463b5a;
      uVar2 = *(undefined4 *)(unaff_r5 + 0x80);
      iVar3 = func_0x0c4c85b0(uVar2);
      func_0x0c4c89d0(iVar1,uVar2,iVar3 + 1);
    }
    FUN_0c130d20(6,0x2cb9cea0,0x2cb9d7e0,0x2cd21440);
    FUN_0c4622b0(*(undefined4 *)(*(int *)(unaff_r4 + 8) + 0x80));
    if (*(int *)(unaff_r5 + 0x90) == 0) {
      *(undefined4 *)(*(int *)(unaff_r4 + 8) + 0x90) = 0;
    }
    else {
      iVar3 = func_0x0c4c85b0();
      iVar1 = *(int *)(unaff_r4 + 8);
      uVar2 = func_0x0c4c7a40(iVar3 + 1);
      *(undefined4 *)(iVar1 + 0x90) = uVar2;
      iVar3 = *(int *)(unaff_r4 + 8);
      iVar1 = *(int *)(iVar3 + 0x90);
      if (iVar1 == 0) goto LAB_0c463b5a;
      uVar2 = *(undefined4 *)(unaff_r5 + 0x90);
      iVar3 = func_0x0c4c85b0(uVar2);
      func_0x0c4c89d0(iVar1,uVar2,iVar3 + 1);
    }
    FUN_0c130d20(6,0x2cb9ced0,0x2cb9d7e0,0x2cd21440);
    FUN_0c4622b0(*(undefined4 *)(*(int *)(unaff_r4 + 8) + 0x90));
    if (*(int *)(unaff_r5 + 0xa0) == 0) {
      *(undefined4 *)(*(int *)(unaff_r4 + 8) + 0xa0) = 0;
LAB_0c463f04:
      FUN_0c130d20(6,0x2cb9cf04,0x2cb9d7e0,0x2cd21440);
      FUN_0c4622b0(*(undefined4 *)(*(int *)(unaff_r4 + 8) + 0xa0));
      return 1;
    }
    iVar3 = func_0x0c4c85b0();
    iVar1 = *(int *)(unaff_r4 + 8);
    uVar2 = func_0x0c4c7a40(iVar3 + 1);
    *(undefined4 *)(iVar1 + 0xa0) = uVar2;
    iVar3 = *(int *)(unaff_r4 + 8);
    iVar1 = *(int *)(iVar3 + 0xa0);
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(unaff_r5 + 0xa0);
      iVar3 = func_0x0c4c85b0(uVar2);
      func_0x0c4c89d0(iVar1,uVar2,iVar3 + 1);
      goto LAB_0c463f04;
    }
  }
  else {
    iVar1 = func_0x0c4c85b0();
    uVar2 = func_0x0c4c7a40(iVar1 + 1);
    *(undefined4 *)(iVar3 + 0x60) = uVar2;
    iVar3 = *(int *)(unaff_r4 + 8);
    iVar1 = *(int *)(iVar3 + 0x60);
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(unaff_r5 + 0x60);
      iVar3 = func_0x0c4c85b0(uVar2);
      func_0x0c4c89d0(iVar1,uVar2,iVar3 + 1);
      goto LAB_0c463db4;
    }
  }
LAB_0c463b5a:
  if (*(int *)(iVar3 + 4) != 0) {
    func_0x0c4c7aa8();
    iVar3 = *(int *)(unaff_r4 + 8);
  }
  *(undefined4 *)(iVar3 + 4) = 0;
  iVar3 = *(int *)(unaff_r4 + 8);
  if (*(int *)(iVar3 + 8) != 0) {
    func_0x0c4c7aa8();
    iVar3 = *(int *)(unaff_r4 + 8);
  }
  *(undefined4 *)(iVar3 + 8) = 0;
  iVar3 = *(int *)(unaff_r4 + 8);
  if (*(int *)(iVar3 + 0x18) != 0) {
    func_0x0c4c7aa8();
    iVar3 = *(int *)(unaff_r4 + 8);
  }
  *(undefined4 *)(iVar3 + 0x18) = 0;
  iVar3 = *(int *)(unaff_r4 + 8);
  if (*(int *)(iVar3 + 0x28) != 0) {
    func_0x0c4c7aa8();
    iVar3 = *(int *)(unaff_r4 + 8);
  }
  *(undefined4 *)(iVar3 + 0x28) = 0;
  iVar3 = *(int *)(unaff_r4 + 8);
  if (*(int *)(iVar3 + 0x38) != 0) {
    func_0x0c4c7aa8();
    iVar3 = *(int *)(unaff_r4 + 8);
  }
  *(undefined4 *)(iVar3 + 0x38) = 0;
  iVar3 = *(int *)(unaff_r4 + 8);
  if (*(int *)(iVar3 + 0x48) != 0) {
    func_0x0c4c7aa8();
    iVar3 = *(int *)(unaff_r4 + 8);
  }
  *(undefined4 *)(iVar3 + 0x48) = 0;
  iVar3 = *(int *)(unaff_r4 + 8);
  if (*(char *)(iVar3 + 0x5c) != '\0') {
    if (*(int *)(iVar3 + 0x60) != 0) {
      func_0x0c4c7aa8(*(int *)(iVar3 + 0x60));
      iVar3 = *(int *)(unaff_r4 + 8);
    }
    *(undefined4 *)(iVar3 + 0x60) = 0;
    iVar3 = *(int *)(unaff_r4 + 8);
    if (*(int *)(iVar3 + 0x70) != 0) {
      func_0x0c4c7aa8();
      iVar3 = *(int *)(unaff_r4 + 8);
    }
    *(undefined4 *)(iVar3 + 0x70) = 0;
    iVar3 = *(int *)(unaff_r4 + 8);
    if (*(int *)(iVar3 + 0x80) != 0) {
      func_0x0c4c7aa8();
      iVar3 = *(int *)(unaff_r4 + 8);
    }
    *(undefined4 *)(iVar3 + 0x80) = 0;
    iVar3 = *(int *)(unaff_r4 + 8);
    if (*(int *)(iVar3 + 0x90) != 0) {
      func_0x0c4c7aa8();
      iVar3 = *(int *)(unaff_r4 + 8);
    }
    *(undefined4 *)(iVar3 + 0x90) = 0;
    iVar3 = *(int *)(unaff_r4 + 8);
    if (*(int *)(iVar3 + 0xa0) != 0) {
      func_0x0c4c7aa8();
      iVar3 = *(int *)(unaff_r4 + 8);
    }
    *(undefined4 *)(iVar3 + 0xa0) = 0;
    if (*(int *)(unaff_r4 + 8) == 0) goto LAB_0c463c22;
  }
  func_0x0c4c7aa8();
LAB_0c463c22:
  *(undefined4 *)(unaff_r4 + 8) = 0;
  return 0;
}


