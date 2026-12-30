// FUN_0c4dac94 @ 0xc4dac94  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c4dac94(void)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined1 uVar12;
  uint *unaff_r4;
  undefined1 uVar13;
  undefined1 *unaff_r6;
  int unaff_r7;
  undefined8 uVar14;
  longlong lVar15;
  
  puVar5 = (undefined4 *)FUN_0c5134f8();
  iVar6 = FUN_0c513548();
  if (iVar6 != 0) {
    FUN_0c3ff898(iVar6,0x2010ce5c,0xff,0);
  }
  if (puVar5 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb8c174,0x2cb7aa24,0x2cd2a40c);
    return (undefined4 *)0x0;
  }
  func_0x0c4c9188(puVar5,*unaff_r6,(int)*(short *)(unaff_r6 + 4),(int)*(short *)(unaff_r6 + 6));
  if (*(int *)(unaff_r6 + 0xc) != 0) {
    func_0x0c4c8420(puVar5);
  }
  if (*(int *)(unaff_r6 + 0x10) != 0) {
    func_0x0c4c80e8(puVar5);
  }
  switch((short)unaff_r4[2]) {
  case 1:
    func_0x0c4c9550(puVar5,0);
    break;
  case 2:
  case 3:
  case 7:
  case 0x13:
  case 0x1c:
    FUN_0c514edc(*puVar5,puVar5);
    break;
  case 4:
    iVar6 = FUN_0c4b9ec0();
    if (iVar6 == 0) {
      func_0x0c4c8628(puVar5,0x94,0x2a);
    }
    else {
      func_0x0c4c8628(puVar5,0xcc,0x2a);
    }
    Checkbox(puVar5);
    EsdRegRead(puVar5,0);
    uVar4 = FUN_0c125c38(0x2cbb91f4);
    func_0x0c4c9490(puVar5,uVar4);
    func_0x0c4c8bf8(puVar5,3);
    uVar4 = FUN_0c4ba58c(10);
    cVar1 = FUN_0c4ba58c(0);
    iVar6 = FUN_0c4cd894(uVar4);
    if (iVar6 == 0) {
      iVar6 = FUN_0c4b9ec0();
      if (iVar6 == 0) {
        if (cVar1 == '\x03') {
          func_0x0c4c91b0(puVar5,1);
          func_0x0c4c9160(puVar5,0,0);
        }
        else if (cVar1 == '\x02') {
          func_0x0c4c8960(puVar5,1);
        }
      }
      else if (cVar1 == '\x03') {
        uVar4 = FUN_0c125c38(0x2cbb91f4);
        func_0x0c4c9490(puVar5,uVar4);
        *(undefined2 *)(unaff_r7 + 0x14) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0x16) = 0xff;
        func_0x0c4c8a70(puVar5,*(undefined4 *)(unaff_r7 + 0x14),0);
      }
      else if (cVar1 == '\x02') {
        pcVar9 = (char *)FUN_0c4d5d28();
        if (*pcVar9 == '\0') {
          pcVar9 = (char *)FUN_0c125c38(0x2cbb9208,pcVar9);
        }
        func_0x0c4c9490(puVar5,pcVar9);
        *(undefined2 *)(unaff_r7 + 0x10) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
        func_0x0c4c8a70(puVar5,*(undefined4 *)(unaff_r7 + 0x10),0);
      }
    }
    else if (cVar1 == '\x03') {
      uVar4 = FUN_0c125c38(0x2cbb91f4);
      func_0x0c4c9490(puVar5,uVar4);
      *(undefined2 *)(unaff_r7 + 0x18) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x1a) = 0xff;
      func_0x0c4c8a70(puVar5,*(undefined4 *)(unaff_r7 + 0x18),0);
    }
    else if (cVar1 == '\x02') {
      func_0x0c4c8980(unaff_r7 + 0x24,0,0x20);
      uVar4 = FUN_0c4ba58c(0xb);
      uVar10 = FUN_0c125c54(uRam2cd276e8,uRam2cd276ec,uVar4);
      FUN_0c12a8bc(unaff_r7 + 0x24,0x20,uVar10,uVar4);
      func_0x0c4c9490(puVar5,unaff_r7 + 0x24);
      *(undefined2 *)(unaff_r7 + 0x1c) = 0x88ff;
      *(undefined1 *)(unaff_r7 + 0x1e) = 0x47;
      func_0x0c4c8a70(puVar5,*(undefined4 *)(unaff_r7 + 0x1c),0);
    }
    FUN_0c988340(puVar5,0xf0001,&UNK_0c59a475,0);
    iVar6 = FUN_0c4b9ec0();
    if (iVar6 != 0) {
      FUN_0c988340(puVar5,0xf0025,&UNK_0c59a475,0);
    }
    break;
  case 5:
    func_0x0c4c7fa0(puVar5,0x2cbb9294);
    FUN_0c4d9d88(puVar5);
    FUN_0c988340(puVar5,0xf000b,&UNK_0c599ec5,0);
    FUN_0c988340(puVar5,0xf0001,&UNK_0c599ec5,0);
    FUN_0c988340(puVar5,0xf001e,&UNK_0c599ec5,0);
    break;
  case 6:
    func_0x0c4c7fa0(puVar5,0x2cbb92c0);
    FUN_0c4d805c(puVar5);
    FUN_0c988340(puVar5,0xf000b,&UNK_0c5980fd,0);
    FUN_0c988340(puVar5,0xf0001,&UNK_0c5980fd,0);
    FUN_0c988340(puVar5,0xf001e,&UNK_0c5980fd,0);
    break;
  case 9:
    FUN_0c4d7f4c(puVar5);
    break;
  case 10:
    FUN_0c5137a0(puVar5);
    FUN_0c513944(puVar5,0);
    break;
  case 0xb:
    add_btn(puVar5,0);
    *(undefined1 *)(unaff_r7 + 10) = 0xff;
    *(undefined2 *)(unaff_r7 + 8) = 0xe61b;
    func_0x0c4c8a70(puVar5,*(undefined4 *)(unaff_r7 + 8),0);
    func_0x0c4c8830(puVar5,2,0);
    uVar4 = FUN_0c125c38(0x2cbb9284);
    func_0x0c4c9490(puVar5,uVar4);
    break;
  case 0xd:
    FUN_0c5128d0(puVar5,0x2cb31d9c,0x2cb31d9c);
    break;
  case 0x10:
    lVar15 = FUN_0c4ba58c(2);
    if ((lVar15 == 0) ||
       (uVar14 = FUN_0c4ba58c(2), uVar11 = (uint)((ulonglong)uVar14 >> 0x20),
       uVar11 != 0 || uVar11 < (10 < (uint)uVar14))) {
      FUN_0c3ff898(puVar5,0x2010cdf0,0xe5,0);
    }
    else {
      FUN_0c3ff898(puVar5,_FUN_0c4db060,0x99,0);
    }
    goto LAB_0c4daa6e;
  case 0x11:
    lVar15 = FUN_0c4ba58c(2);
    if ((lVar15 == 0) ||
       (uVar14 = FUN_0c4ba58c(2), uVar11 = (uint)((ulonglong)uVar14 >> 0x20),
       uVar11 != 0 || uVar11 < (10 < (uint)uVar14))) {
      add_btn(puVar5,0);
      uVar13 = 0xff;
      *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
      *(undefined2 *)(unaff_r7 + 0xc) = 0xe61b;
      func_0x0c4c8a70(puVar5,*(undefined4 *)(unaff_r7 + 0xc),0);
      func_0x0c4c8830(puVar5,2,0);
      FUN_0c3ff898(puVar5,0x2010cf28,0xff,0);
      uVar3 = FUN_0c4ba58c(5);
      uVar4 = array_null_wrap_set_nested2(uVar3);
      func_0x0c4c9490(puVar5,uVar4);
      cVar1 = FUN_0c4ba58c(5);
      if (cVar1 == '\x02') {
        uVar12 = 0x47;
        uVar3 = 0x88;
      }
      else if (cVar1 == '\x03') {
        uVar12 = 0x21;
        uVar3 = 0xbd;
        uVar13 = 0x3a;
      }
      else {
        uVar12 = 0xff;
        if (cVar1 == '\0') {
          uVar3 = 0xa3;
          uVar13 = 0xf;
        }
        else {
          uVar3 = 0xe6;
          uVar13 = 0x1b;
        }
      }
      *(undefined1 *)(unaff_r7 + 5) = uVar3;
      *(undefined1 *)(unaff_r7 + 4) = uVar13;
      *(undefined1 *)(unaff_r7 + 6) = uVar12;
      func_0x0c4c8a70(puVar5,*(undefined4 *)(unaff_r7 + 4),0);
      break;
    }
    FUN_0c3ff898(puVar5,0x2010cf28,0xff,0);
    func_0x0c4c8420(puVar5,0x130);
    func_0x0c4c8bf8(puVar5,3);
    func_0x0c4c8830(puVar5,2,0);
