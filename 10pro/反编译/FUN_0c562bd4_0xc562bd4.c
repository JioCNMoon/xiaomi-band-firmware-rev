// FUN_0c562bd4 @ 0xc562bd4  (thumb)

void FUN_0c562bd4(undefined1 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  int iStack_b4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined8 uStack_70;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [12];
  undefined4 uStack_48;
  int iStack_44;
  
  *(undefined1 *)(param_3 + 0x1e) = param_1;
  iVar2 = func_0x0c4c81d8(param_2);
  if (iVar2 != 7) {
    func_0x0c4c8a30(param_2);
  }
  iVar2 = func_0x0c4c81d8(param_2);
  if (iVar2 == 0) {
    iVar2 = 0;
    do {
      switch(iVar2) {
      case 1:
        uVar9 = func_0x0c4c8f30(param_2);
        func_0x0c4c8420(uVar9,0xf3);
        uVar10 = Keyboard(0x2010cf10);
        func_0x0c4c8e78(uVar9,uVar10,0);
        func_0x0c4c8a70(uVar9,0xffffff,0);
        func_0x0c4c8bf8(uVar9,3);
        iVar11 = FUN_0c3fb858();
        if ((iVar11 == 9) || (iVar11 = FUN_0c3fb858(), iVar11 == 0x12)) {
          func_0x0c4c9188(uVar9,3,0xffffffec,0x2c);
        }
        else {
          func_0x0c4c9188(uVar9,1,0x14,0x2c);
        }
        break;
      case 2:
        uVar9 = func_0x0c4c81e0(param_2,0);
        func_0x0c4c8628(uVar9,0x200007d1,0x200007d1);
        func_0x0c4c83f8(uVar9,0);
        func_0x0c4c8770(uVar9,0);
        func_0x0c4c8500(uVar9,0);
        func_0x0c4c89c0(uVar9,0);
        func_0x0c4c7c60(uVar9,0);
        func_0x0c4c80a0(uVar9,0);
        func_0x0c4c93c0(uVar9,0);
        func_0x0c4c8ff0(uVar9,0);
        func_0x0c4c7b20(uVar9,0);
        func_0x0c4c93b0(uVar9,2,2);
        func_0x0c4c9188(uVar9,2,0,0x61);
        func_0x0c4c91b0(uVar9,2);
        cVar1 = '\t';
        do {
          uVar10 = func_0x0c4c8d58(uVar9,0);
          func_0x0c4c91b0(uVar10,2);
          cVar1 = cVar1 + -1;
        } while (cVar1 != '\0');
        break;
      case 3:
      case 5:
        uVar9 = func_0x0c4c8f30(param_2);
        uVar10 = Keyboard(0x2010d000);
        func_0x0c4c8e78(uVar9,uVar10,0);
        break;
      case 4:
        uVar9 = func_0x0c4c8f30(param_2);
        uVar10 = Keyboard(0x2010d000);
        func_0x0c4c8e78(uVar9,uVar10,0);
        func_0x0c4c9188(uVar9,2,0,0xab);
        break;
      case 6:
        goto code_r0x0c562d42;
      default:
        uVar9 = func_0x0c4c8f30(param_2);
        func_0x0c4c8420(uVar9,0x11e);
        uVar10 = Keyboard(0x2010ced4);
        func_0x0c4c8e78(uVar9,uVar10,0);
        iVar11 = FUN_0c3fb858();
        if (iVar11 != 9) {
          FUN_0c3fb858();
        }
        func_0x0c4c9188(uVar9,1,0x14,0x10);
      }
      iVar2 = iVar2 + 1;
    } while( true );
  }
LAB_0c562d70:
  uVar9 = func_0x0c4c86e0(param_2,0);
  uVar10 = func_0x0c4c86e0(param_2,1);
  iVar2 = func_0x0c4c86e0(param_2,2);
  uVar3 = func_0x0c4c86e0(param_2,3);
  uVar4 = func_0x0c4c86e0(param_2,4);
  uVar5 = func_0x0c4c86e0(param_2,5);
  pcVar6 = (char *)FUN_0c55d2bc();
  if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
    func_0x0c4c8720(param_2,0x2cbd8390,0);
    func_0x0c4c8a70(uVar9,0xfe5381,0);
    func_0x0c4c8a70(uVar4,0xfa1870,0);
    uStack_9c = CONCAT13(uStack_9c._3_1_,0x680000);
    uStack_9c = CONCAT22(uStack_9c._2_2_,0x3448);
    func_0x0c4c8a70(uVar3,uStack_9c,0);
    uStack_98 = CONCAT13(uStack_98._3_1_,0x680000);
    uStack_98 = CONCAT22(uStack_98._2_2_,0x3448);
    func_0x0c4c8a70(uVar5,uStack_98,0);
    uVar7 = FUN_0c125c38(0x2cbd7790);
    func_0x0c4c9490(uVar9,uVar7);
    uVar9 = FUN_0c125c38(0x2cbd83c8);
    func_0x0c4c9490(uVar10,uVar9);
    iStack_b4 = 0;
    goto joined_r0x0c562fd2;
  }
  if (pcVar6[0x21] == '\0') {
    if ((byte)pcVar6[0x20] == 1) {
      func_0x0c4c8720(param_2,0x2cbd8390);
      func_0x0c4c8a70(uVar9,0xfe5381,0);
      func_0x0c4c8a70(uVar4,0xfa1870,0);
      uStack_9c = CONCAT13(uStack_9c._3_1_,0x680000);
      uStack_9c = CONCAT22(uStack_9c._2_2_,0x3448);
      func_0x0c4c8a70(uVar3,uStack_9c,0);
      uStack_98 = CONCAT13(uStack_98._3_1_,0x680000);
      uStack_98 = CONCAT22(uStack_98._2_2_,0x3448);
      func_0x0c4c8a70(uVar5,uStack_98,0);
      uVar7 = FUN_0c125c38(0x2cbd7790);
      func_0x0c4c9490(uVar9,uVar7);
      iStack_b4 = 1;
    }
    else {
      if (1 < (byte)pcVar6[0x20] - 2) {
        FUN_0c130d20(4,0x2cbd802c,0x2cbd8020,0x2cd371c0);
        goto LAB_0c562de4;
      }
      func_0x0c4c8720(param_2,0x2cbd804c);
      func_0x0c4c8a70(uVar9,0x15b9ff,0);
      func_0x0c4c8a70(uVar4,0x15b9ff,0);
      func_0x0c4c8a70(uVar3,0xf78a4,0);
      func_0x0c4c8a70(uVar5,0xf78a4,0);
      uVar7 = FUN_0c125c38(0x2cbd7790);
      func_0x0c4c9490(uVar9,uVar7);
      iStack_b4 = 2;
    }
  }
  else {
LAB_0c562de4:
    func_0x0c4c8720(param_2,0x2cbd807c,0);
    func_0x0c4c8a70(uVar9,0xfe5381,0);
    func_0x0c4c8a70(uVar4,0xe5e5e5,0);
    func_0x0c4c8a70(uVar3,0x999999,0);
    func_0x0c4c8a70(uVar5,0x999999,0);
    uVar7 = FUN_0c125c38(0x2cbd7790);
    func_0x0c4c9490(uVar9,uVar7);
    iStack_b4 = 3;
  }
  FUN_0c5617b4(uVar10,0);
