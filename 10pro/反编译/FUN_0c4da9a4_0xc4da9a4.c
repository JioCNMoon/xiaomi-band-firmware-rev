// FUN_0c4da9a4 @ 0xc4da9a4  (thumb)

undefined4 FUN_0c4da9a4(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  uint *puVar10;
  undefined4 *unaff_r5;
  undefined4 uVar11;
  undefined1 uVar12;
  int iVar13;
  undefined4 in_cr8;
  undefined4 in_cr15;
  longlong lVar14;
  undefined8 uVar15;
  
  coprocessor_movefromRt(0xf,7,7,in_cr8,in_cr15);
  puVar10 = (uint *)unaff_r5[1];
  uVar11 = unaff_r5[2];
  iVar13 = unaff_r5[3];
  lVar14 = FUN_0c4ba58c(2,param_2,*unaff_r5,0x49744a73);
  if ((lVar14 == 0) ||
     (uVar15 = FUN_0c4ba58c(2), uVar8 = (uint)((ulonglong)uVar15 >> 0x20),
     uVar8 != 0 || uVar8 < (10 < (uint)uVar15))) {
    add_btn(uVar11,0);
    uVar12 = 0xff;
    *(undefined1 *)(iVar13 + 0xe) = 0xff;
    *(undefined2 *)(iVar13 + 0xc) = 0xe61b;
    func_0x0c4c8a70(uVar11,*(undefined4 *)(iVar13 + 0xc),0);
    func_0x0c4c8830(uVar11,2,0);
    FUN_0c3ff898(uVar11,0x2010cf28,0xff,0);
    uVar1 = FUN_0c4ba58c(5);
    uVar5 = array_null_wrap_set_nested2(uVar1);
    func_0x0c4c9490(uVar11,uVar5);
    cVar2 = FUN_0c4ba58c(5);
    if (cVar2 == '\x02') {
      uVar9 = 0x47;
      uVar1 = 0x88;
    }
    else if (cVar2 == '\x03') {
      uVar9 = 0x21;
      uVar1 = 0xbd;
      uVar12 = 0x3a;
    }
    else {
      uVar9 = 0xff;
      if (cVar2 == '\0') {
        uVar1 = 0xa3;
        uVar12 = 0xf;
      }
      else {
        uVar1 = 0xe6;
        uVar12 = 0x1b;
      }
    }
    *(undefined1 *)(iVar13 + 5) = uVar1;
    *(undefined1 *)(iVar13 + 4) = uVar12;
    *(undefined1 *)(iVar13 + 6) = uVar9;
    func_0x0c4c8a70(uVar11,*(undefined4 *)(iVar13 + 4),0);
  }
  else {
    FUN_0c3ff898(uVar11,0x2010cf28,0xff,0);
    func_0x0c4c8420(uVar11,0x130);
    func_0x0c4c8bf8(uVar11,3);
    func_0x0c4c8830(uVar11,2,0);
    FUN_0c4d9bf0(uVar11,puVar10);
  }
  uVar8 = *puVar10;
  if (uVar8 < 2) {
    FUN_0c130d20(3,0x2cbb92f4,0x2cb7aa24,0x2cd2a300);
  }
  else {
    if (uVar8 < 0x78) {
      uVar8 = 0x78;
    }
    iVar4 = FUN_0c4cb0d0(uVar11,uVar8 & 0xffff,&UNK_0c59a0f5,puVar10);
    if (iVar4 != 0) {
      *(undefined2 *)(iVar13 + 0x2a) = 0;
      *(undefined4 *)(iVar13 + 0x26) = 0;
      *(short *)(iVar13 + 0x24) = (short)uVar8;
      *(uint **)(iVar13 + 0x30) = puVar10;
      uVar5 = FUN_0c4c7514(uVar8 & 0xffff);
      *(undefined4 *)(iVar13 + 0x2c) = uVar5;
      FUN_0c4da0f4(uVar11,iVar13 + 0x24);
    }
  }
  uVar8 = *puVar10;
  if (iRam20114bbc == 0) {
    cVar2 = FUN_0c4ba58c(1);
    if (cVar2 == '\x01') {
      FUN_0c130d20(6,0x2cbb9328,0x2cb7aa24,0x2cd2a2e4);
    }
    else {
      cVar3 = FUN_0c4ba58c(2);
      if (cVar3 != '\0') {
        FUN_0c130d20(6,0x2cbb9348,0x2cb7aa24,0x2cd2a2e4);
        return uVar11;
      }
      lVar14 = FUN_0c4ba58c(0xf);
      if (lVar14 == 0) {
        if (cVar2 == '\x02') {
          iVar4 = FUN_0c4bb10c();
          if (iVar4 == 0) {
            FUN_0c130d20(6,0x2cbb9398,0x2cb7aa24,0x2cd2a2e4);
            return uVar11;
          }
          uVar1 = FUN_0c4ba58c(8);
          CURLOPT_NOPROXY(uVar1);
          uVar7 = FUN_0c4ca3b0();
        }
        else {
          puVar6 = (undefined4 *)FUN_0c4f7e08(*(undefined4 *)(iRam20114bd8 + 0x1c),0x3a);
          if (puVar6 == (undefined4 *)0x0) {
            FUN_0c130d20(6,0x2cbb79ac,0x2cb7aa24,0x2cd2a2e4);
            return uVar11;
          }
          uVar7 = FUN_0c4ca3b0(*puVar6);
        }
        uVar8 = uVar8 & 0xffff;
        if (uVar8 == 0x2a) {
          uVar8 = 0x48;
        }
        if (uVar7 == uVar8) {
          FUN_0c130d20(6,0x2cbb93b0,0x2cb7aa24,0x2cd2a2e4);
          iVar4 = func_0x0c4c80d0();
          func_0x0c4c8628(iVar4,0x130,8);
          func_0x0c4c8500(iVar4,100,0);
          func_0x0c4c83f8(iVar4,0x4c,0);
          *(undefined2 *)(iVar13 + 0x24) = 0xffff;
          *(undefined1 *)(iVar13 + 0x26) = 0xff;
          func_0x0c4c8cb8(iVar4,*(undefined4 *)(iVar13 + 0x24),0);
          *(undefined2 *)(iVar13 + 0x20) = 0xffff;
          *(undefined1 *)(iVar13 + 0x22) = 0xff;
          func_0x0c4c8cb8(iVar4,*(undefined4 *)(iVar13 + 0x20),0x20000);
          func_0x0c4c83d8(iVar4,0,100);
          func_0x0c4c83f0(iVar4,&UNK_0c597ce1,0x24,0);
          FUN_0c4cb0d0(iVar4,0x78,&UNK_0c598205,iRam20114bd8);
          iRam20114bbc = iVar4;
          func_0x0c4c8ef0(iVar4,uVar11,0xd,0);
        }
      }
      else {
        FUN_0c130d20(6,0x2cbb936c,0x2cb7aa24,0x2cd2a2e4);
      }
    }
    return uVar11;
  }
  FUN_0c130d20(6,0x2cbb930c,0x2cb7aa24,0x2cd2a2e4);
  return uVar11;
}