LAB_0c4daa6e:
    FUN_0c4d9bf0(puVar5);
    break;
  case 0x12:
    FUN_0c3ff898(puVar5,0x2010cdb4,0xff,0);
    break;
  case 0x14:
    uRam20114b69 = FUN_0c4f7e94(*(undefined4 *)(iRam20114bd8 + 0x1c),0x17);
    FUN_0c514cfc(puVar5,0);
    break;
  case 0x17:
    iVar6 = FUN_0c3fb834();
    if (iVar6 != 0) {
      func_0x0c4c9188(puVar5,3,_FUN_0c4da9a4,0x46);
    }
    break;
  case 0x18:
    iVar6 = FUN_0c3fb834();
    if (iVar6 != 0) {
      func_0x0c4c9188(puVar5,3,0xfffffff0,0x14b);
    }
    break;
  case 0x19:
    iVar6 = FUN_0c3fb834();
    if (iVar6 != 0) {
      func_0x0c4c9188(puVar5,1,0x10,0x14b);
    }
    break;
  case 0x1a:
    FUN_0c4df3a4(puVar5,0);
    break;
  case 0x1b:
    FUN_0c4df524(puVar5,0);
    break;
  case 0x1d:
    FUN_0c4df634(puVar5,0);
  }
  uVar11 = *unaff_r4;
  if (uVar11 < 2) {
    FUN_0c130d20(3,0x2cbb92f4,0x2cb7aa24,0x2cd2a300);
  }
  else {
    if (uVar11 < 0x78) {
      uVar11 = 0x78;
    }
    iVar6 = FUN_0c4cb0d0(puVar5,uVar11 & 0xffff,&UNK_0c59a0f5);
    if (iVar6 != 0) {
      *(undefined2 *)(unaff_r7 + 0x2a) = 0;
      *(undefined4 *)(unaff_r7 + 0x26) = 0;
      *(short *)(unaff_r7 + 0x24) = (short)uVar11;
      *(uint **)(unaff_r7 + 0x30) = unaff_r4;
      uVar4 = FUN_0c4c7514(uVar11 & 0xffff);
      *(undefined4 *)(unaff_r7 + 0x2c) = uVar4;
      FUN_0c4da0f4(puVar5,unaff_r7 + 0x24);
    }
  }
  uVar11 = *unaff_r4;
  if (iRam20114bbc == 0) {
    cVar1 = FUN_0c4ba58c(1);
    if (cVar1 == '\x01') {
      FUN_0c130d20(6,0x2cbb9328,0x2cb7aa24,0x2cd2a2e4);
    }
    else {
      cVar2 = FUN_0c4ba58c(2);
      if (cVar2 != '\0') {
        FUN_0c130d20(6,0x2cbb9348,0x2cb7aa24,0x2cd2a2e4);
        return puVar5;
      }
      lVar15 = FUN_0c4ba58c(0xf);
      if (lVar15 == 0) {
        if (cVar1 == '\x02') {
          iVar6 = FUN_0c4bb10c();
          if (iVar6 == 0) {
            FUN_0c130d20(6,0x2cbb9398,0x2cb7aa24,0x2cd2a2e4);
            return puVar5;
          }
          uVar3 = FUN_0c4ba58c(8);
          CURLOPT_NOPROXY(uVar3);
          uVar8 = FUN_0c4ca3b0();
        }
        else {
          puVar7 = (undefined4 *)FUN_0c4f7e08(*(undefined4 *)(iRam20114bd8 + 0x1c),0x3a);
          if (puVar7 == (undefined4 *)0x0) {
            FUN_0c130d20(6,0x2cbb79ac,0x2cb7aa24,0x2cd2a2e4);
            return puVar5;
          }
          uVar8 = FUN_0c4ca3b0(*puVar7);
        }
        uVar11 = uVar11 & 0xffff;
        if (uVar11 == 0x2a) {
          uVar11 = 0x48;
        }
        if (uVar8 == uVar11) {
          FUN_0c130d20(6,0x2cbb93b0,0x2cb7aa24,0x2cd2a2e4);
          iVar6 = func_0x0c4c80d0();
          func_0x0c4c8628(iVar6,0x130,8);
          func_0x0c4c8500(iVar6,100,0);
          func_0x0c4c83f8(iVar6,0x4c,0);
          *(undefined2 *)(unaff_r7 + 0x24) = 0xffff;
          *(undefined1 *)(unaff_r7 + 0x26) = 0xff;
          func_0x0c4c8cb8(iVar6,*(undefined4 *)(unaff_r7 + 0x24),0);
          *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
          *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
          func_0x0c4c8cb8(iVar6,*(undefined4 *)(unaff_r7 + 0x20),0x20000);
          func_0x0c4c83d8(iVar6,0,100);
          func_0x0c4c83f0(iVar6,&UNK_0c597ce1,0x24,0);
          FUN_0c4cb0d0(iVar6,0x78,&UNK_0c598205,iRam20114bd8);
          iRam20114bbc = iVar6;
          func_0x0c4c8ef0(iVar6,puVar5,0xd,0);
        }
      }
      else {
        FUN_0c130d20(6,0x2cbb936c,0x2cb7aa24,0x2cd2a2e4);
      }
    }
    return puVar5;
  }
  FUN_0c130d20(6,0x2cbb930c,0x2cb7aa24,0x2cd2a2e4);
  return puVar5;
}


