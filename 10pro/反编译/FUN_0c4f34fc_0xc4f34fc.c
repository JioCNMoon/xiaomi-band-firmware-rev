// FUN_0c4f34fc @ 0xc4f34fc  (thumb)

void FUN_0c4f34fc(undefined4 param_1,ushort *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined8 uVar15;
  undefined1 auStack_70 [68];
  
  uVar8 = *(uint *)(param_2 + 8);
  uVar9 = *(undefined4 *)(param_2 + 10);
  iVar14 = *(int *)(param_2 + 0xc);
  uVar1 = FUN_0c4efc20();
  func_0x0c4c8980(auStack_70,0,0x40);
  uVar2 = func_0x0c4c8f30(uVar1);
  uVar3 = FUN_0c125c38(0x2cbbd8ac);
  FUN_0c12a8bc(auStack_70,0x40,uVar3,iVar14);
  func_0x0c4c9490(uVar2,auStack_70);
  FUN_0c514ea8(uVar2);
  func_0x0c4c9188(uVar2,2,0,0xa6);
  func_0x0c4c8830(uVar2,3,0);
  FUN_0c3ff898(uVar2,0x2010cd78,0xff,0);
  uVar2 = func_0x0c4c8f30(uVar1);
  uVar3 = FUN_0c125c38(0x2cbbd8bc);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c9188(uVar2,2,0,0x101);
  func_0x0c4c8830(uVar2,3,0);
  FUN_0c3ff898(uVar2,0x2010ce74,0x99,0);
  func_0x0c4c8420(uVar2,0x130);
  func_0x0c4c8bf8(uVar2,3);
  func_0x0c4c8830(uVar2,2,0);
  uVar12 = *(uint *)(param_2 + 0x28);
  uVar10 = uVar8;
  if (((uVar12 != 0) && (iVar14 != 0)) && ((*param_2 == 10 || (*param_2 - 0xe < 2)))) {
    uVar10 = (uVar12 * iVar14) / 100;
    uVar10 = uVar10 * (uVar8 / uVar10);
  }
  uVar13 = *(uint *)(param_2 + 2);
  func_0x0c4c8980(auStack_70,0,0x40);
  uVar2 = FUN_0c4f7af4(0,uVar13,0xc);
  uVar3 = FUN_0c99fd64(uVar1);
  func_0x0c4c9188(uVar3,2,0,0x139);
  FUN_0c3ff898(uVar3,0x2010d0c0,0xff,0);
  if (uVar13 - 0xe < 2) {
    iVar6 = FUN_0c3fb858();
    if (iVar6 == 0x15) {
      uVar4 = Keyboard(0x2010ce68);
      func_0x0c4c8e78(uVar3,uVar4,0);
      FUN_0c4f0c2c(uVar12 * iVar14,uVar13,auStack_70,1);
    }
    else {
      FUN_0c4f0c2c(uVar12 * iVar14,uVar13,auStack_70,1);
    }
    uVar4 = Keyboard(0x2010cd78);
    FUN_0c99fdf8(uVar3,uVar4,0x2cb4c0ac,auStack_70);
    goto LAB_0c4f38a4;
  }
  uVar15 = FUN_0c4f0c2c(uVar10,uVar13,auStack_70,1);
  if (uVar13 == 1) {
    uVar13 = (uVar10 % 0xe10) / 0x3c;
    uVar15 = FUN_0c3fb858((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),
                          (uVar10 % 0xe10) * -0x77777777);
    if (((int)uVar15 == 9) ||
       (iVar6 = FUN_0c3fb858((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar10 * -0x77777777),
       iVar6 == 0x12)) {
      uVar2 = Keyboard(0x2010cd78);
      FUN_0c99fdf8(uVar3,uVar2,0x2cb2a444,uVar10 % 0x3c,uVar13,uVar10 / 0xe10);
    }
    else {
      uVar2 = Keyboard(0x2010cd78);
      FUN_0c99fdf8(uVar3,uVar2,0x2cb2a444,uVar10 / 0xe10,uVar13,uVar10 % 0x3c);
    }
    uVar1 = FUN_0c99fd64(uVar1);
    func_0x0c4c9188(uVar1,2,0,0x194);
    uVar10 = uVar12 % 0xe10;
    uVar13 = uVar10 / 0x3c;
    if ((uVar12 / 0xe10 & 0xffff) == 0) {
      if (0x3b < uVar10) {
        uVar2 = Keyboard(0x2010ce74,uVar10 * -0x77777777);
        uVar3 = FUN_0c125c38(0x2cbbd12c);
        FUN_0c99fdf8(uVar1,uVar2,0x2cb417c4,uVar3);
        uVar2 = Keyboard(0x2010ce74);
        FUN_0c99fdf8(uVar1,uVar2,0x2cc166dc,uVar13);
        uVar2 = Keyboard(0x2010ce74);
        uVar3 = FUN_0c125c38(0x2cbbd8e8);
        FUN_0c99fdf8(uVar1,uVar2,0x2cb417c4,uVar3);
        FUN_0c99fdcc(uVar1,0,0x999999);
        FUN_0c99fdcc(uVar1,1,0x999999);
        FUN_0c99fdcc(uVar1,2,0x999999);
      }
    }
    else {
      uVar11 = uVar12 / 0xe10 & 0xffff;
      if (uVar10 < 0x3c) {
        uVar2 = Keyboard(0x2010ce74,uVar10 * -0x77777777);
        uVar3 = FUN_0c125c38(0x2cbbd12c);
        FUN_0c99fdf8(uVar1,uVar2,0x2cb417c4,uVar3);
        uVar2 = Keyboard(0x2010ce74);
        FUN_0c99fdf8(uVar1,uVar2,0x2cc166dc,uVar11);
        uVar2 = Keyboard(0x2010ce74);
        uVar3 = FUN_0c125c38(0x2cbbd8d8);
        FUN_0c99fdf8(uVar1,uVar2,0x2cb417c4,uVar3);
        FUN_0c99fdcc(uVar1,0,0x999999);
        FUN_0c99fdcc(uVar1,1,0x999999);
        FUN_0c99fdcc(uVar1,2,0x999999);
      }
      else {
        iVar6 = FUN_0c3fb858();
        if ((((iVar6 == 0x14) || (iVar6 = FUN_0c3fb858(), iVar6 == 4)) ||
            (iVar6 = FUN_0c3fb858(), iVar6 == 5)) || (iVar6 = FUN_0c3fb858(), iVar6 == 0xb)) {
          uVar2 = Keyboard(0x2010ce5c);
          uVar3 = FUN_0c125c38(0x2cbbd12c);
          FUN_0c99fdf8(uVar1,uVar2,0x2cb417c4,uVar3);
          uVar2 = Keyboard(0x2010ce5c);
          FUN_0c99fdf8(uVar1,uVar2,0x2cc166dc,uVar11);
          uVar2 = Keyboard(0x2010ce5c);
          uVar3 = FUN_0c125c38(0x2cbbd8d8);
          FUN_0c99fdf8(uVar1,uVar2,0x2cb417c4,uVar3);
          uVar2 = Keyboard(0x2010ce5c);
          FUN_0c99fdf8(uVar1,uVar2,0x2cc166dc,uVar13);
          uVar2 = 0x2010ce5c;
        }
        else {
          uVar2 = Keyboard(0x2010ce74);
          uVar3 = FUN_0c125c38(0x2cbbd12c);
          FUN_0c99fdf8(uVar1,uVar2,0x2cb417c4,uVar3);
          uVar2 = Keyboard(0x2010ce74);
          FUN_0c99fdf8(uVar1,uVar2,0x2cc166dc,uVar11);
          uVar2 = Keyboard(0x2010ce74);
          uVar3 = FUN_0c125c38(0x2cbbd8d8);
          FUN_0c99fdf8(uVar1,uVar2,0x2cb417c4,uVar3);
          uVar2 = Keyboard(0x2010ce74);
          FUN_0c99fdf8(uVar1,uVar2,0x2cc166dc,uVar13);
          uVar2 = 0x2010ce74;
        }
        uVar2 = Keyboard(uVar2);
        uVar3 = FUN_0c125c38(0x2cbbd8e8);
        FUN_0c99fdf8(uVar1,uVar2,0x2cb417c4,uVar3);
        FUN_0c99fdcc(uVar1,0,0x999999);
        FUN_0c99fdcc(uVar1,1,0x999999);
        FUN_0c99fdcc(uVar1,2,0x999999);
        FUN_0c99fdcc(uVar1,3,0x999999);
        FUN_0c99fdcc(uVar1,4,0x999999);
      }
    }
    goto LAB_0c4f3970;
  }
  uVar4 = Keyboard(0x2010cd78);
  FUN_0c99fdf8(uVar3,uVar4,0x2cb4c0ac,auStack_70);
  if (uVar13 == 4) {
    uVar4 = Keyboard(0x2010d054);
    uVar7 = 0x2cbb2d18;
    uVar5 = 0x2cbb2d08;
LAB_0c4f3690:
    uVar5 = FUN_0c125c54(uVar5,uVar7,uVar10);
    FUN_0c99fdf8(uVar3,uVar4,0x2cb4c0ac,uVar5);
LAB_0c4f38b6:
    uVar1 = FUN_0c99fd64(uVar1);
    func_0x0c4c9188(uVar1,2,0,0x194);
    iVar6 = FUN_0c3fb858();
    if (iVar6 != 0x25) {
LAB_0c4f38d2:
      iVar6 = FUN_0c3fb858();
      if ((iVar6 == 0x1e) || (iVar6 = FUN_0c3fb858(), iVar6 == 0)) goto LAB_0c4f38e4;
      uVar3 = Keyboard(0x2010ce50);
      uVar4 = FUN_0c125c38(0x2cbbd12c);
      FUN_0c99fdf8(uVar1,uVar3,0x2cb417c4,uVar4);
      uVar3 = Keyboard(0x2010ce50);
      FUN_0c99fdf8(uVar1,uVar3,0x2cc166dc,uVar12);
      uVar3 = 0x2010ce50;
      if (uVar13 == 4) goto LAB_0c4f3d52;
      if (uVar13 == 5) goto LAB_0c4f3c64;
      goto LAB_0c4f3922;
    }
LAB_0c4f38e4:
    uVar3 = Keyboard(0x2010ce74);
    uVar4 = FUN_0c125c38(0x2cbbd12c);
    FUN_0c99fdf8(uVar1,uVar3,0x2cb417c4,uVar4);
    uVar3 = Keyboard(0x2010ce74);
    FUN_0c99fdf8(uVar1,uVar3,0x2cc166dc,uVar12);
    if (uVar13 == 4) {
      uVar3 = 0x2010d054;
LAB_0c4f3d52:
      uVar2 = Keyboard(uVar3);
      uVar3 = FUN_0c125c54(0x2cbb2d08,0x2cbb2d18,uVar12);
      FUN_0c99fdf8(uVar1,uVar2,0x2cb417c4,uVar3);
    }
    else {
      if (uVar13 != 5) goto LAB_0c4f3920;
      uVar3 = 0x2010d054;
LAB_0c4f3c64:
      uVar2 = Keyboard(uVar3);
      uVar3 = FUN_0c125c54(0x2cbb2ce8,0x2cbb2cf8,uVar12);
      FUN_0c99fdf8(uVar1,uVar2,0x2cb4c0ac,uVar3);
    }
  }
  else {
    if (uVar13 < 5) {
      if (uVar13 != 0) {
LAB_0c4f38a4:
        uVar4 = Keyboard(0x2010d054);
        FUN_0c99fdf8(uVar3,uVar4,0x2cb4c0ac,uVar2);
        goto LAB_0c4f38b6;
      }
    }
    else {
      if (uVar13 == 5) {
        uVar4 = Keyboard(0x2010d054);
        uVar7 = 0x2cbb2cf8;
        uVar5 = 0x2cbb2ce8;
        goto LAB_0c4f3690;
      }
      if (1 < uVar13 - 0x32) goto LAB_0c4f38a4;
    }
    if (uVar10 < 1000) {
      uVar4 = Keyboard(0x2010d054);
      uVar5 = FUN_0c125c38(0x2cbb399c);
      FUN_0c99fdf8(uVar3,uVar4,0x2cb4c0ac,uVar5);
    }
    else {
      uVar4 = Keyboard(0x2010d054);
      FUN_0c99fdf8(uVar3,uVar4,0x2cb4c0ac,uVar2);
    }
    uVar1 = FUN_0c99fd64(uVar1);
    func_0x0c4c9188(uVar1,2,0,0x194);
    if (uVar13 == 0) {
      if ((uVar12 * 0x26e978d5 >> 3 | uVar12 * -0x60000000) < 0x418938) {
        uVar3 = Keyboard(0x2010ce74);
        uVar4 = FUN_0c125c38(0x2cbbd12c);
        FUN_0c99fdf8(uVar1,uVar3,0x2cb417c4,uVar4);
        uVar3 = Keyboard(0x2010ce74);
        FUN_0c99fdf8(uVar1,uVar3,0x2cc166dc,
                     (uint)((int)((ulonglong)uVar12 * 0x10624dd3 >> 0x20) << 10) >> 0x10);
      }
      else {
        uVar3 = Keyboard(0x2010ce74);
        uVar4 = FUN_0c125c38(0x2cbbd12c);
        FUN_0c99fdf8(uVar1,uVar3,0x2cb417c4,uVar4);
        uVar3 = Keyboard(0x2010ce74);
        FUN_0c67ddfc((float)uVar12 / 1000.0);
        FUN_0c99fdf8(uVar1,uVar3,0x2cbbd8f8);
      }
      uVar3 = Keyboard(0x2010ce74);
      FUN_0c99fdf8(uVar1,uVar3,0x2cb417c4,uVar2);
      FUN_0c99fdcc(uVar1,0,0xaaaaaa);
      FUN_0c99fdcc(uVar1,1,0xaaaaaa);
      FUN_0c99fdcc(uVar1,2,0xaaaaaa);
      goto LAB_0c4f3970;
    }
    iVar6 = FUN_0c3fb858();
    if (iVar6 != 0x25) goto LAB_0c4f38d2;
    uVar3 = Keyboard(0x2010ce74);
    uVar4 = FUN_0c125c38(0x2cbbd12c);
    FUN_0c99fdf8(uVar1,uVar3,0x2cb417c4,uVar4);
    uVar3 = Keyboard(0x2010ce74);
    FUN_0c99fdf8(uVar1,uVar3,0x2cc166dc,uVar12);
LAB_0c4f3920:
    uVar3 = 0x2010ce74;
LAB_0c4f3922:
    uVar3 = Keyboard(uVar3);
    FUN_0c99fdf8(uVar1,uVar3,0x2cb417c4,uVar2);
  }
  FUN_0c99fdcc(uVar1,0,0xaaaaaa);
  FUN_0c99fdcc(uVar1,1,0xaaaaaa);
  FUN_0c99fdcc(uVar1,2,0xaaaaaa);
LAB_0c4f3970:
  FUN_0c130d20(6,0x2cbbd900,0x2cb7aa24,0x2cd2b490,*param_2,*(undefined4 *)(param_2 + 2),iVar14,uVar8
               ,uVar12,uVar9);
  return;
}


