//  @ 0xc374118  (thumb)

void FUN_0c374118(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int in_r3;
  undefined4 uVar7;
  code *pcVar8;
  int unaff_r4;
  int unaff_r5;
  int iVar9;
  int unaff_r7;
  int iStack00000000;
  
  iStack00000000 = in_r3;
  func_0x0c470a24(unaff_r7 + 0x70);
  FUN_0c36de9e(unaff_r7 + 0x50,unaff_r7 + 0x70);
  FUN_0c36de14(unaff_r7 + 0x70);
  FUN_0c36de9e(unaff_r7 + 0x30,unaff_r7 + 0x50);
  FUN_0c36de14(unaff_r7 + 0x50);
  iVar9 = unaff_r4 + 0x5c;
  iVar1 = func_0x0c363fe8(iVar9,unaff_r7 + 0x18);
  if (unaff_r4 + 0x60 == iVar1) {
    func_0x0c07813e(unaff_r7 + 0x70,unaff_r7 + 0x18);
    func_0x0c4695f0(unaff_r7 + 0x80,unaff_r7 + 0x30);
    FUN_0c370180(unaff_r7 + 0x50,iVar9,unaff_r7 + 0x70);
    FUN_0c36de14(unaff_r7 + 0x80);
    func_0x0c0761d8(unaff_r7 + 0x70);
  }
  else {
    uVar2 = FUN_0c373a20(iVar9);
    FUN_0c370000(uVar2,unaff_r7 + 0x30);
  }
  func_0x0c35baf8(*(undefined4 *)(unaff_r4 + 0x34));
  if ((*(byte *)(unaff_r4 + 0x1c) & 1) != 0) goto LAB_0c373e70;
  if (((unaff_r5 != 0x2731) && (unaff_r5 != 0x271c)) && (unaff_r5 != 0x2763)) {
    if (*(int *)(unaff_r4 + 0x30) == 0) {
      iStack00000000 = 0x2c740763;
      func_0x0c35e5e0(2,0x2c73f574,0x2c740763,0x1eb);
      goto LAB_0c373e70;
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
      iVar1 = *(int *)(unaff_r7 + 0x20);
    }
    else {
      iVar1 = unaff_r7 + 0x19;
    }
    iVar1 = func_0x0c3643b4(iVar1,0);
    iVar9 = *(int *)(unaff_r4 + 0x54);
    if (iVar9 != 0) {
      func_0x0c0781a8(unaff_r7 + 0x70,0x2c711821,8);
      FUN_0c36de42(iVar9,unaff_r7 + 0x70);
      func_0x0c0761d8(unaff_r7 + 0x70);
    }
    setAttrIteration(unaff_r7 + 0x70);
    if (*(char *)(unaff_r7 + 0x74) == '\0') {
      uVar2 = 2;
      if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
        iStack00000000 = *(int *)(unaff_r7 + 0x20);
      }
      else {
        iStack00000000 = unaff_r7 + 0x19;
      }
      uVar7 = 0x1fd;
      uVar5 = 0x2c740778;
LAB_0c3743b4:
      func_0x0c35e5e0(uVar2,uVar5,0x2c740763,uVar7);
    }
    else {
      switch(*(char *)(unaff_r7 + 0x74)) {
      case '\x01':
        piVar3 = *(int **)(unaff_r4 + 0x30);
        uVar2 = *(undefined4 *)(unaff_r7 + 0x88);
        pcVar8 = *(code **)(*piVar3 + 0x78);
code_r0x0c3743f0:
        (*pcVar8)(piVar3,iVar1,uVar2);
        break;
      default:
        uVar2 = 3;
        if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
          iStack00000000 = *(int *)(unaff_r7 + 0x20);
        }
        else {
          iStack00000000 = unaff_r7 + 0x19;
        }
        uVar7 = 0x220;
        uVar5 = 0x2c73fb37;
        goto LAB_0c3743b4;
      case '\x03':
        (**(code **)(**(int **)(unaff_r4 + 0x30) + 0x74))
                  (*(int **)(unaff_r4 + 0x30),iVar1,*(undefined1 *)(unaff_r7 + 0x88));
        break;
      case '\x04':
        (**(code **)(**(int **)(unaff_r4 + 0x30) + 0x7c))
                  ((int)*(undefined8 *)(unaff_r7 + 0x88),*(int **)(unaff_r4 + 0x30),iVar1);
        break;
      case '\x05':
        uVar2 = *(undefined4 *)(unaff_r7 + 0x88);
        if (iVar1 != 0x2760) {
          if (iVar1 == 0x2715) {
            iVar9 = func_0x0c434c78(uVar2,0x2c5e95cf);
            if (iVar9 != 0) goto code_r0x0c3743f6;
            piVar3 = *(int **)(unaff_r4 + 0x30);
            uVar2 = 0x2c62996e;
            pcVar8 = *(code **)(*piVar3 + 0x70);
          }
          else {
            piVar3 = *(int **)(unaff_r4 + 0x30);
            pcVar8 = *(code **)(*piVar3 + 0x70);
          }
          goto code_r0x0c3743f0;
        }
code_r0x0c3743f6:
        *(undefined1 *)(unaff_r7 + 0x50) = 0;
        uVar2 = func_0x0c41e9c8();
        (**(code **)(**(int **)(unaff_r4 + 0x30) + 0x70))(*(int **)(unaff_r4 + 0x30),iVar1,uVar2);
        func_0x0c070790(uVar2);
      }
    }
    FUN_0c36de14(unaff_r7 + 0x70);
    goto LAB_0c373e70;
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
    iVar1 = *(int *)(unaff_r7 + 0x20);
    if (iVar1 != 0) goto LAB_0c3741b6;