joined_r0x0c562fd2:
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cbd80ac,0x2cbd8020,0x2cd371a8);
  }
  else {
    iVar11 = FUN_0c55d2bc();
    uVar8 = func_0x0c4c81d8(iVar2);
    uVar8 = uVar8 & 0xff;
    if (uVar8 != 0) {
      uVar12 = 0x2d - (uVar8 >> 1);
      if (iVar11 == 0) {
        uVar13 = 0;
        do {
          uVar9 = func_0x0c4c86e0(iVar2,uVar13);
          if (uVar12 < 0x5b) {
            func_0x0c4c91b0();
            if (uVar12 == 0x2d) {
              uVar10 = 0x2cbd8350;
            }
            else {
              uVar10 = 0x2cbd82a4;
            }
            func_0x0c4c7fa0(uVar9,uVar10);
          }
          else {
            func_0x0c4c8960(uVar9,1);
          }
          uVar13 = uVar13 + 1;
          uVar12 = uVar12 + 1;
        } while (uVar8 != uVar13);
      }
      else if (iStack_b4 == 0) {
        uVar13 = 0;
        do {
          while (uVar9 = func_0x0c4c86e0(iVar2,uVar13), uVar12 < 0x5b) {
            func_0x0c4c91b0(uVar9,1);
            if (uVar12 == 0x2d) {
              uVar10 = 0x2cbd8350;
            }
            else {
              uVar10 = 0x2cbd82a4;
            }
            uVar13 = uVar13 + 1;
            func_0x0c4c7fa0(uVar9,uVar10);
            uVar12 = uVar12 + 1;
            if (uVar8 == uVar13) goto LAB_0c562fe2;
          }
          uVar13 = uVar13 + 1;
          func_0x0c4c8960();
          uVar12 = uVar12 + 1;
        } while (uVar8 != uVar13);
      }
      else {
        uVar13 = 0;
        iVar14 = iVar11 + uVar12 * 2;
        do {
          uVar9 = func_0x0c4c86e0(iVar2,uVar13);
          if (uVar12 < 0x5b) {
            func_0x0c4c91b0();
            if (uVar12 == 0x2d) {
              cVar1 = *(char *)(iVar11 + 0xab);
              if (cVar1 == '\x01') {
                if (*(char *)(iVar11 + 0xac) == '\0') {
                  func_0x0c4c7fa0(uVar9,0x2cbd80c8);
                }
                else {
                  func_0x0c4c7fa0(uVar9,0x2cbd8100);
                }
              }
              else if (cVar1 == '\x02') {
                func_0x0c4c7fa0(uVar9,0x2cbd8134);
              }
              else if (cVar1 == '\x03') {
                func_0x0c4c7fa0(uVar9,0x2cbd816c);
              }
              else if (iStack_b4 == 3) {
                func_0x0c4c7fa0(uVar9,0x2cbd81a0);
              }
            }
            else {
              cVar1 = *(char *)(iVar14 + 0x51);
              if (cVar1 == '\x01') {
                if ((*(char *)(iVar14 + 0x52) == '\0') && ((int)uVar12 < 0x2d)) {
                  func_0x0c4c7fa0(uVar9,0x2cbd81d4);
                }
                else {
                  func_0x0c4c7fa0(uVar9,0x2cbd8208);
                }
              }
              else if (cVar1 == '\x02') {
                func_0x0c4c7fa0(uVar9,0x2cbd823c);
              }
              else if (cVar1 == '\x03') {
                func_0x0c4c7fa0(uVar9,0x2cbd8270);
              }
              else if (iStack_b4 == 2) {
                func_0x0c4c7fa0(uVar9,0x2cbd82e4);
              }
              else if (iStack_b4 == 3) {
                func_0x0c4c7fa0(uVar9,0x2cbd8320);
              }
              else {
                func_0x0c4c7fa0(uVar9,0x2cbd82a4);
              }
            }
          }
          else {
            func_0x0c4c8960(uVar9,1);
          }
          uVar13 = uVar13 + 1;
          uVar12 = uVar12 + 1;
          iVar14 = iVar14 + 2;
        } while (uVar8 != uVar13);
      }
    }
  }
