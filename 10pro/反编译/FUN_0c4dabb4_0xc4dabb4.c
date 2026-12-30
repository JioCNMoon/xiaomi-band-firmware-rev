// FUN_0c4dabb4 @ 0xc4dabb4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c4dabb4(void)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined1 uVar11;
  uint *unaff_r4;
  undefined4 *unaff_r5;
  undefined1 uVar12;
  int unaff_r6;
  int unaff_r7;
  undefined8 uVar13;
  longlong lVar14;
  
  if (unaff_r5 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb8c174,0x2cb7aa24,0x2cd2a40c);
    return (undefined4 *)0x0;
  }
  func_0x0c4c9188();
  if (*(int *)(unaff_r6 + 0xc) != 0) {
    func_0x0c4c8420();
  }
  if (*(int *)(unaff_r6 + 0x10) != 0) {
    func_0x0c4c80e8();
  }
  switch((short)unaff_r4[2]) {
  case 1:
    func_0x0c4c9550();
    break;
  case 2:
  case 3:
  case 7:
  case 0x13:
  case 0x1c:
    FUN_0c514edc(*unaff_r5);
    break;
  case 4:
    iVar4 = FUN_0c4b9ec0();
    if (iVar4 == 0) {
      func_0x0c4c8628();
    }
    else {
      func_0x0c4c8628();
    }
    Checkbox();
    EsdRegRead();
    FUN_0c125c38(0x2cbb91f4);
    func_0x0c4c9490();
    func_0x0c4c8bf8();
    uVar5 = FUN_0c4ba58c(10);
    cVar1 = FUN_0c4ba58c(0);
    iVar4 = FUN_0c4cd894(uVar5);
    if (iVar4 == 0) {
      iVar4 = FUN_0c4b9ec0();
      if (iVar4 == 0) {
        if (cVar1 == '\x03') {
          func_0x0c4c91b0();
          func_0x0c4c9160();
        }
        else if (cVar1 == '\x02') {
          func_0x0c4c8960();
        }
      }
      else if (cVar1 == '\x03') {
        FUN_0c125c38(0x2cbb91f4);
        func_0x0c4c9490();
        *(undefined2 *)(unaff_r7 + 0x14) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0x16) = 0xff;
        func_0x0c4c8a70();
      }
      else if (cVar1 == '\x02') {
        pcVar8 = (char *)FUN_0c4d5d28();
        if (*pcVar8 == '\0') {
          FUN_0c125c38(0x2cbb9208,pcVar8);
        }
        func_0x0c4c9490();
        *(undefined2 *)(unaff_r7 + 0x10) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
        func_0x0c4c8a70();
      }
    }
    else if (cVar1 == '\x03') {
      FUN_0c125c38(0x2cbb91f4);
      func_0x0c4c9490();
      *(undefined2 *)(unaff_r7 + 0x18) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x1a) = 0xff;
      func_0x0c4c8a70();
    }
    else if (cVar1 == '\x02') {
      func_0x0c4c8980(unaff_r7 + 0x24,0,0x20);
      uVar5 = FUN_0c4ba58c(0xb);
      uVar9 = FUN_0c125c54(uRam2cd276e8,uRam2cd276ec,uVar5);
      FUN_0c12a8bc(unaff_r7 + 0x24,0x20,uVar9,uVar5);
      func_0x0c4c9490();
      *(undefined2 *)(unaff_r7 + 0x1c) = 0x88ff;
      *(undefined1 *)(unaff_r7 + 0x1e) = 0x47;
      func_0x0c4c8a70();
    }
    FUN_0c988340();
    iVar4 = FUN_0c4b9ec0();
    if (iVar4 != 0) {
      FUN_0c988340();
    }
    break;
  case 5:
    func_0x0c4c7fa0();
    FUN_0c4d9d88();
    FUN_0c988340();
    FUN_0c988340();
    FUN_0c988340();
    break;
  case 6:
    func_0x0c4c7fa0();
    FUN_0c4d805c();
    FUN_0c988340();
    FUN_0c988340();
    FUN_0c988340();
    break;
  case 9:
    FUN_0c4d7f4c();
    break;
  case 10:
    FUN_0c5137a0();
    FUN_0c513944();
    break;
  case 0xb:
    add_btn();
    *(undefined1 *)(unaff_r7 + 10) = 0xff;
    *(undefined2 *)(unaff_r7 + 8) = 0xe61b;
    func_0x0c4c8a70();
    func_0x0c4c8830();
    FUN_0c125c38(0x2cbb9284);
    func_0x0c4c9490();
    break;
  case 0xd:
    FUN_0c5128d0();
    break;
  case 0x10:
    lVar14 = FUN_0c4ba58c(2);
    if ((lVar14 == 0) ||
       (uVar13 = FUN_0c4ba58c(2), uVar10 = (uint)((ulonglong)uVar13 >> 0x20),
       uVar10 != 0 || uVar10 < (10 < (uint)uVar13))) {
      FUN_0c3ff898();
    }
    else {
      FUN_0c3ff898();
    }
    goto LAB_0c4daa6e;
  case 0x11:
    lVar14 = FUN_0c4ba58c(2);
    if ((lVar14 == 0) ||
       (uVar13 = FUN_0c4ba58c(2), uVar10 = (uint)((ulonglong)uVar13 >> 0x20),
       uVar10 != 0 || uVar10 < (10 < (uint)uVar13))) {
      add_btn();
      uVar12 = 0xff;
      *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
      *(undefined2 *)(unaff_r7 + 0xc) = 0xe61b;
      func_0x0c4c8a70();
      func_0x0c4c8830();
      FUN_0c3ff898();
      uVar3 = FUN_0c4ba58c(5);
      array_null_wrap_set_nested2(uVar3);
      func_0x0c4c9490();
      cVar1 = FUN_0c4ba58c(5);
      if (cVar1 == '\x02') {
        uVar11 = 0x47;
        uVar3 = 0x88;
      }
      else if (cVar1 == '\x03') {
        uVar11 = 0x21;
        uVar3 = 0xbd;
        uVar12 = 0x3a;
      }
      else {
        uVar11 = 0xff;
        if (cVar1 == '\0') {
          uVar3 = 0xa3;
          uVar12 = 0xf;
        }
        else {
          uVar3 = 0xe6;
          uVar12 = 0x1b;
        }
      }
      *(undefined1 *)(unaff_r7 + 5) = uVar3;
      *(undefined1 *)(unaff_r7 + 4) = uVar12;
      *(undefined1 *)(unaff_r7 + 6) = uVar11;
      func_0x0c4c8a70();
      break;
    }
    FUN_0c3ff898();
    func_0x0c4c8420();
    func_0x0c4c8bf8();
    func_0x0c4c8830();
