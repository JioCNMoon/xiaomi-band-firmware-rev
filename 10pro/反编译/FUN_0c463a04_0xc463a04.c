// FUN_0c463a04 @ 0xc463a04  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c463a04(int param_1,byte *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uStack00000000;
  
  if (param_1 == 0) {
    uStack00000000 = 0x2cb47da8;
LAB_0c463f36:
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21440);
    return 0;
  }
  if (param_2 == (byte *)0x0) {
    uStack00000000 = 0x2cb9cc24;
    goto LAB_0c463f36;
  }
  uStack00000000 = (uint)*param_2;
  FUN_0c130d20(6,0x2cb9cc30,0x2cb9d7e0,0x2cd21440);
  uStack00000000 = *(uint *)(param_2 + 0xc0);
  FUN_0c130d20(6,0x2cb9cc50,0x2cb9d7e0,0x2cd21440);
  uStack00000000 = (uint)param_2[0xbe];
  FUN_0c130d20(6,0x2cb9cc74,0x2cb9d7e0,0x2cd21440);
  uStack00000000 = (uint)param_2[0xbd];
  FUN_0c130d20(6,0x2cb9cc9c,0x2cb9d7e0,0x2cd21440);
  uStack00000000 = (uint)param_2[0xbc];
  FUN_0c130d20(6,0x2cb9ccc0,0x2cb9d7e0,0x2cd21440);
  uStack00000000 = (uint)param_2[0xb6];
  FUN_0c130d20(6,0x2cb9cce8,0x2cb9d7e0,0x2cd21440);
  iVar1 = func_0x0c4c7a40(0xc4);
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 == 0) {
    uStack00000000 = 0x2cb9cd0c;
    goto LAB_0c463f36;
  }
  func_0x0c4c9520(iVar1,0,0xc4);
  func_0x0c4c89d0(*(undefined4 *)(param_1 + 8),param_2,0xc4);
  if (*(int *)(param_2 + 4) == 0) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 4) = 0;
