// FUN_0c426158 @ 0xc426158  (thumb)

void FUN_0c426158(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  uint uVar6;
  int iVar7;
  
  func_0x0c4c8628();
  if (*(char *)(unaff_r4 + 0x14) == '\0') {
    if (((*(int *)(unaff_r7 + 100) == *(int *)(unaff_r7 + 0x90)) &&
        (*(int *)(unaff_r7 + 0x68) == *(int *)(unaff_r7 + 0x94))) &&
       (*(int *)(unaff_r7 + 0x6c) == *(int *)(unaff_r7 + 0x98))) {
      if (unaff_r8 == 0) {
        uVar2 = FUN_0c125c38(uRam2cd1a69c);
        FUN_0c12a8bc(unaff_r7 + 0x108,0x80,0x2cb4342c,uVar2);
      }
      else {
        uVar2 = FUN_0c125c38(0x2cb93628);
        FUN_0c12a8bc(unaff_r7 + 0xdc,0x13,uVar2,*(int *)(unaff_r7 + 0x68) + 1);
        FUN_0c12a8bc(unaff_r7 + 0x108,0x80,0x2cb4342c,unaff_r7 + 0xdc);
      }
      readjust_scroll(unaff_r7 + 0x34,10);
      if (*(char *)(unaff_r7 + 0x34) != '\x01') {
        iVar3 = FUN_0c3fb834();
        if (iVar3 == 0) {
          iVar3 = func_0x0c4c85b0(unaff_r7 + 0x108);
          FUN_0c12a8bc(iVar3 + unaff_r7 + 0x108,0x80 - iVar3,0x2cb93658,*(undefined4 *)(unaff_r7 + 0x60));
        }
        else {
          iVar3 = func_0x0c4c85b0(unaff_r7 + 0x108);
          FUN_0c12a8bc(iVar3 + unaff_r7 + 0x108,0x80 - iVar3,0x2cb93658,*(undefined4 *)(unaff_r7 + 0x5c));
        }
        goto LAB_0c4261c4;
      }
      iVar7 = *(int *)(unaff_r7 + 0x60);
      iVar3 = *(int *)(unaff_r7 + 0x8c);
      uVar2 = *(undefined4 *)(unaff_r7 + 0x5c);
      if (iVar7 < 0xc) {
        if (iVar7 == 0) {
          iVar7 = 0xc;
        }
        *(undefined4 *)(unaff_r7 + 4) = uVar2;
        if (iVar3 < 0xc) {
          if (iVar3 == 0) {
            iVar3 = 0xc;
          }
          uVar2 = FUN_0c125c38(0x2cb9366c);
LAB_0c42679a:
          FUN_0c12a8bc(unaff_r7 + 0x40,0x13,uVar2,iVar7);
          uVar2 = 0x2cb9366c;
          goto LAB_0c4267a6;
        }
        if (iVar3 == 0xc) {
          iVar3 = 0x18;
        }
        uVar2 = FUN_0c125c38(0x2cb9366c);
        FUN_0c12a8bc(unaff_r7 + 0x40,0x13,uVar2,iVar7);
        uVar2 = FUN_0c125c38(0x2cb93688);
        iVar3 = iVar3 + -0xc;
      }
      else {
        if (iVar3 < 0xc) {
          if (iVar7 == 0xc) {
            iVar7 = 0x18;
          }
          *(undefined4 *)(unaff_r7 + 4) = uVar2;
          if (iVar3 == 0) {
            iVar3 = 0xc;
          }
          uVar2 = FUN_0c125c38(0x2cb93688);
          iVar7 = iVar7 + -0xc;
          goto LAB_0c42679a;
        }
        if (iVar7 != 0xc) {
          iVar7 = iVar7 + -0xc;
        }
        if (iVar3 != 0xc) {
          iVar3 = iVar3 + -0xc;
        }
        *(undefined4 *)(unaff_r7 + 4) = uVar2;
        uVar2 = FUN_0c125c38(0x2cb93688);
        FUN_0c12a8bc(unaff_r7 + 0x40,0x13,uVar2,iVar7);
        uVar2 = 0x2cb93688;
LAB_0c4267a6:
        uVar2 = FUN_0c125c38(uVar2);
      }
      FUN_0c12a8bc(unaff_r7 + 0xdc,0x13,uVar2,iVar3);
      iVar3 = func_0x0c4c85b0(unaff_r7 + 0x108);
      FUN_0c12a8bc(iVar3 + unaff_r7 + 0x108,0x80 - iVar3,0x2cb93680,unaff_r7 + 0x40);
      goto LAB_0c4261c4;
    }
    readjust_scroll(unaff_r7 + 0x20,10);
    if (*(char *)(unaff_r7 + 0x20) == '\x01') {
      iVar7 = *(int *)(unaff_r7 + 0x60);
      iVar3 = *(int *)(unaff_r7 + 0x8c);
      uVar2 = *(undefined4 *)(unaff_r7 + 0x5c);
      if (iVar7 < 0xc) {
        if (0xb < iVar3) {
          if (iVar7 == 0) {
            iVar7 = 0xc;
          }
          uVar4 = 0x2cb9366c;
          if (iVar3 != 0xc) {
            iVar3 = iVar3 + -0xc;
          }
          *(undefined4 *)(unaff_r7 + 4) = uVar2;
          goto LAB_0c42639e;
        }
        if (iVar7 == 0) {
          iVar7 = 0xc;
        }
        if (iVar3 == 0) {
          iVar3 = 0xc;
        }
        uVar4 = 0x2cb9366c;
        *(undefined4 *)(unaff_r7 + 4) = uVar2;
LAB_0c426504:
        uVar2 = FUN_0c125c38(uVar4);
        FUN_0c12a8bc(unaff_r7 + 0x40,0x13,uVar2,iVar7);
        uVar2 = 0x2cb9366c;
      }
      else {
        if (iVar3 < 0xc) {
          if (iVar7 != 0xc) {
            iVar7 = iVar7 + -0xc;
          }
          if (iVar3 == 0) {
            iVar3 = 0xc;
          }
          uVar4 = 0x2cb93688;
          *(undefined4 *)(unaff_r7 + 4) = uVar2;
          goto LAB_0c426504;
        }
        if (iVar7 != 0xc) {
          iVar7 = iVar7 + -0xc;
        }
        uVar4 = 0x2cb93688;
        if (iVar3 != 0xc) {
          iVar3 = iVar3 + -0xc;
        }
        *(undefined4 *)(unaff_r7 + 4) = uVar2;
LAB_0c42639e:
        uVar2 = FUN_0c125c38(uVar4);
        FUN_0c12a8bc(unaff_r7 + 0x40,0x13,uVar2,iVar7);
        uVar2 = 0x2cb93688;
      }
      uVar2 = FUN_0c125c38(uVar2);
      FUN_0c12a8bc(unaff_r7 + 0xdc,0x13,uVar2,iVar3);
      uVar2 = FUN_0c125c38(0x2cb93628);
      FUN_0c12a8bc(unaff_r7 + 0x28,9,uVar2,*(int *)(unaff_r7 + 0x68) + 1);
      uVar2 = FUN_0c125c38(0x2cb93628);
      FUN_0c12a8bc(unaff_r7 + 0x34,9,uVar2,*(int *)(unaff_r7 + 0x94) + 1);
      iVar3 = func_0x0c4c85b0(unaff_r7 + 0x108);
      FUN_0c12a8bc(iVar3 + unaff_r7 + 0x108,0x80 - iVar3,0x2cb9369c,unaff_r7 + 0x28);
      goto LAB_0c4261c4;
    }
    iVar3 = FUN_0c3fb834();
    if (iVar3 == 0) {
      FUN_0c12a8bc(unaff_r7 + 0x40,0x13,0x2cbe5ea4,*(undefined4 *)(unaff_r7 + 0x60));
      FUN_0c12a8bc(unaff_r7 + 0xdc,0x13,0x2cbe5ea4,*(undefined4 *)(unaff_r7 + 0x8c));
    }
    else {
      FUN_0c12a8bc(unaff_r7 + 0x40,0x13,0x2cbe5ea4,*(undefined4 *)(unaff_r7 + 0x5c));
      FUN_0c12a8bc(unaff_r7 + 0xdc,0x13,0x2cbe5ea4,*(undefined4 *)(unaff_r7 + 0x88));
    }
    uVar2 = FUN_0c125c38(0x2cb93628);
    FUN_0c12a8bc(unaff_r7 + 0x28,9,uVar2,*(int *)(unaff_r7 + 0x68) + 1);
    uVar2 = FUN_0c125c38(0x2cb93628);
    FUN_0c12a8bc(unaff_r7 + 0x34,9,uVar2,*(int *)(unaff_r7 + 0x94) + 1);
    FUN_0c12a8bc(unaff_r7 + 0x108,0x80,0x2cb9369c,unaff_r7 + 0x28);
    cVar1 = *(char *)(unaff_r4 + 0x14);
  }
  else {
    if (unaff_r8 == 0) {
      uVar2 = FUN_0c125c38(uRam2cd1a69c);
      FUN_0c12a8bc(unaff_r7 + 0x108,0x80,0x2cb4342c,uVar2);
    }
    else if ((uint)(*(int *)(unaff_r4 + 0x10) - *(int *)(unaff_r4 + 0xc)) < 0x15181) {
      uVar2 = FUN_0c125c38(0x2cb93628);
      FUN_0c12a8bc(unaff_r7 + 0xdc,0x13,uVar2,*(int *)(unaff_r7 + 0x68) + 1);
      FUN_0c12a8bc(unaff_r7 + 0x108,0x80,0x2cb4342c,unaff_r7 + 0xdc);
    }
    else {
      const_object_test_onRegister(*(int *)(unaff_r4 + 0x10) + -0x3c,0,unaff_r7 + 0x84);
      uVar2 = FUN_0c125c38(0x2cb93628);
      FUN_0c12a8bc(unaff_r7 + 0x40,0x13,uVar2,*(int *)(unaff_r7 + 0x68) + 1);
      uVar2 = FUN_0c125c38(0x2cb93628);
      FUN_0c12a8bc(unaff_r7 + 0xdc,0x13,uVar2,*(int *)(unaff_r7 + 0x94) + 1);
      FUN_0c12a8bc(unaff_r7 + 0x108,0x80,0x2cb93640,unaff_r7 + 0x40);
    }
    iVar3 = func_0x0c4c85b0(unaff_r7 + 0x108);
    uVar2 = FUN_0c125c38(0x2cb93648);
    FUN_0c12a8bc(unaff_r7 + 0x108 + iVar3,0x80 - iVar3,0x2cb417c4,uVar2);
LAB_0c4261c4:
    cVar1 = *(char *)(unaff_r4 + 0x14);
  }
  if (cVar1 != '\0') {
    *(undefined2 *)(unaff_r7 + 0xdc) = 0x7af7;
    *(undefined1 *)(unaff_r7 + 0xde) = 0x27;
    func_0x0c4c8a70();
    goto LAB_0c4261ea;
  }
  FUN_0c141fe0(0,unaff_r7 + 0x40);
  uVar6 = *(uint *)(unaff_r7 + 0x40);
  iVar3 = *(int *)(unaff_r7 + 0x44);
  const_object_test_onRegister(uVar6,iVar3,unaff_r7 + 0xdc);
  const_object_test_onRegister(*(undefined4 *)(unaff_r4 + 0xc),0,unaff_r7 + 0x58);
  const_object_test_onRegister(*(undefined4 *)(unaff_r4 + 0x10),0,unaff_r7 + 0x84);
  if (((*(int *)(unaff_r7 + 100) == *(int *)(unaff_r7 + 0xe8)) &&
      (*(int *)(unaff_r7 + 0x68) == *(int *)(unaff_r7 + 0xec))) &&
     (*(int *)(unaff_r7 + 0x6c) == *(int *)(unaff_r7 + 0xf0))) {
    uVar5 = *(uint *)(unaff_r4 + 0xc);
LAB_0c4265e4:
    if (iVar3 < (int)(uint)(uVar6 < uVar5)) {
      *(undefined2 *)(unaff_r7 + 0x28) = 0x7af7;
      *(undefined1 *)(unaff_r7 + 0x2a) = 0x27;
      func_0x0c4c8a70();
      goto LAB_0c4261ea;
    }
    uVar5 = *(uint *)(unaff_r4 + 0x10);
  }
  else {
    uVar5 = *(uint *)(unaff_r4 + 0xc);
    if ((int)(uint)(uVar5 < uVar6) <= -iVar3) goto LAB_0c4265e4;
    uVar5 = *(uint *)(unaff_r4 + 0x10);
    if ((((*(int *)(unaff_r7 + 0xe8) != *(int *)(unaff_r7 + 0x90)) ||
         (*(int *)(unaff_r7 + 0x94) != *(int *)(unaff_r7 + 0xec))) ||
        (*(int *)(unaff_r7 + 0x98) != *(int *)(unaff_r7 + 0xf0))) &&
       (iVar3 < (int)(uint)(uVar6 < uVar5))) {
      *(undefined2 *)(unaff_r7 + 0x34) = 0x7af7;
      *(undefined1 *)(unaff_r7 + 0x36) = 0x27;
      func_0x0c4c8a70();
      goto LAB_0c4261ea;
    }
  }
  if (-iVar3 < (int)(uint)(uVar5 < uVar6)) {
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
  iVar3 = FUN_0c3fb834();
  if (iVar3 == 0) {
    func_0x0c4c8bf8();
  }
  else {
    func_0x0c4c8bf8();
  }
  func_0x0c4c9188();
  func_0x0c4c8090();
  return;
}


