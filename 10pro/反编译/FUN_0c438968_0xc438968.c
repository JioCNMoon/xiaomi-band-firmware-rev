// FUN_0c438968 @ 0xc438968  (thumb)

void FUN_0c438968(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *unaff_r4;
  char *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *piVar8;
  undefined8 uVar9;
  
  FUN_0c134b24(unaff_r7 + 0xd4);
  iVar4 = *(int *)(unaff_r6 + *(int *)(unaff_r7 + 0xec) * 4);
  if (((*(int *)(iVar4 + 0x14) == *(int *)(unaff_r7 + 0xe8)) &&
      (*(int *)(iVar4 + 0x10) == *(int *)(unaff_r7 + 0xe4))) &&
     (*(int *)(iVar4 + 0xc) == *(int *)(unaff_r7 + 0xe0))) {
    *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xec);
    iVar4 = FUN_0c42d7ec(*(undefined2 *)(unaff_r7 + 0xf0));
    switch(*(uint *)(unaff_r7 + 0xc) & 0xff) {
    case 0:
      *(undefined2 *)(unaff_r7 + 0x94) = 0x7af7;
      *(undefined1 *)(unaff_r7 + 0x96) = 0x27;
      func_0x0c4c8cb8(*(undefined4 *)(*unaff_r4 + 0x20),*(undefined4 *)(unaff_r7 + 0x94),0);
      if (iVar4 == 2) {
        *(undefined2 *)(unaff_r7 + 0x90) = 0x4c42;
        *(undefined1 *)(unaff_r7 + 0x92) = 0xf9;
        func_0x0c4c8cb8(*(undefined4 *)(*unaff_r4 + 0x20),*(undefined4 *)(unaff_r7 + 0x90),0);
      }
      func_0x0c4c83f8(*(undefined4 *)(*unaff_r4 + 0x20),0xff,0);
      iVar4 = *unaff_r4;
      *(undefined2 *)(unaff_r7 + 0x8c) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x8e) = 0xff;
      func_0x0c4c8a70(*(undefined4 *)(iVar4 + 0x74),*(undefined4 *)(unaff_r7 + 0x8c),0);
      iVar4 = *unaff_r4;
      *(undefined2 *)(unaff_r7 + 0x88) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x8a) = 0xff;
      func_0x0c4c8a70(*(undefined4 *)(iVar4 + 0x3c),*(undefined4 *)(unaff_r7 + 0x88),0);
      iVar4 = *unaff_r4;
      *(undefined2 *)(unaff_r7 + 0x84) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x86) = 0xff;
      func_0x0c4c8a70(*(undefined4 *)(iVar4 + 0x58),*(undefined4 *)(unaff_r7 + 0x84),0);
      break;
    case 1:
      *(undefined2 *)(unaff_r7 + 0x80) = 0x7af7;
      *(undefined1 *)(unaff_r7 + 0x82) = 0x27;
      func_0x0c4c8cb8(*(undefined4 *)(*unaff_r4 + 0x24),*(undefined4 *)(unaff_r7 + 0x80),0);
      func_0x0c4c83f8(*(undefined4 *)(*unaff_r4 + 0x24),0xff,0);
      *(undefined2 *)(unaff_r7 + 0x7c) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x7e) = 0xff;
      func_0x0c4c8a70(*(undefined4 *)(*unaff_r4 + 0x78),*(undefined4 *)(unaff_r7 + 0x7c),0);
      break;
    case 2:
      *(undefined2 *)(unaff_r7 + 0x78) = 0x7af7;
      *(undefined1 *)(unaff_r7 + 0x7a) = 0x27;
      func_0x0c4c8cb8(*(undefined4 *)(*unaff_r4 + 0x28),*(undefined4 *)(unaff_r7 + 0x78),0);
      func_0x0c4c83f8(*(undefined4 *)(*unaff_r4 + 0x28),0xff,0);
      *(undefined2 *)(unaff_r7 + 0x74) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x76) = 0xff;
      func_0x0c4c8a70(*(undefined4 *)(*unaff_r4 + 0x7c),*(undefined4 *)(unaff_r7 + 0x74),0);
      break;
    case 3:
      *(undefined2 *)(unaff_r7 + 0x70) = 0x7af7;
      *(undefined1 *)(unaff_r7 + 0x72) = 0x27;
      func_0x0c4c8cb8(*(undefined4 *)(*unaff_r4 + 0x2c),*(undefined4 *)(unaff_r7 + 0x70),0);
      func_0x0c4c83f8(*(undefined4 *)(*unaff_r4 + 0x2c),0xff,0);
      *(undefined2 *)(unaff_r7 + 0x6c) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x6e) = 0xff;
      func_0x0c4c8a70(*(undefined4 *)(*unaff_r4 + 0x80),*(undefined4 *)(unaff_r7 + 0x6c),0);
      break;
    case 4:
      *(undefined2 *)(unaff_r7 + 0x68) = 0x7af7;
      *(undefined1 *)(unaff_r7 + 0x6a) = 0x27;
      func_0x0c4c8cb8(*(undefined4 *)(*unaff_r4 + 0x30),*(undefined4 *)(unaff_r7 + 0x68),0);
      func_0x0c4c83f8(*(undefined4 *)(*unaff_r4 + 0x30),0xff,0);
      *(undefined2 *)(unaff_r7 + 100) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x66) = 0xff;
      func_0x0c4c8a70(*(undefined4 *)(*unaff_r4 + 0x84),*(undefined4 *)(unaff_r7 + 100),0);
      break;
    case 5:
      *(undefined2 *)(unaff_r7 + 0x60) = 0x7af7;
      *(undefined1 *)(unaff_r7 + 0x62) = 0x27;
      func_0x0c4c8cb8(*(undefined4 *)(*unaff_r4 + 0x34),*(undefined4 *)(unaff_r7 + 0x60),0);
      func_0x0c4c83f8(*(undefined4 *)(*unaff_r4 + 0x34),0xff,0);
      *(undefined2 *)(unaff_r7 + 0x5c) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x5e) = 0xff;
      func_0x0c4c8a70(*(undefined4 *)(*unaff_r4 + 0x88),*(undefined4 *)(unaff_r7 + 0x5c),0);
      break;
    case 6:
      *(undefined2 *)(unaff_r7 + 0x58) = 0x7af7;
      *(undefined1 *)(unaff_r7 + 0x5a) = 0x27;
      func_0x0c4c8cb8(*(undefined4 *)(*unaff_r4 + 0x38),*(undefined4 *)(unaff_r7 + 0x58),0);
      if (iVar4 == 2) {
        *(undefined2 *)(unaff_r7 + 0x54) = 0x4c42;
        *(undefined1 *)(unaff_r7 + 0x56) = 0xf9;
        func_0x0c4c8cb8(*(undefined4 *)(*unaff_r4 + 0x38),*(undefined4 *)(unaff_r7 + 0x54),0);
      }
      func_0x0c4c83f8(*(undefined4 *)(*unaff_r4 + 0x38),0xff,0);
      iVar4 = *unaff_r4;
      *(undefined2 *)(unaff_r7 + 0x50) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x52) = 0xff;
      func_0x0c4c8a70(*(undefined4 *)(iVar4 + 0x8c),*(undefined4 *)(unaff_r7 + 0x50),0);
      iVar4 = *unaff_r4;
      *(undefined2 *)(unaff_r7 + 0x4c) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x4e) = 0xff;
      func_0x0c4c8a70(*(undefined4 *)(iVar4 + 0x54),*(undefined4 *)(unaff_r7 + 0x4c),0);
      iVar4 = *unaff_r4;
      *(undefined2 *)(unaff_r7 + 0x48) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x4a) = 0xff;
      func_0x0c4c8a70(*(undefined4 *)(iVar4 + 0x70),*(undefined4 *)(unaff_r7 + 0x48),0);
    }
  }
  FUN_0c40a950(*(undefined4 *)*unaff_r4,0x2010f8d4);
  iVar4 = codePointAt();
  if (iVar4 != 1) {
    if (cRam2010f320 == ' ') {
      uVar5 = 0x1e;
    }
    else {
      uVar5 = 0xc;
    }
    func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x3c),1,0x16,uVar5);
    if (cRam2010f360 == ' ') {
      uVar5 = 0x1e;
    }
    else {
      uVar5 = 0xc;
    }
    func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x40),1,0x16,uVar5);
    if (cRam2010f3a0 == ' ') {
      uVar5 = 0x1e;
    }
    else {
      uVar5 = 0xc;
    }
    func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x44),1,0x16,uVar5);
    if (cRam2010f3e0 == ' ') {
      uVar5 = 0x1e;
    }
    else {
      uVar5 = 0xc;
    }
    func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x48),1,0x16,uVar5);
    if (cRam2010f420 == ' ') {
      uVar5 = 0x1e;
    }
    else {
      uVar5 = 0xc;
    }
    func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x4c),1,0x16,uVar5);
    if (cRam2010f460 == ' ') {
      uVar5 = 0x1e;
    }
    else {
      uVar5 = 0xc;
    }
    func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x50),1,0x16,uVar5);
    if (cRam2010f4a0 == ' ') {
      uVar5 = 0x1e;
    }
    else {
      uVar5 = 0xc;
    }
    func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x54),1,0x16,uVar5);
  }
  func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 0x3c),0x2010f6a4);
  func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 0x40),0x2010f6e4);
  func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 0x44),0x2010f724);
  func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 0x48),0x2010f764);
  func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 0x4c),0x2010f7a4);
  func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 0x50),0x2010f7e4);
  func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 0x54),0x2010f824);
  func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 0x58),0x2010f320);
  func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 0x5c),0x2010f360);
  func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 0x60),0x2010f3a0);
  func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 100),0x2010f3e0);
  func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 0x68),0x2010f420);
  func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 0x6c),0x2010f460);
  func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 0x70),0x2010f4a0);
  if (*unaff_r5 != ' ') {
    func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 0x74),0x2010f4e4);
  }
  if (unaff_r5[0x40] != ' ') {
    func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 0x78),0x2010f524);
  }
  if (unaff_r5[0x80] != ' ') {
    func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 0x7c),0x2010f564);
  }
  if (unaff_r5[0xc0] != ' ') {
    func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 0x80),0x2010f5a4);
  }
  if (unaff_r5[0x100] != ' ') {
    func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 0x84),0x2010f5e4);
  }
  if (unaff_r5[0x140] != ' ') {
    func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 0x88),0x2010f624);
  }
  if (unaff_r5[0x180] != ' ') {
    func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 0x8c),0x2010f664);
  }
  uVar9 = FUN_0c131664(0);
  *(undefined8 *)(unaff_r7 + 0x98) = uVar9;
  puVar1 = (undefined4 *)FUN_0c134990(unaff_r7 + 0x98);
  uVar5 = puVar1[1];
  uVar2 = puVar1[2];
  uVar6 = puVar1[3];
  *(undefined4 *)(unaff_r7 + 0xa8) = *puVar1;
  *(undefined4 *)(unaff_r7 + 0xac) = uVar5;
  *(undefined4 *)(unaff_r7 + 0xb0) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xb4) = uVar6;
  uVar5 = puVar1[5];
  uVar2 = puVar1[6];
  uVar6 = puVar1[7];
  *(undefined4 *)(unaff_r7 + 0xb8) = puVar1[4];
  *(undefined4 *)(unaff_r7 + 0xbc) = uVar5;
  *(undefined4 *)(unaff_r7 + 0xc0) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xc4) = uVar6;
  uVar5 = puVar1[9];
  uVar2 = puVar1[10];
  *(undefined4 *)(unaff_r7 + 200) = puVar1[8];
  *(undefined4 *)(unaff_r7 + 0xcc) = uVar5;
  *(undefined4 *)(unaff_r7 + 0xd0) = uVar2;
  FUN_0c134b24(unaff_r7 + 0xa8);
  iVar4 = *(int *)(unaff_r7 + 0xb8);
  iVar7 = *(int *)(unaff_r7 + 0xbc);
  iVar3 = *unaff_r8;
  if ((((((((iVar7 == *(int *)(iVar3 + 0x14)) && (iVar4 == *(int *)(iVar3 + 0x10))) &&
          (*(int *)(unaff_r7 + 0xb4) == *(int *)(iVar3 + 0xc))) ||
         (((iVar3 = unaff_r8[1], iVar7 == *(int *)(iVar3 + 0x14) &&
           (iVar4 == *(int *)(iVar3 + 0x10))) &&
          (*(int *)(unaff_r7 + 0xb4) == *(int *)(iVar3 + 0xc))))) ||
        (((iVar3 = unaff_r8[2], iVar7 == *(int *)(iVar3 + 0x14) && (iVar4 == *(int *)(iVar3 + 0x10))
          ) && (*(int *)(unaff_r7 + 0xb4) == *(int *)(iVar3 + 0xc))))) ||
       (((iVar3 = unaff_r8[3], iVar7 == *(int *)(iVar3 + 0x14) && (iVar4 == *(int *)(iVar3 + 0x10)))
        && (*(int *)(unaff_r7 + 0xb4) == *(int *)(iVar3 + 0xc))))) ||
      ((((iVar3 = unaff_r8[4], iVar7 == *(int *)(iVar3 + 0x14) && (iVar4 == *(int *)(iVar3 + 0x10)))
        && (*(int *)(unaff_r7 + 0xb4) == *(int *)(iVar3 + 0xc))) ||
       (((iVar3 = unaff_r8[5], iVar7 == *(int *)(iVar3 + 0x14) && (iVar4 == *(int *)(iVar3 + 0x10)))
        && (*(int *)(unaff_r7 + 0xb4) == *(int *)(iVar3 + 0xc))))))) ||
     (((iVar3 = unaff_r8[6], *(int *)(iVar3 + 0x14) == iVar7 && (*(int *)(iVar3 + 0x10) == iVar4))
      && (*(int *)(iVar3 + 0xc) == *(int *)(unaff_r7 + 0xb4))))) {
    func_0x0c4c8960(*(undefined4 *)(*unaff_r4 + 0xac),1);
    func_0x0c4c91b0(*(undefined4 *)(*(int *)*unaff_r4 + 0x40),1);
  }
  else {
    func_0x0c4c8960(*(undefined4 *)(*(int *)*unaff_r4 + 0x40),1);
    func_0x0c4c91b0(*(undefined4 *)(*unaff_r4 + 0xac),1);
  }
  uVar9 = FUN_0c131664(0);
  *(undefined8 *)(unaff_r7 + 0xa0) = uVar9;
  puVar1 = (undefined4 *)FUN_0c134990(unaff_r7 + 0xa0);
  uVar5 = puVar1[1];
  uVar2 = puVar1[2];
  uVar6 = puVar1[3];
  *(undefined4 *)(unaff_r7 + 0xd4) = *puVar1;
  *(undefined4 *)(unaff_r7 + 0xd8) = uVar5;
  *(undefined4 *)(unaff_r7 + 0xdc) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xe0) = uVar6;
  uVar5 = puVar1[5];
  uVar2 = puVar1[6];
  uVar6 = puVar1[7];
  *(undefined4 *)(unaff_r7 + 0xe4) = puVar1[4];
  *(undefined4 *)(unaff_r7 + 0xe8) = uVar5;
  *(undefined4 *)(unaff_r7 + 0xec) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xf0) = uVar6;
  uVar5 = puVar1[9];
  uVar2 = puVar1[10];
  *(undefined4 *)(unaff_r7 + 0xf4) = puVar1[8];
  *(undefined4 *)(unaff_r7 + 0xf8) = uVar5;
  *(undefined4 *)(unaff_r7 + 0xfc) = uVar2;
  FUN_0c134b24(unaff_r7 + 0xd4);
  iVar4 = 0;
  piVar8 = (int *)0x2010f8b4;
  do {
    while( true ) {
      piVar8 = piVar8 + 1;
      puVar1 = (undefined4 *)*piVar8;
      iVar3 = FUN_0c436f50(*puVar1,puVar1[1],puVar1[2],puVar1[3]);
      if (iVar3 != 0) break;
      switch(iVar4) {
      case 1:
        uVar5 = *(undefined4 *)(*unaff_r4 + 0x94);
code_r0x0c438d9c:
        func_0x0c4c8960(uVar5,1);
        iVar4 = 2;
        break;
      case 2:
        func_0x0c4c8960(*(undefined4 *)(*unaff_r4 + 0x98),1);
code_r0x0c438d8e:
        iVar4 = 3;
        break;
      case 3:
        uVar5 = *(undefined4 *)(*unaff_r4 + 0x9c);
code_r0x0c438d78:
        func_0x0c4c8960(uVar5,1);
        iVar4 = 4;
        break;
      case 4:
        uVar5 = *(undefined4 *)(*unaff_r4 + 0xa0);
code_r0x0c438d66:
        func_0x0c4c8960(uVar5,1);
        iVar4 = 5;
        break;
      case 5:
        uVar5 = *(undefined4 *)(*unaff_r4 + 0xa4);
code_r0x0c438d54:
        func_0x0c4c8960(uVar5,1);
        iVar4 = 6;
        break;
      case 6:
        goto code_r0x0c438da6;
      default:
        uVar5 = *(undefined4 *)(*unaff_r4 + 0x90);
LAB_0c439524:
        func_0x0c4c8960(uVar5,1);
        iVar4 = 1;
      }
    }
    iVar3 = *piVar8;
    FUN_0c437884(*(int *)(iVar3 + 0x14) + 0x76c,*(int *)(iVar3 + 0x10) + 1,
                 *(undefined4 *)(iVar3 + 0xc),*(int *)(unaff_r7 + 0xe8) + 0x76c);
    iVar3 = FUN_0c4235d8();
    switch(iVar4) {
    case 1:
      uVar5 = *(undefined4 *)(*unaff_r4 + 0x94);
      if (iVar3 < 1) goto code_r0x0c438d9c;
      break;
    case 2:
      uVar5 = *(undefined4 *)(*unaff_r4 + 0x98);
      if (iVar3 < 1) {
        func_0x0c4c8960(uVar5,1);
        goto code_r0x0c438d8e;
      }
      break;
    case 3:
      uVar5 = *(undefined4 *)(*unaff_r4 + 0x9c);
      if (iVar3 < 1) goto code_r0x0c438d78;
      break;
    case 4:
      uVar5 = *(undefined4 *)(*unaff_r4 + 0xa0);
      if (iVar3 < 1) goto code_r0x0c438d66;
      break;
    case 5:
      uVar5 = *(undefined4 *)(*unaff_r4 + 0xa4);
      if (iVar3 < 1) goto code_r0x0c438d54;
      break;
    case 6:
      if (0 < iVar3) {
        func_0x0c4c91b0(*(undefined4 *)(*unaff_r4 + 0xa8),1);
        return;
      }
code_r0x0c438da6:
      func_0x0c4c8960(*(undefined4 *)(*unaff_r4 + 0xa8),1);
      return;
    default:
      uVar5 = *(undefined4 *)(*unaff_r4 + 0x90);
      if (iVar3 < 1) goto LAB_0c439524;
    }
    func_0x0c4c91b0(uVar5,1);
    iVar4 = iVar4 + 1;
  } while( true );
}