LAB_0c463ad0:
    uStack00000000 = *(uint *)(param_2 + 4);
    FUN_0c130d20(6,0x2cb9cd20,0x2cb9d7e0,0x2cd21440);
    FUN_0c4622b0(*(undefined4 *)(*(int *)(param_1 + 8) + 4));
    if (*(int *)(param_2 + 8) == 0) {
      *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0;
LAB_0c463b22:
      uStack00000000 = *(uint *)(param_2 + 8);
      FUN_0c130d20(6,_FUN_0c463c58,0x2cb9d7e0,0x2cd21440);
      FUN_0c4622b0(*(undefined4 *)(*(int *)(param_1 + 8) + 8));
      if (*(int *)(param_2 + 0x18) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x18) = 0;
      }
      else {
        iVar1 = func_0x0c4c85b0();
        iVar3 = *(int *)(param_1 + 8);
        uVar2 = func_0x0c4c7a40(iVar1 + 1);
        *(undefined4 *)(iVar3 + 0x18) = uVar2;
        iVar1 = *(int *)(param_1 + 8);
        iVar3 = *(int *)(iVar1 + 0x18);
        if (iVar3 == 0) goto LAB_0c463b5a;
        uVar2 = *(undefined4 *)(param_2 + 0x18);
        iVar1 = func_0x0c4c85b0(uVar2);
        func_0x0c4c89d0(iVar3,uVar2,iVar1 + 1);
      }
      uStack00000000 = *(uint *)(param_2 + 0x18);
      FUN_0c130d20(6,0x2cb9cd70,0x2cb9d7e0,0x2cd21440);
      FUN_0c4622b0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x18));
      if (*(int *)(param_2 + 0x28) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x28) = 0;
      }
      else {
        iVar1 = func_0x0c4c85b0();
        iVar3 = *(int *)(param_1 + 8);
        uVar2 = func_0x0c4c7a40(iVar1 + 1);
        *(undefined4 *)(iVar3 + 0x28) = uVar2;
        iVar1 = *(int *)(param_1 + 8);
        iVar3 = *(int *)(iVar1 + 0x28);
        if (iVar3 == 0) goto LAB_0c463b5a;
        uVar2 = *(undefined4 *)(param_2 + 0x28);
        iVar1 = func_0x0c4c85b0(uVar2);
        func_0x0c4c89d0(iVar3,uVar2,iVar1 + 1);
      }
      uStack00000000 = *(uint *)(param_2 + 0x28);
      FUN_0c130d20(6,0x2cb9cda4,0x2cb9d7e0,0x2cd21440);
      FUN_0c4622b0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x28));
      if (*(int *)(param_2 + 0x38) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x38) = 0;
      }
      else {
        iVar1 = func_0x0c4c85b0();
        iVar3 = *(int *)(param_1 + 8);
        uVar2 = func_0x0c4c7a40(iVar1 + 1);
        *(undefined4 *)(iVar3 + 0x38) = uVar2;
        iVar1 = *(int *)(param_1 + 8);
        iVar3 = *(int *)(iVar1 + 0x38);
        if (iVar3 == 0) goto LAB_0c463b5a;
        uVar2 = *(undefined4 *)(param_2 + 0x38);
        iVar1 = func_0x0c4c85b0(uVar2);
        func_0x0c4c89d0(iVar3,uVar2,iVar1 + 1);
      }
      uStack00000000 = *(uint *)(param_2 + 0x38);
      FUN_0c130d20(6,0x2cb9cdd8,0x2cb9d7e0,0x2cd21440);
      FUN_0c4622b0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x38));
      if (*(int *)(param_2 + 0x48) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x48) = 0;
      }
      else {
        iVar1 = func_0x0c4c85b0();
        iVar3 = *(int *)(param_1 + 8);
        uVar2 = func_0x0c4c7a40(iVar1 + 1);
        *(undefined4 *)(iVar3 + 0x48) = uVar2;
        iVar1 = *(int *)(param_1 + 8);
        iVar3 = *(int *)(iVar1 + 0x48);
        if (iVar3 == 0) goto LAB_0c463b5a;
        uVar2 = *(undefined4 *)(param_2 + 0x48);
        iVar1 = func_0x0c4c85b0(uVar2);
        func_0x0c4c89d0(iVar3,uVar2,iVar1 + 1);
      }
      uStack00000000 = *(uint *)(param_2 + 0x48);
      FUN_0c130d20(6,0x2cb9ce04,0x2cb9d7e0,0x2cd21440);
      FUN_0c4622b0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x48));
      iVar1 = *(int *)(param_1 + 8);
      if (*(char *)(iVar1 + 0x5c) == '\0') {
        return 1;
      }
      if (*(int *)(param_2 + 0x60) == 0) {
        *(undefined4 *)(iVar1 + 0x60) = 0;
      }
      else {
        iVar3 = func_0x0c4c85b0();
        uVar2 = func_0x0c4c7a40(iVar3 + 1);
        *(undefined4 *)(iVar1 + 0x60) = uVar2;
        iVar1 = *(int *)(param_1 + 8);
        iVar3 = *(int *)(iVar1 + 0x60);
        if (iVar3 == 0) goto LAB_0c463b5a;
        uVar2 = *(undefined4 *)(param_2 + 0x60);
        iVar1 = func_0x0c4c85b0(uVar2);
        func_0x0c4c89d0(iVar3,uVar2,iVar1 + 1);
      }
      uStack00000000 = *(uint *)(param_2 + 0x60);
      FUN_0c130d20(6,0x2cb9ce3c,0x2cb9d7e0,0x2cd21440);
      FUN_0c4622b0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x60));
      if (*(int *)(param_2 + 0x70) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x70) = 0;
      }
      else {
        iVar1 = func_0x0c4c85b0();
        iVar3 = *(int *)(param_1 + 8);
        uVar2 = func_0x0c4c7a40(iVar1 + 1);
        *(undefined4 *)(iVar3 + 0x70) = uVar2;
        iVar1 = *(int *)(param_1 + 8);
        iVar3 = *(int *)(iVar1 + 0x70);
        if (iVar3 == 0) goto LAB_0c463b5a;
        uVar2 = *(undefined4 *)(param_2 + 0x70);
        iVar1 = func_0x0c4c85b0(uVar2);
        func_0x0c4c89d0(iVar3,uVar2,iVar1 + 1);
      }
      uStack00000000 = *(uint *)(param_2 + 0x70);
      FUN_0c130d20(6,0x2cb9ce6c,0x2cb9d7e0,0x2cd21440);
      FUN_0c4622b0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x70));
      if (*(int *)(param_2 + 0x80) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x80) = 0;
      }
      else {
        iVar1 = func_0x0c4c85b0();
        iVar3 = *(int *)(param_1 + 8);
        uVar2 = func_0x0c4c7a40(iVar1 + 1);
        *(undefined4 *)(iVar3 + 0x80) = uVar2;
        iVar1 = *(int *)(param_1 + 8);
        iVar3 = *(int *)(iVar1 + 0x80);
        if (iVar3 == 0) goto LAB_0c463b5a;
        uVar2 = *(undefined4 *)(param_2 + 0x80);
        iVar1 = func_0x0c4c85b0(uVar2);
        func_0x0c4c89d0(iVar3,uVar2,iVar1 + 1);
      }
      uStack00000000 = *(uint *)(param_2 + 0x80);
      FUN_0c130d20(6,0x2cb9cea0,0x2cb9d7e0,0x2cd21440);
      FUN_0c4622b0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x80));
      if (*(int *)(param_2 + 0x90) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x90) = 0;
      }
      else {
        iVar1 = func_0x0c4c85b0();
        iVar3 = *(int *)(param_1 + 8);
        uVar2 = func_0x0c4c7a40(iVar1 + 1);
        *(undefined4 *)(iVar3 + 0x90) = uVar2;
        iVar1 = *(int *)(param_1 + 8);
        iVar3 = *(int *)(iVar1 + 0x90);
        if (iVar3 == 0) goto LAB_0c463b5a;
        uVar2 = *(undefined4 *)(param_2 + 0x90);
        iVar1 = func_0x0c4c85b0(uVar2);
        func_0x0c4c89d0(iVar3,uVar2,iVar1 + 1);
      }
      uStack00000000 = *(uint *)(param_2 + 0x90);
      FUN_0c130d20(6,0x2cb9ced0,0x2cb9d7e0,0x2cd21440);
      FUN_0c4622b0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x90));
      if (*(int *)(param_2 + 0xa0) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xa0) = 0;