LAB_0c4daa6e:
    FUN_0c4d9bf0();
    break;
  case 0x12:
    FUN_0c3ff898();
    break;
  case 0x14:
    uRam20114b69 = FUN_0c4f7e94(*(undefined4 *)(iRam20114bd8 + 0x1c),0x17);
    FUN_0c514cfc();
    break;
  case 0x17:
    iVar4 = FUN_0c3fb834();
    if (iVar4 != 0) {
      func_0x0c4c9188();
    }
    break;
  case 0x18:
    iVar4 = FUN_0c3fb834();
    if (iVar4 != 0) {
      func_0x0c4c9188();
    }
    break;
  case 0x19:
    iVar4 = FUN_0c3fb834();
    if (iVar4 != 0) {
      func_0x0c4c9188();
    }
    break;
  case 0x1a:
    FUN_0c4df3a4();
    break;
  case 0x1b:
    FUN_0c4df524();
    break;
  case 0x1d:
    FUN_0c4df634();
  }
  uVar10 = *unaff_r4;
  if (uVar10 < 2) {
    FUN_0c130d20(3,0x2cbb92f4,0x2cb7aa24,0x2cd2a300);
  }
  else {
    if (uVar10 < 0x78) {
      uVar10 = 0x78;
    }
    iVar4 = FUN_0c4cb0d0();
    if (iVar4 != 0) {
      *(undefined2 *)(unaff_r7 + 0x2a) = 0;
      *(undefined4 *)(unaff_r7 + 0x26) = 0;
      *(short *)(unaff_r7 + 0x24) = (short)uVar10;
      *(uint **)(unaff_r7 + 0x30) = unaff_r4;
      uVar5 = FUN_0c4c7514(uVar10 & 0xffff);
      *(undefined4 *)(unaff_r7 + 0x2c) = uVar5;
      FUN_0c4da0f4();
    }
  }
  uVar10 = *unaff_r4;
  if (iRam20114bbc == 0) {
    cVar1 = FUN_0c4ba58c(1);
    if (cVar1 == '\x01') {
      FUN_0c130d20(6,0x2cbb9328,0x2cb7aa24,0x2cd2a2e4);
    }
    else {
      cVar2 = FUN_0c4ba58c(2);
      if (cVar2 != '\0') {
        FUN_0c130d20(6,0x2cbb9348,0x2cb7aa24,0x2cd2a2e4);
        return unaff_r5;
      }
      lVar14 = FUN_0c4ba58c(0xf);
      if (lVar14 == 0) {
        if (cVar1 == '\x02') {
          iVar4 = FUN_0c4bb10c();
          if (iVar4 == 0) {
            FUN_0c130d20(6,0x2cbb9398,0x2cb7aa24,0x2cd2a2e4);
            return unaff_r5;
          }
          uVar3 = FUN_0c4ba58c(8);
          CURLOPT_NOPROXY(uVar3);
          uVar7 = FUN_0c4ca3b0();
        }
        else {
          puVar6 = (undefined4 *)FUN_0c4f7e08(*(undefined4 *)(iRam20114bd8 + 0x1c),0x3a);
          if (puVar6 == (undefined4 *)0x0) {
            FUN_0c130d20(6,0x2cbb79ac,0x2cb7aa24,0x2cd2a2e4);
            return unaff_r5;
          }
          uVar7 = FUN_0c4ca3b0(*puVar6);
        }
        uVar10 = uVar10 & 0xffff;
        if (uVar10 == 0x2a) {
          uVar10 = 0x48;
        }
        if (uVar7 == uVar10) {
          FUN_0c130d20(6,0x2cbb93b0,0x2cb7aa24,0x2cd2a2e4);
          iVar4 = func_0x0c4c80d0();
          func_0x0c4c8628(iVar4,0x130,8);
          func_0x0c4c8500(iVar4,100,0);
          func_0x0c4c83f8(iVar4,0x4c,0);
          *(undefined2 *)(unaff_r7 + 0x24) = 0xffff;
          *(undefined1 *)(unaff_r7 + 0x26) = 0xff;
          func_0x0c4c8cb8(iVar4,*(undefined4 *)(unaff_r7 + 0x24),0);
          *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
          *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
          func_0x0c4c8cb8(iVar4,*(undefined4 *)(unaff_r7 + 0x20),0x20000);
          func_0x0c4c83d8(iVar4,0,100);
          func_0x0c4c83f0(iVar4,&UNK_0c597ce1,0x24,0);
          FUN_0c4cb0d0(iVar4,0x78,&UNK_0c598205,iRam20114bd8);
          iRam20114bbc = iVar4;
          func_0x0c4c8ef0(iVar4);
        }
      }
      else {
        FUN_0c130d20(6,0x2cbb936c,0x2cb7aa24,0x2cd2a2e4);
      }
    }
    return unaff_r5;
  }
  FUN_0c130d20(6,0x2cbb930c,0x2cb7aa24,0x2cd2a2e4);
  return unaff_r5;
}