LAB_0c374194:
    FUN_0c373454();
  }
  else {
    iVar1 = unaff_r7 + 0x19;
LAB_0c3741b6:
    iVar9 = func_0x0c3643b4(iVar1,0);
    if (((iVar9 == 0x2731) || (iVar9 == 0x271c)) || (iVar9 == 0x2763)) {
      iVar1 = func_0x0c3643b4(iVar1,0);
      if (iVar1 != 0x2763) {
        if ((iVar1 == 0x2731) || (iVar1 == 0x271c)) goto LAB_0c374194;
        goto LAB_0c37419a;
      }
      uVar2 = FUN_0c36c530();
      uVar6 = 0;
      func_0x0c3645b0(unaff_r7 + 0x24);
      *(int *)(unaff_r7 + 0x50) = unaff_r7 + 0x54;
      *(undefined4 *)(unaff_r7 + 0x54) = 0;
      *(undefined4 *)(unaff_r7 + 0x58) = 0;
      func_0x0c0781a8(unaff_r7 + 0x70,0x2c75a2b2,5);
      iVar1 = func_0x0c363fe8(unaff_r7 + 0x24,unaff_r7 + 0x70);
      func_0x0c0761d8(unaff_r7 + 0x70);
      if (iVar1 != unaff_r7 + 0x28) {
        if (*(char *)(iVar1 + 0x24) == '\a') {
          iVar9 = *(int *)(iVar1 + 0x38);
          if (iVar9 != 0) {
            for (; uVar6 < *(uint *)(iVar1 + 0x2c); uVar6 = uVar6 + 1) {
              iVar4 = *(int *)(iVar9 + uVar6 * 4);
              if (((iVar4 != 0) && (*(char *)(iVar4 + 4) != '\0')) && (*(int *)(iVar4 + 0x10) != 0))
              {
                *(int *)(unaff_r7 + 0x70) = *(int *)(iVar4 + 0x10);
                func_0x0c4695f0(unaff_r7 + 0x78);
                func_0x0c3676f4(unaff_r7 + 0x10,unaff_r7 + 0x50,unaff_r7 + 0x70);
                FUN_0c36de14(unaff_r7 + 0x78);
              }
            }
          }
        }
        else if (*(char *)(iVar1 + 0x24) == '\x05') {
          func_0x0c361b54(uVar2,*(undefined4 *)(iVar1 + 0x38),1);
        }
      }
      if (*(int *)(unaff_r7 + 0x58) != 0) {
        func_0x0c36793c(uVar2,unaff_r7 + 0x50);
      }
      func_0x0c469844(unaff_r7 + 0x50);
      iVar1 = unaff_r7 + 0x24;
    }
    else {
      uVar2 = FUN_0c36c530();
      func_0x0c367780(unaff_r7 + 0x50);
      func_0x0c364b74(unaff_r7 + 0x70,iVar1);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x70) << 0x1f) < 0) {
        iVar1 = *(int *)(unaff_r7 + 0x78);
      }
      else {
        iVar1 = unaff_r7 + 0x71;
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x7c) << 0x1f) < 0) {
        uVar6 = *(uint *)(unaff_r7 + 0x80);
        if (uVar6 != 0) {
          uVar6 = *(uint *)(unaff_r7 + 0x84);
        }
      }
      else {
        uVar6 = (uint)(*(byte *)(unaff_r7 + 0x7c) >> 1);
        if (uVar6 != 0) {
          uVar6 = unaff_r7 + 0x7d;
        }
      }
      iVar1 = func_0x0c35d60e(uVar2,iVar1,uVar6);
      if (iVar1 != 0) {
        func_0x0c425afc(iVar1,unaff_r7 + 0x50);
      }
      func_0x0c4698b2(unaff_r7 + 0x70);
      iVar1 = unaff_r7 + 0x50;
    }
    func_0x0c469844(iVar1);
  }
LAB_0c37419a:
  FUN_0c36fad4();
LAB_0c373e70:
  FUN_0c36de14(unaff_r7 + 0x30);
  func_0x0c0761d8(unaff_r7 + 0x18);
  return;
}