LAB_0c463f04:
        uStack00000000 = *(uint *)(param_2 + 0xa0);
        FUN_0c130d20(6,0x2cb9cf04,0x2cb9d7e0,0x2cd21440);
        FUN_0c4622b0(*(undefined4 *)(*(int *)(param_1 + 8) + 0xa0));
        return 1;
      }
      iVar1 = func_0x0c4c85b0();
      iVar3 = *(int *)(param_1 + 8);
      uVar2 = func_0x0c4c7a40(iVar1 + 1);
      *(undefined4 *)(iVar3 + 0xa0) = uVar2;
      iVar1 = *(int *)(param_1 + 8);
      iVar3 = *(int *)(iVar1 + 0xa0);
      if (iVar3 != 0) {
        uVar2 = *(undefined4 *)(param_2 + 0xa0);
        iVar1 = func_0x0c4c85b0(uVar2);
        func_0x0c4c89d0(iVar3,uVar2,iVar1 + 1);
        goto LAB_0c463f04;
      }
    }
    else {
      iVar1 = func_0x0c4c85b0();
      iVar3 = *(int *)(param_1 + 8);
      uVar2 = func_0x0c4c7a40(iVar1 + 1);
      *(undefined4 *)(iVar3 + 8) = uVar2;
      iVar1 = *(int *)(param_1 + 8);
      iVar3 = *(int *)(iVar1 + 8);
      if (iVar3 != 0) {
        uVar2 = *(undefined4 *)(param_2 + 8);
        iVar1 = func_0x0c4c85b0(uVar2);
        func_0x0c4c89d0(iVar3,uVar2,iVar1 + 1);
        goto LAB_0c463b22;
      }
    }
