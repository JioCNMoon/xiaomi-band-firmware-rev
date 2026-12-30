// FUN_0c4639ec @ 0xc4639ec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c4639ec(undefined4 param_1,undefined1 *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r5;
  undefined4 unaff_r6;
  int iVar4;
  
  *(int *)param_3 = param_3;
  *(int *)(param_3 + 4) = unaff_r5;
  *(undefined4 *)(param_3 + 8) = unaff_r6;
  uVar1 = (uint)*(byte *)(unaff_r5 + 0x16);
  if (uVar1 == 0) {
    uVar3 = 0x2cb47da8;
LAB_0c463f36:
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21440,uVar3);
    return 0;
  }
  if (param_2 == (undefined1 *)0x0) {
    uVar3 = 0x2cb9cc24;
    goto LAB_0c463f36;
  }
  FUN_0c130d20(6,0x2cb9cc30,0x2cb9d7e0,0x2cd21440,*param_2);
  FUN_0c130d20(6,0x2cb9cc50,0x2cb9d7e0,0x2cd21440,*(undefined4 *)(param_2 + 0xc0));
  FUN_0c130d20(6,0x2cb9cc74,0x2cb9d7e0,0x2cd21440,param_2[0xbe]);
  FUN_0c130d20(6,0x2cb9cc9c,0x2cb9d7e0,0x2cd21440,param_2[0xbd]);
  FUN_0c130d20(6,0x2cb9ccc0,0x2cb9d7e0,0x2cd21440,param_2[0xbc]);
  FUN_0c130d20(6,0x2cb9cce8,0x2cb9d7e0,0x2cd21440,param_2[0xb6]);
  iVar2 = func_0x0c4c7a40(0xc4);
  *(int *)(uVar1 + 8) = iVar2;
  if (iVar2 == 0) {
    uVar3 = 0x2cb9cd0c;
    goto LAB_0c463f36;
  }
  func_0x0c4c9520(iVar2,0,0xc4);
  func_0x0c4c89d0(*(undefined4 *)(uVar1 + 8),param_2,0xc4);
  if (*(int *)(param_2 + 4) == 0) {
    *(undefined4 *)(*(int *)(uVar1 + 8) + 4) = 0;
LAB_0c463ad0:
    FUN_0c130d20(6,0x2cb9cd20,0x2cb9d7e0,0x2cd21440,*(undefined4 *)(param_2 + 4));
    FUN_0c4622b0(*(undefined4 *)(*(int *)(uVar1 + 8) + 4));
    if (*(int *)(param_2 + 8) == 0) {
      *(undefined4 *)(*(int *)(uVar1 + 8) + 8) = 0;
LAB_0c463b22:
      FUN_0c130d20(6,_FUN_0c463c58,0x2cb9d7e0,0x2cd21440,*(undefined4 *)(param_2 + 8));
      FUN_0c4622b0(*(undefined4 *)(*(int *)(uVar1 + 8) + 8));
      if (*(int *)(param_2 + 0x18) == 0) {
        *(undefined4 *)(*(int *)(uVar1 + 8) + 0x18) = 0;
      }
      else {
        iVar2 = func_0x0c4c85b0();
        iVar4 = *(int *)(uVar1 + 8);
        uVar3 = func_0x0c4c7a40(iVar2 + 1);
        *(undefined4 *)(iVar4 + 0x18) = uVar3;
        iVar2 = *(int *)(uVar1 + 8);
        iVar4 = *(int *)(iVar2 + 0x18);
        if (iVar4 == 0) goto LAB_0c463b5a;
        uVar3 = *(undefined4 *)(param_2 + 0x18);
        iVar2 = func_0x0c4c85b0(uVar3);
        func_0x0c4c89d0(iVar4,uVar3,iVar2 + 1);
      }
      FUN_0c130d20(6,0x2cb9cd70,0x2cb9d7e0,0x2cd21440,*(undefined4 *)(param_2 + 0x18));
      FUN_0c4622b0(*(undefined4 *)(*(int *)(uVar1 + 8) + 0x18));
      if (*(int *)(param_2 + 0x28) == 0) {
        *(undefined4 *)(*(int *)(uVar1 + 8) + 0x28) = 0;
      }
      else {
        iVar2 = func_0x0c4c85b0();
        iVar4 = *(int *)(uVar1 + 8);
        uVar3 = func_0x0c4c7a40(iVar2 + 1);
        *(undefined4 *)(iVar4 + 0x28) = uVar3;
        iVar2 = *(int *)(uVar1 + 8);
        iVar4 = *(int *)(iVar2 + 0x28);
        if (iVar4 == 0) goto LAB_0c463b5a;
        uVar3 = *(undefined4 *)(param_2 + 0x28);
        iVar2 = func_0x0c4c85b0(uVar3);
        func_0x0c4c89d0(iVar4,uVar3,iVar2 + 1);
      }
      FUN_0c130d20(6,0x2cb9cda4,0x2cb9d7e0,0x2cd21440,*(undefined4 *)(param_2 + 0x28));
      FUN_0c4622b0(*(undefined4 *)(*(int *)(uVar1 + 8) + 0x28));
      if (*(int *)(param_2 + 0x38) == 0) {
        *(undefined4 *)(*(int *)(uVar1 + 8) + 0x38) = 0;
      }
      else {
        iVar2 = func_0x0c4c85b0();
        iVar4 = *(int *)(uVar1 + 8);
        uVar3 = func_0x0c4c7a40(iVar2 + 1);
        *(undefined4 *)(iVar4 + 0x38) = uVar3;
        iVar2 = *(int *)(uVar1 + 8);
        iVar4 = *(int *)(iVar2 + 0x38);
        if (iVar4 == 0) goto LAB_0c463b5a;
        uVar3 = *(undefined4 *)(param_2 + 0x38);
        iVar2 = func_0x0c4c85b0(uVar3);
        func_0x0c4c89d0(iVar4,uVar3,iVar2 + 1);
      }
      FUN_0c130d20(6,0x2cb9cdd8,0x2cb9d7e0,0x2cd21440,*(undefined4 *)(param_2 + 0x38));
      FUN_0c4622b0(*(undefined4 *)(*(int *)(uVar1 + 8) + 0x38));
      if (*(int *)(param_2 + 0x48) == 0) {
        *(undefined4 *)(*(int *)(uVar1 + 8) + 0x48) = 0;
      }
      else {
        iVar2 = func_0x0c4c85b0();
        iVar4 = *(int *)(uVar1 + 8);
        uVar3 = func_0x0c4c7a40(iVar2 + 1);
        *(undefined4 *)(iVar4 + 0x48) = uVar3;
        iVar2 = *(int *)(uVar1 + 8);
        iVar4 = *(int *)(iVar2 + 0x48);
        if (iVar4 == 0) goto LAB_0c463b5a;
        uVar3 = *(undefined4 *)(param_2 + 0x48);
        iVar2 = func_0x0c4c85b0(uVar3);
        func_0x0c4c89d0(iVar4,uVar3,iVar2 + 1);
      }
      FUN_0c130d20(6,0x2cb9ce04,0x2cb9d7e0,0x2cd21440,*(undefined4 *)(param_2 + 0x48));
      FUN_0c4622b0(*(undefined4 *)(*(int *)(uVar1 + 8) + 0x48));
      iVar2 = *(int *)(uVar1 + 8);
      if (*(char *)(iVar2 + 0x5c) == '\0') {
        return 1;
      }
      if (*(int *)(param_2 + 0x60) == 0) {
        *(undefined4 *)(iVar2 + 0x60) = 0;
      }
      else {
        iVar4 = func_0x0c4c85b0();
        uVar3 = func_0x0c4c7a40(iVar4 + 1);
        *(undefined4 *)(iVar2 + 0x60) = uVar3;
        iVar2 = *(int *)(uVar1 + 8);
        iVar4 = *(int *)(iVar2 + 0x60);
        if (iVar4 == 0) goto LAB_0c463b5a;
        uVar3 = *(undefined4 *)(param_2 + 0x60);
        iVar2 = func_0x0c4c85b0(uVar3);
        func_0x0c4c89d0(iVar4,uVar3,iVar2 + 1);
      }
      FUN_0c130d20(6,0x2cb9ce3c,0x2cb9d7e0,0x2cd21440,*(undefined4 *)(param_2 + 0x60));
      FUN_0c4622b0(*(undefined4 *)(*(int *)(uVar1 + 8) + 0x60));
      if (*(int *)(param_2 + 0x70) == 0) {
        *(undefined4 *)(*(int *)(uVar1 + 8) + 0x70) = 0;
      }
      else {
        iVar2 = func_0x0c4c85b0();
        iVar4 = *(int *)(uVar1 + 8);
        uVar3 = func_0x0c4c7a40(iVar2 + 1);
        *(undefined4 *)(iVar4 + 0x70) = uVar3;
        iVar2 = *(int *)(uVar1 + 8);
        iVar4 = *(int *)(iVar2 + 0x70);
        if (iVar4 == 0) goto LAB_0c463b5a;
        uVar3 = *(undefined4 *)(param_2 + 0x70);
        iVar2 = func_0x0c4c85b0(uVar3);
        func_0x0c4c89d0(iVar4,uVar3,iVar2 + 1);
      }
      FUN_0c130d20(6,0x2cb9ce6c,0x2cb9d7e0,0x2cd21440,*(undefined4 *)(param_2 + 0x70));
      FUN_0c4622b0(*(undefined4 *)(*(int *)(uVar1 + 8) + 0x70));
      if (*(int *)(param_2 + 0x80) == 0) {
        *(undefined4 *)(*(int *)(uVar1 + 8) + 0x80) = 0;
      }
      else {
        iVar2 = func_0x0c4c85b0();
        iVar4 = *(int *)(uVar1 + 8);
        uVar3 = func_0x0c4c7a40(iVar2 + 1);
        *(undefined4 *)(iVar4 + 0x80) = uVar3;
        iVar2 = *(int *)(uVar1 + 8);
        iVar4 = *(int *)(iVar2 + 0x80);
        if (iVar4 == 0) goto LAB_0c463b5a;
        uVar3 = *(undefined4 *)(param_2 + 0x80);
        iVar2 = func_0x0c4c85b0(uVar3);
        func_0x0c4c89d0(iVar4,uVar3,iVar2 + 1);
      }
      FUN_0c130d20(6,0x2cb9cea0,0x2cb9d7e0,0x2cd21440,*(undefined4 *)(param_2 + 0x80));
      FUN_0c4622b0(*(undefined4 *)(*(int *)(uVar1 + 8) + 0x80));
      if (*(int *)(param_2 + 0x90) == 0) {
        *(undefined4 *)(*(int *)(uVar1 + 8) + 0x90) = 0;
      }
      else {
        iVar2 = func_0x0c4c85b0();
        iVar4 = *(int *)(uVar1 + 8);
        uVar3 = func_0x0c4c7a40(iVar2 + 1);
        *(undefined4 *)(iVar4 + 0x90) = uVar3;
        iVar2 = *(int *)(uVar1 + 8);
        iVar4 = *(int *)(iVar2 + 0x90);
        if (iVar4 == 0) goto LAB_0c463b5a;
        uVar3 = *(undefined4 *)(param_2 + 0x90);
        iVar2 = func_0x0c4c85b0(uVar3);
        func_0x0c4c89d0(iVar4,uVar3,iVar2 + 1);
      }
      FUN_0c130d20(6,0x2cb9ced0,0x2cb9d7e0,0x2cd21440,*(undefined4 *)(param_2 + 0x90));
      FUN_0c4622b0(*(undefined4 *)(*(int *)(uVar1 + 8) + 0x90));
      if (*(int *)(param_2 + 0xa0) == 0) {
        *(undefined4 *)(*(int *)(uVar1 + 8) + 0xa0) = 0;
LAB_0c463f04:
        FUN_0c130d20(6,0x2cb9cf04,0x2cb9d7e0,0x2cd21440,*(undefined4 *)(param_2 + 0xa0));
        FUN_0c4622b0(*(undefined4 *)(*(int *)(uVar1 + 8) + 0xa0));
        return 1;
      }
      iVar2 = func_0x0c4c85b0();
      iVar4 = *(int *)(uVar1 + 8);
      uVar3 = func_0x0c4c7a40(iVar2 + 1);
      *(undefined4 *)(iVar4 + 0xa0) = uVar3;
      iVar2 = *(int *)(uVar1 + 8);
      iVar4 = *(int *)(iVar2 + 0xa0);
      if (iVar4 != 0) {
        uVar3 = *(undefined4 *)(param_2 + 0xa0);
        iVar2 = func_0x0c4c85b0(uVar3);
        func_0x0c4c89d0(iVar4,uVar3,iVar2 + 1);
        goto LAB_0c463f04;
      }
    }
    else {
      iVar2 = func_0x0c4c85b0();
      iVar4 = *(int *)(uVar1 + 8);
      uVar3 = func_0x0c4c7a40(iVar2 + 1);
      *(undefined4 *)(iVar4 + 8) = uVar3;
      iVar2 = *(int *)(uVar1 + 8);
      iVar4 = *(int *)(iVar2 + 8);
      if (iVar4 != 0) {
        uVar3 = *(undefined4 *)(param_2 + 8);
        iVar2 = func_0x0c4c85b0(uVar3);
        func_0x0c4c89d0(iVar4,uVar3,iVar2 + 1);
        goto LAB_0c463b22;
      }
    }
LAB_0c463b5a:
    if (*(int *)(iVar2 + 4) != 0) {
      func_0x0c4c7aa8();
      iVar2 = *(int *)(uVar1 + 8);
    }
  }
  else {
    iVar2 = func_0x0c4c85b0();
    iVar4 = *(int *)(uVar1 + 8);
    uVar3 = func_0x0c4c7a40(iVar2 + 1);
    *(undefined4 *)(iVar4 + 4) = uVar3;
    iVar2 = *(int *)(uVar1 + 8);
    iVar4 = *(int *)(iVar2 + 4);
    if (iVar4 != 0) {
      uVar3 = *(undefined4 *)(param_2 + 4);
      iVar2 = func_0x0c4c85b0(uVar3);
      func_0x0c4c89d0(iVar4,uVar3,iVar2 + 1);
      goto LAB_0c463ad0;
    }
  }
  *(undefined4 *)(iVar2 + 4) = 0;
  iVar2 = *(int *)(uVar1 + 8);
  if (*(int *)(iVar2 + 8) != 0) {
    func_0x0c4c7aa8();
    iVar2 = *(int *)(uVar1 + 8);
  }
  *(undefined4 *)(iVar2 + 8) = 0;
  iVar2 = *(int *)(uVar1 + 8);
  if (*(int *)(iVar2 + 0x18) != 0) {
    func_0x0c4c7aa8();
    iVar2 = *(int *)(uVar1 + 8);
  }
  *(undefined4 *)(iVar2 + 0x18) = 0;
  iVar2 = *(int *)(uVar1 + 8);
  if (*(int *)(iVar2 + 0x28) != 0) {
    func_0x0c4c7aa8();
    iVar2 = *(int *)(uVar1 + 8);
  }
  *(undefined4 *)(iVar2 + 0x28) = 0;
  iVar2 = *(int *)(uVar1 + 8);
  if (*(int *)(iVar2 + 0x38) != 0) {
    func_0x0c4c7aa8();
    iVar2 = *(int *)(uVar1 + 8);
  }
  *(undefined4 *)(iVar2 + 0x38) = 0;
  iVar2 = *(int *)(uVar1 + 8);
  if (*(int *)(iVar2 + 0x48) != 0) {
    func_0x0c4c7aa8();
    iVar2 = *(int *)(uVar1 + 8);
  }
  *(undefined4 *)(iVar2 + 0x48) = 0;
  iVar2 = *(int *)(uVar1 + 8);
  if (*(char *)(iVar2 + 0x5c) != '\0') {
    if (*(int *)(iVar2 + 0x60) != 0) {
      func_0x0c4c7aa8(*(int *)(iVar2 + 0x60));
      iVar2 = *(int *)(uVar1 + 8);
    }
    *(undefined4 *)(iVar2 + 0x60) = 0;
    iVar2 = *(int *)(uVar1 + 8);
    if (*(int *)(iVar2 + 0x70) != 0) {
      func_0x0c4c7aa8();
      iVar2 = *(int *)(uVar1 + 8);
    }
    *(undefined4 *)(iVar2 + 0x70) = 0;
    iVar2 = *(int *)(uVar1 + 8);
    if (*(int *)(iVar2 + 0x80) != 0) {
      func_0x0c4c7aa8();
      iVar2 = *(int *)(uVar1 + 8);
    }
    *(undefined4 *)(iVar2 + 0x80) = 0;
    iVar2 = *(int *)(uVar1 + 8);
    if (*(int *)(iVar2 + 0x90) != 0) {
      func_0x0c4c7aa8();
      iVar2 = *(int *)(uVar1 + 8);
    }
    *(undefined4 *)(iVar2 + 0x90) = 0;
    iVar2 = *(int *)(uVar1 + 8);
    if (*(int *)(iVar2 + 0xa0) != 0) {
      func_0x0c4c7aa8();
      iVar2 = *(int *)(uVar1 + 8);
    }
    *(undefined4 *)(iVar2 + 0xa0) = 0;
    if (*(int *)(uVar1 + 8) == 0) goto LAB_0c463c22;
  }
  func_0x0c4c7aa8();
LAB_0c463c22:
  *(undefined4 *)(uVar1 + 8) = 0;
  return 0;
}