LAB_0c562fe2:
  func_0x0c4c8980(auStack_54,0,0x2c);
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_70 = FUN_0c131664(0);
  FUN_0c1349ac(&uStack_70,auStack_54);
  uVar9 = FUN_0c125c38(0x2cbd70b0);
  FUN_0c12a8bc(&uStack_64,0x10,uVar9,iStack_44 + 1,uStack_48);
  func_0x0c4c9490(uVar4,&uStack_64);
  bVar15 = (uint)uStack_70 < 0x54600;
  uStack_70._0_4_ = (uint)uStack_70 - 0x54600;
  uStack_70._4_4_ = uStack_70._4_4_ - (uint)bVar15;
  FUN_0c1349ac(&uStack_70,auStack_54);
  uVar9 = FUN_0c125c38(0x2cbd70b0);
  FUN_0c12a8bc(&uStack_64,0x10,uVar9,iStack_44 + 1,uStack_48);
  func_0x0c4c9490(uVar3,&uStack_64);
  bVar15 = 0xfff573ff < (uint)uStack_70;
  uStack_70._0_4_ = (uint)uStack_70 + 0xa8c00;
  uStack_70._4_4_ = uStack_70._4_4_ + (uint)bVar15;
  FUN_0c1349ac(&uStack_70,auStack_54);
  uVar9 = FUN_0c125c38(0x2cbd70b0);
  FUN_0c12a8bc(&uStack_64,0x10,uVar9,iStack_44 + 1,uStack_48);
  func_0x0c4c9490(uVar5,&uStack_64);
  cVar1 = func_0x0c4c9448(param_2,0,0x27);
  if (cVar1 == '\x01') {
    func_0x0c4c9188(uVar3,3,0xffffffec,0xab);
    func_0x0c4c9188(uVar5,1,0x14,0xab);
    return;
  }
  func_0x0c4c9188(uVar3,1,0x14,0xab);
  func_0x0c4c9188(uVar5,3,0xffffffec,0xab);
  return;
code_r0x0c562d42:
  uVar9 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c7fa0(uVar9,0x2cbd7ff0);
  iVar2 = FUN_0c3fb858();
  if ((iVar2 == 9) || (iVar2 = FUN_0c3fb858(), iVar2 == 0x12)) {
    func_0x0c4c9188(uVar9,1,0x17);
  }
  else {
    func_0x0c4c9188(uVar9,1,0x10b,0x17);
  }
  goto LAB_0c562d70;
}