LAB_0c463b5a:
    if (*(int *)(iVar1 + 4) != 0) {
      func_0x0c4c7aa8();
      iVar1 = *(int *)(param_1 + 8);
    }
  }
  else {
    iVar1 = func_0x0c4c85b0();
    iVar3 = *(int *)(param_1 + 8);
    uVar2 = func_0x0c4c7a40(iVar1 + 1);
    *(undefined4 *)(iVar3 + 4) = uVar2;
    iVar1 = *(int *)(param_1 + 8);
    iVar3 = *(int *)(iVar1 + 4);
    if (iVar3 != 0) {
      uVar2 = *(undefined4 *)(param_2 + 4);
      iVar1 = func_0x0c4c85b0(uVar2);
      func_0x0c4c89d0(iVar3,uVar2,iVar1 + 1);
      goto LAB_0c463ad0;
    }
  }
  *(undefined4 *)(iVar1 + 4) = 0;
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(iVar1 + 8) != 0) {
    func_0x0c4c7aa8();
    iVar1 = *(int *)(param_1 + 8);
  }
  *(undefined4 *)(iVar1 + 8) = 0;
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(iVar1 + 0x18) != 0) {
    func_0x0c4c7aa8();
    iVar1 = *(int *)(param_1 + 8);
  }
  *(undefined4 *)(iVar1 + 0x18) = 0;
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(iVar1 + 0x28) != 0) {
    func_0x0c4c7aa8();
    iVar1 = *(int *)(param_1 + 8);
  }
  *(undefined4 *)(iVar1 + 0x28) = 0;
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(iVar1 + 0x38) != 0) {
    func_0x0c4c7aa8();
    iVar1 = *(int *)(param_1 + 8);
  }
  *(undefined4 *)(iVar1 + 0x38) = 0;
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(iVar1 + 0x48) != 0) {
    func_0x0c4c7aa8();
    iVar1 = *(int *)(param_1 + 8);
  }
  *(undefined4 *)(iVar1 + 0x48) = 0;
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x5c) != '\0') {
    if (*(int *)(iVar1 + 0x60) != 0) {
      func_0x0c4c7aa8(*(int *)(iVar1 + 0x60));
      iVar1 = *(int *)(param_1 + 8);
    }
    *(undefined4 *)(iVar1 + 0x60) = 0;
    iVar1 = *(int *)(param_1 + 8);
    if (*(int *)(iVar1 + 0x70) != 0) {
      func_0x0c4c7aa8();
      iVar1 = *(int *)(param_1 + 8);
    }
    *(undefined4 *)(iVar1 + 0x70) = 0;
    iVar1 = *(int *)(param_1 + 8);
    if (*(int *)(iVar1 + 0x80) != 0) {
      func_0x0c4c7aa8();
      iVar1 = *(int *)(param_1 + 8);
    }
    *(undefined4 *)(iVar1 + 0x80) = 0;
    iVar1 = *(int *)(param_1 + 8);
    if (*(int *)(iVar1 + 0x90) != 0) {
      func_0x0c4c7aa8();
      iVar1 = *(int *)(param_1 + 8);
    }
    *(undefined4 *)(iVar1 + 0x90) = 0;
    iVar1 = *(int *)(param_1 + 8);
    if (*(int *)(iVar1 + 0xa0) != 0) {
      func_0x0c4c7aa8();
      iVar1 = *(int *)(param_1 + 8);
    }
    *(undefined4 *)(iVar1 + 0xa0) = 0;
    if (*(int *)(param_1 + 8) == 0) goto LAB_0c463c22;
  }
  func_0x0c4c7aa8();
LAB_0c463c22:
  *(undefined4 *)(param_1 + 8) = 0;
  return 0;
}


