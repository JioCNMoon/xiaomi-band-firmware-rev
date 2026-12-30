// FUN_0c42730c @ 0xc42730c  (thumb)

void FUN_0c42730c(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int iVar8;
  uint uVar9;
  
  unaff_r7[6] = param_1;
  unaff_r7[7] = param_2;
  puVar2 = (undefined4 *)FUN_0c134990(unaff_r7 + 6);
  uVar4 = puVar2[1];
  uVar5 = puVar2[2];
  uVar6 = puVar2[3];
  unaff_r7[0x2c] = *puVar2;
  unaff_r7[0x2d] = uVar4;
  unaff_r7[0x2e] = uVar5;
  unaff_r7[0x2f] = uVar6;
  uVar4 = puVar2[5];
  uVar5 = puVar2[6];
  uVar6 = puVar2[7];
  unaff_r7[0x30] = puVar2[4];
  unaff_r7[0x31] = uVar4;
  unaff_r7[0x32] = uVar5;
  unaff_r7[0x33] = uVar6;
  uVar4 = puVar2[9];
  uVar5 = puVar2[10];
  unaff_r7[0x34] = puVar2[8];
  unaff_r7[0x35] = uVar4;
  unaff_r7[0x36] = uVar5;
  FUN_0c134b24(unaff_r7 + 0x2c);
  if (*(char *)(unaff_r4 + 0x14) != '\0') {
    iVar3 = unaff_r7[0x31];
    iVar8 = unaff_r7[0x1b] - iVar3;
    if (0 < iVar8) goto LAB_0c427562;
    if (unaff_r5 == 0) goto LAB_0c42757e;
LAB_0c4274dc:
    if ((uint)(*(int *)(unaff_r4 + 0x10) - *(int *)(unaff_r4 + 0xc)) < 0x15181) {
      uVar4 = FUN_0c125c38(0x2cb9348c);
      FUN_0c12a8bc(unaff_r7 + 0x37,0x13,uVar4,unaff_r7[0x1a] + 1);
      FUN_0c12a8bc(unaff_r7 + 0x42,0x80,0x2cb4342c,unaff_r7 + 0x37);
    }
    else {
      const_object_test_onRegister(*(int *)(unaff_r4 + 0x10) + -0x3c,0,unaff_r7 + 0x21);
      uVar4 = FUN_0c125c38(0x2cb9348c);
      FUN_0c12a8bc(unaff_r7 + 0x10,0x13,uVar4,unaff_r7[0x1a] + 1);
      uVar4 = FUN_0c125c38(0x2cb9348c);
      FUN_0c12a8bc(unaff_r7 + 0x37,0x13,uVar4,unaff_r7[0x25] + 1);
      FUN_0c12a8bc(unaff_r7 + 0x42,0x80,0x2cb93640,unaff_r7 + 0x10);
    }
LAB_0c427512:
    *(undefined1 *)((int)unaff_r7 + 0xde) = 0x99;
    *(undefined2 *)(unaff_r7 + 0x37) = 0x9999;
    func_0x0c4c8a70(*(undefined4 *)(unaff_r6 + 0x38),unaff_r7[0x37],0);
    iVar3 = func_0x0c4c85b0(unaff_r7 + 0x42);
    uVar4 = FUN_0c125c38(0x2cb93648);
    FUN_0c12a8bc((int)unaff_r7 + iVar3 + 0x108,0x80 - iVar3,0x2cb417c4,uVar4);
    goto LAB_0c42754e;
  }
  iVar3 = unaff_r7[0x31];
  iVar8 = unaff_r7[0x1b] - iVar3;
  unaff_r5 = unaff_r7[0x1d] - unaff_r7[0x33];
  if (0 < iVar8) {
LAB_0c427562:
    iVar3 = FUN_0c42c958(iVar3 + 0x76c);
    unaff_r5 = iVar8 * (iVar3 + 0x16d) + unaff_r5;
    if (*(char *)(unaff_r4 + 0x14) != '\0') {
      if (unaff_r5 != 0) goto LAB_0c4274dc;
LAB_0c42757e:
      uVar4 = FUN_0c125c38(0x2cb937c0);
      FUN_0c12a8bc(unaff_r7 + 0x42,0x80,0x2cb4342c,uVar4);
      goto LAB_0c427512;
    }
  }
  if (((unaff_r7[0x19] == unaff_r7[0x24]) && (unaff_r7[0x1a] == unaff_r7[0x25])) &&
     (unaff_r7[0x1b] == unaff_r7[0x26])) {
    if (unaff_r5 == 0) {
      uVar4 = FUN_0c125c38(0x2cb937c0);
      FUN_0c12a8bc(unaff_r7 + 0x42,0x80,0x2cb4342c,uVar4);
    }
    else {
      uVar4 = FUN_0c125c38(0x2cb9348c);
      FUN_0c12a8bc(unaff_r7 + 0x37,0x13,uVar4,unaff_r7[0x1a] + 1);
      FUN_0c12a8bc(unaff_r7 + 0x42,0x80,0x2cb4342c,unaff_r7 + 0x37);
    }
    readjust_scroll(unaff_r7 + 0xd,10);
    if (*(char *)(unaff_r7 + 0xd) == '\x01') {
      iVar8 = unaff_r7[0x18];
      iVar3 = unaff_r7[0x23];
      uVar4 = unaff_r7[0x17];
      unaff_r7[1] = unaff_r7[0x22];
      if (iVar8 < 0xc) {
        if (iVar8 == 0) {
          iVar8 = 0xc;
        }
        *unaff_r7 = uVar4;
        if (iVar3 < 0xc) {
          if (iVar3 == 0) {
            iVar3 = 0xc;
          }
          uVar4 = FUN_0c125c38(0x2cb9366c);
LAB_0c4279a8:
          FUN_0c12a8bc(unaff_r7 + 0x10,0x13,uVar4,iVar8);
          uVar4 = 0x2cb9366c;
          goto LAB_0c4279b6;
        }
        if (iVar3 == 0xc) {
          iVar3 = 0x18;
        }
        uVar4 = FUN_0c125c38(0x2cb9366c);
        FUN_0c12a8bc(unaff_r7 + 0x10,0x13,uVar4,iVar8);
        uVar4 = FUN_0c125c38(0x2cb93688);
        iVar3 = iVar3 + -0xc;
      }
      else {
        if (iVar3 < 0xc) {
          if (iVar8 == 0xc) {
            iVar8 = 0x18;
          }
          *unaff_r7 = uVar4;
          if (iVar3 == 0) {
            iVar3 = 0xc;
          }
          uVar4 = FUN_0c125c38(0x2cb93688);
          iVar8 = iVar8 + -0xc;
          goto LAB_0c4279a8;
        }
        if (iVar8 != 0xc) {
          iVar8 = iVar8 + -0xc;
        }
        if (iVar3 != 0xc) {
          iVar3 = iVar3 + -0xc;
        }
        *unaff_r7 = uVar4;
        uVar4 = FUN_0c125c38(0x2cb93688);
        FUN_0c12a8bc(unaff_r7 + 0x10,0x13,uVar4,iVar8);
        uVar4 = 0x2cb93688;
LAB_0c4279b6:
        uVar4 = FUN_0c125c38(uVar4);
      }
      FUN_0c12a8bc(unaff_r7 + 0x37,0x13,uVar4,iVar3);
      iVar3 = func_0x0c4c85b0(unaff_r7 + 0x42);
      FUN_0c12a8bc((int)unaff_r7 + iVar3 + 0x108,0x80 - iVar3,0x2cb93680,unaff_r7 + 0x10);
    }
    else {
      iVar3 = FUN_0c3fb834();
      if (iVar3 == 0) {
        iVar3 = func_0x0c4c85b0(unaff_r7 + 0x42);
        FUN_0c12a8bc((int)unaff_r7 + iVar3 + 0x108,0x80,0x2cb93658,unaff_r7[0x18]);
      }
      else {
        iVar3 = func_0x0c4c85b0(unaff_r7 + 0x42);
        FUN_0c12a8bc((int)unaff_r7 + iVar3 + 0x108,0x80,0x2cb93658,unaff_r7[0x17]);
      }
    }
  }
  else {
    readjust_scroll(unaff_r7 + 8,10);
    if (*(char *)(unaff_r7 + 8) != '\x01') {
      iVar3 = FUN_0c3fb834();
      if (iVar3 == 0) {
        FUN_0c12a8bc(unaff_r7 + 0x10,0x13,0x2cbe5ea4,unaff_r7[0x18]);
        FUN_0c12a8bc(unaff_r7 + 0x37,0x13,0x2cbe5ea4,unaff_r7[0x23]);
      }
      else {
        FUN_0c12a8bc(unaff_r7 + 0x10,0x13,0x2cbe5ea4,unaff_r7[0x17]);
        FUN_0c12a8bc(unaff_r7 + 0x37,0x13,0x2cbe5ea4,unaff_r7[0x22]);
      }
      uVar4 = FUN_0c125c38(0x2cb9348c);
      FUN_0c12a8bc(unaff_r7 + 10,9,uVar4,unaff_r7[0x1a] + 1);
      uVar4 = FUN_0c125c38(0x2cb9348c);
      FUN_0c12a8bc(unaff_r7 + 0xd,9,uVar4,unaff_r7[0x25] + 1);
      FUN_0c12a8bc(unaff_r7 + 0x42,0x80,0x2cb9369c,unaff_r7 + 10);
      goto LAB_0c427414;
    }
    iVar3 = unaff_r7[0x18];
    iVar8 = unaff_r7[0x23];
    if (iVar3 < 0xc) {
      if (iVar3 == 0) {
        iVar3 = 0xc;
      }
      if (0xb < iVar8) {
        uVar4 = 0x2cb9366c;
        if (iVar8 != 0xc) {
          iVar8 = iVar8 + -0xc;
        }
        goto LAB_0c4275c8;
      }
      if (iVar8 == 0) {
        iVar8 = 0xc;
      }
      uVar4 = 0x2cb9366c;
LAB_0c427658:
      uVar4 = FUN_0c125c38(uVar4);
      FUN_0c12a8bc(unaff_r7 + 0x10,0x13,uVar4,iVar3);
      uVar4 = 0x2cb9366c;
    }
    else {
      if (iVar8 < 0xc) {
        if (iVar3 != 0xc) {
          iVar3 = iVar3 + -0xc;
        }
        if (iVar8 == 0) {
          iVar8 = 0xc;
        }
        uVar4 = 0x2cb93688;
        goto LAB_0c427658;
      }
      if (iVar3 != 0xc) {
        iVar3 = iVar3 + -0xc;
      }
      uVar4 = 0x2cb93688;
      if (iVar8 != 0xc) {
        iVar8 = iVar8 + -0xc;
      }
LAB_0c4275c8:
      uVar4 = FUN_0c125c38(uVar4);
      FUN_0c12a8bc(unaff_r7 + 0x10,0x13,uVar4,iVar3);
      uVar4 = 0x2cb93688;
    }
    uVar4 = FUN_0c125c38(uVar4);
    FUN_0c12a8bc(unaff_r7 + 0x37,0x13,uVar4,iVar8);
    uVar4 = FUN_0c125c38(0x2cb9348c);
    FUN_0c12a8bc(unaff_r7 + 10,9,uVar4,unaff_r7[0x1a] + 1);
    uVar4 = FUN_0c125c38(0x2cb9348c);
    FUN_0c12a8bc(unaff_r7 + 0xd,9,uVar4,unaff_r7[0x25] + 1);
    iVar3 = func_0x0c4c85b0(unaff_r7 + 0x42);
    FUN_0c12a8bc((int)unaff_r7 + iVar3 + 0x108,0x80 - iVar3,0x2cb9369c,unaff_r7 + 10);
  }
LAB_0c427414:
  FUN_0c141fe0(0,unaff_r7 + 0x10);
  uVar9 = unaff_r7[0x10];
  iVar3 = unaff_r7[0x11];
  const_object_test_onRegister(uVar9,iVar3,unaff_r7 + 0x37);
  const_object_test_onRegister(*(undefined4 *)(unaff_r4 + 0xc),0,unaff_r7 + 0x16);
  const_object_test_onRegister(*(undefined4 *)(unaff_r4 + 0x10),0,unaff_r7 + 0x21);
  if (((unaff_r7[0x19] == unaff_r7[0x3a]) && (unaff_r7[0x1a] == unaff_r7[0x3b])) &&
     (unaff_r7[0x1b] == unaff_r7[0x3c])) {
    uVar7 = *(uint *)(unaff_r4 + 0xc);
LAB_0c4277e4:
    if ((int)(uint)(uVar9 < uVar7) <= iVar3) {
      uVar7 = *(uint *)(unaff_r4 + 0x10);
      goto LAB_0c427476;
    }
    *(undefined2 *)(unaff_r7 + 3) = 0x7af7;
    *(undefined1 *)((int)unaff_r7 + 0xe) = 0x27;
    func_0x0c4c8a70(*(undefined4 *)(unaff_r6 + 0x38),unaff_r7[3],0);
LAB_0c427800:
    if (*(char *)(unaff_r4 + 0x14) != '\0') {
      if (unaff_r5 == 0) goto LAB_0c42780a;
      goto LAB_0c427496;
    }
    if (unaff_r5 == 0) goto LAB_0c42754e;
  }
  else {
    uVar7 = *(uint *)(unaff_r4 + 0xc);
    if ((int)(uint)(uVar7 < uVar9) <= -iVar3) goto LAB_0c4277e4;
    uVar7 = *(uint *)(unaff_r4 + 0x10);
    if ((((unaff_r7[0x3a] != unaff_r7[0x24]) || (unaff_r7[0x25] != unaff_r7[0x3b])) ||
        (unaff_r7[0x26] != unaff_r7[0x3c])) && (iVar3 < (int)(uint)(uVar9 < uVar7))) {
      *(undefined2 *)(unaff_r7 + 2) = 0x9999;
      *(undefined1 *)((int)unaff_r7 + 10) = 0x99;
      func_0x0c4c8a70(*(undefined4 *)(unaff_r6 + 0x38),unaff_r7[2],0);
      goto LAB_0c427800;
    }
LAB_0c427476:
    if (-iVar3 < (int)(uint)(uVar7 < uVar9)) {
      if (unaff_r5 == 0) {
        *(undefined1 *)((int)unaff_r7 + 0x12) = 0x4e;
        *(undefined2 *)(unaff_r7 + 4) = 0x4e4e;
        func_0x0c4c8a70(*(undefined4 *)(unaff_r6 + 0x38),unaff_r7[4],0);
        cVar1 = *(char *)(unaff_r4 + 0x14);
        goto joined_r0x0c427848;
      }
    }
    else if (unaff_r5 == 0) {
      *(undefined1 *)((int)unaff_r7 + 0x16) = 0x27;
      *(undefined2 *)(unaff_r7 + 5) = 0x7af7;
      func_0x0c4c8a70(*(undefined4 *)(unaff_r6 + 0x38),unaff_r7[5],0);
      cVar1 = *(char *)(unaff_r4 + 0x14);
joined_r0x0c427848:
      if (cVar1 == '\0') goto LAB_0c42754e;
LAB_0c42780a:
      *(undefined2 *)(unaff_r7 + 8) = 0x7af7;
      *(undefined1 *)((int)unaff_r7 + 0x22) = 0x27;
      func_0x0c4c8a70(*(undefined4 *)(unaff_r6 + 0x38),unaff_r7[8],0);
      goto LAB_0c42754e;
    }
    FUN_0c130d20(3,0x2cb936a8,0x2cb9406c,0x2cd1dcb8);
    if (*(char *)(unaff_r4 + 0x14) != '\0') {
LAB_0c427496:
      *(undefined2 *)(unaff_r7 + 10) = 0x9999;
      *(undefined1 *)((int)unaff_r7 + 0x2a) = 0x99;
      func_0x0c4c8a70(*(undefined4 *)(unaff_r6 + 0x38),unaff_r7[10],0);
    }
  }
  *(undefined2 *)(unaff_r7 + 0xd) = 0x7af7;
  *(undefined1 *)((int)unaff_r7 + 0x36) = 0x27;
  func_0x0c4c8a70(*(undefined4 *)(unaff_r6 + 0x38),unaff_r7[0xd],0);
LAB_0c42754e:
  func_0x0c4c9490(*(undefined4 *)(unaff_r6 + 0x38),unaff_r7 + 0x42);
  return;
}


