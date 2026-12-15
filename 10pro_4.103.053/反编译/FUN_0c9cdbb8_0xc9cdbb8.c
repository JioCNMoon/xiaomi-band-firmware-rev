// FUN_0c9cdbb8 @ 0xc9cdbb8  (thumb)

undefined1 FUN_0c9cdbb8(int param_1,uint *param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined *puVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 uVar14;
  uint uVar15;
  uint uVar16;
  undefined1 uStack_2d;
  char cStack_2c;
  char cStack_2b;
  char cStack_2a;
  
  if (param_2 == (uint *)0x0) {
    return 0x10;
  }
  if (param_1 == 1) {
    func_0x0cbbb4c8(0x54);
    func_0x0cbbb4c8(3);
    func_0x0cbbb138(0x54);
    uVar6 = 3;
  }
  else {
    func_0x0cbbb4c8(0x41);
    func_0x0cbbb4c8(0xe);
    func_0x0cbbb138(0x41);
    uVar6 = 0xe;
  }
  func_0x0cbbb138(uVar6);
  func_0x0cbbb368(param_1);
  func_0x0cbbb0a0(param_1,1);
  func_0x0cbbb528(param_1,0);
  func_0x0cbbb240(param_1,0);
  func_0x0cbbb000(param_1,8);
  func_0x0cbbb520(param_1,8);
  *(undefined2 *)(param_1 * 0x18 + 0x20120600) = 0xf00;
  func_0x0cbbb408(param_1,0);
  if (param_1 == 1) {
    func_0x0cbbadb0();
  }
  else {
    func_0x0cbbb330(3);
  }
  uVar16 = 0;
  func_0x0cbbaf80(param_1,8);
  func_0x0cbbb4a8(param_1,4);
  func_0x0cbbaed0(param_1);
  func_0x0cbbae48(param_1,0);
  func_0x0cbbb040(param_1,0);
  func_0x0cbbb368(param_1);
  func_0x0cbbb3c0(param_1,0xff,0);
  func_0x0cbbb060(500);
  func_0x0cbbb428(param_1);
  *(undefined4 *)(param_1 * 4 + 0x201205f4) = 0;
  *(undefined1 *)(param_1 + 0x201205f0) = 0;
  iVar10 = param_1 * 0x18;
  *(undefined1 *)(param_1 + 0x201205fe) = 0;
  *(undefined1 *)(param_1 + 0x201205fc) = 0;
  cStack_2c = '\0';
  FUN_0c9cd144(param_1,0x9f,&cStack_2c,(char *)(iVar10 + 0x20120602),3);
  func_0x0cbbb428(param_1);
  do {
    pcVar9 = *(char **)(uVar16 * 4 + 0x2ce1d7b8);
    cVar1 = *pcVar9;
    if (((cVar1 == *(char *)(iVar10 + 0x20120602)) &&
        (cVar2 = pcVar9[1], cVar2 == *(char *)(iVar10 + 0x20120603))) &&
       (cVar3 = pcVar9[2], cVar3 == *(char *)(iVar10 + 0x20120604))) {
      *(char *)(param_1 + 0x201205fe) = (char)uVar16;
      func_0x0cbbadf0(0x43,0x2ce1473c,cVar1,cVar2,cVar3);
      iVar10 = *(int *)((uint)*(byte *)(param_1 + 0x201205fe) * 4 + 0x2ce1d7b8);
      if (*(byte *)(iVar10 + 3) == 0) {
        *(undefined4 *)(param_1 * 0x18 + 0x20120608) = 0;
      }
      else {
        iVar4 = param_1 * 0x18;
        *(int *)(iVar4 + 0x20120608) =
             (int)(((ulonglong)*(uint *)(iVar10 + 0x18) / (ulonglong)*(uint *)(iVar10 + 0x14)) /
                  (ulonglong)(uint)*(byte *)(iVar10 + 3));
        *(undefined4 *)(iVar4 + 0x2012060c) = 0;
        *(undefined4 *)(iVar4 + 0x20120610) = 0;
      }
      if ((int)((uint)*(byte *)(iVar10 + 0xc) << 0x1f) < 0) {
        func_0x0cbbb150(param_1,*(byte *)(iVar10 + 0xc) >> 1);
      }
      puVar7 = (undefined *)*param_2;
      if (&UNK_0c65d3ff < puVar7) {
        uVar6 = 7;
      }
      else if (puVar7 < (undefined *)0x632ea00) {
        if (puVar7 < (undefined *)0x4a62f80) {
          if (puVar7 < (undefined *)0x3197500) {
            uVar6 = 3;
          }
          else {
            uVar6 = 4;
          }
        }
        else {
          uVar6 = 5;
        }
      }
      else {
        uVar6 = 6;
      }
      if (param_1 == 1) {
        func_0x0cbbadb0();
      }
      else {
        func_0x0cbbb330(uVar6);
      }
      uVar16 = (byte)param_2[3] & 1;
      if (((byte)param_2[3] & 1) != 0) {
        func_0x0cbbaf80(param_1,*(undefined1 *)((int)param_2 + 0xd));
        func_0x0cbbb4a8(param_1,((uint)(byte)param_2[3] << 0x19) >> 0x1d);
        func_0x0cbbb068(param_1,((uint)*(byte *)((int)param_2 + 0xe) << 0x19) >> 0x1d);
        func_0x0cbbb518(param_1,*(byte *)((int)param_2 + 0xf) & 7);
        func_0x0cbbadc8(param_1,*(undefined1 *)((int)param_2 + 0x11));
        func_0x0cbbb0e0(param_1,*(undefined1 *)((int)param_2 + 0x12));
        func_0x0cbbb328(param_1,*(undefined1 *)((int)param_2 + 0x13));
        goto LAB_0c9cddf0;
      }
      uVar13 = *(uint *)(*(int *)((uint)*(byte *)(param_1 + 0x201205fe) * 4 + 0x2ce1d7b8) + 0x1c);
      if (uVar13 == 0) {
        uVar13 = 104000000;
      }
      uVar12 = *param_2;
      uVar15 = param_2[1];
      if (uVar12 <= param_2[1]) {
        uVar15 = uVar12;
      }
      if (uVar13 <= uVar15) {
        uVar15 = uVar13;
      }
      uVar11 = (uVar15 + (uVar12 - 1)) / uVar15;
      uVar13 = uVar11;
      if (0xfe < uVar11) {
        uVar13 = 0xff;
      }
      *(char *)(param_1 + 0x201205fc) = (char)uVar13;
      if (uVar11 == 2) {
        if (uVar15 < 77000000) {
          uVar16 = 0;
        }
        else {
          uVar16 = 1;
        }
      }
      *(char *)(param_1 + 0x201205f0) = (char)uVar16;
      if (!CARRY4(uVar15,uVar12 - 1)) {
        if (uVar11 != 1) {
          if (uVar11 == 2) {
            uVar11 = uVar16 + 3;
          }
          else {
            uVar11 = 4;
          }
        }
        func_0x0cbbb4a8(param_1,uVar11);
      }
      func_0x0cbbaf80(param_1,*(undefined1 *)(param_1 + 0x201205fc));
      iVar10 = func_0x0cbbaff0(param_1);
      if (iVar10 == 0) goto LAB_0c9cdeb8;
      uVar16 = 0;
      if (iVar10 == 1) {
        uVar13 = 4;
      }
      else {
        uVar13 = 8;
      }
      uVar12 = 0;
      uVar15 = 0;
      goto LAB_0c9cded0;
    }
    uVar13 = uVar16 + 1;
    uVar16 = uVar13 & 0xff;
  } while (uVar16 != 0x14);
  uVar14 = 2;
  *(char *)(param_1 + 0x201205fe) = (char)uVar13;
  goto LAB_0c9cdd38;
LAB_0c9cded0:
  do {
    func_0x0cbbb368(param_1);
    FUN_0c9cd748(param_1,uVar12);
    uStack_2d = 0;
    FUN_0c9cd144(param_1,0x9f,&uStack_2d,&cStack_2c,3);
    func_0x0cbbb428(param_1);
    pcVar9 = *(char **)((uint)*(byte *)(param_1 + 0x201205fe) * 4 + 0x2ce1d7b8);
    if (((cStack_2c == *pcVar9) && (cStack_2b == pcVar9[1])) && (cStack_2a == pcVar9[2])) {
      if (uVar15 == 0) {
        uVar16 = uVar12;
      }
      uVar15 = uVar15 + 1;
    }
    else if (uVar15 != 0) goto LAB_0c9cdf78;
    uVar12 = uVar12 + 1;
  } while (uVar12 != uVar13);
  if (uVar15 == 0) {
LAB_0c9cdeb8:
    uVar14 = 4;
  }
  else {
LAB_0c9cdf78:
    if (uVar15 == 2) {
      if (iVar10 == 1) {
        if (uVar16 < 2) {
          uVar16 = 1;
          uVar15 = 0;
        }
      }
      else {
        if (iVar10 == 2) {
          uVar13 = *(byte *)(param_1 + 0x201205f0) + 1;
        }
        else {
          uVar13 = 3;
        }
        if ((uVar16 <= uVar13) && (uVar13 < uVar16 + 2)) {
          uVar15 = 0;
          uVar16 = uVar13;
        }
      }
    }
    FUN_0c9cd748(param_1,uVar16 + (uVar15 >> 1));
LAB_0c9cddf0:
    FUN_0c9cd66c(param_1);
    uVar16 = *(uint *)(*(int *)((uint)*(byte *)(param_1 + 0x201205fe) * 4 + 0x2ce1d7b8) + 0x20);
    uVar13 = param_2[2] & uVar16;
    if ((int)(uVar13 << 0x1a) < 0) {
      uVar15 = 0x20;
LAB_0c9cdfae:
      if ((int)(uVar13 << 0x18) < 0) {
        uVar12 = 0x80;
      }
      else {
        if (-1 < (int)(uVar13 << 0x19)) goto LAB_0c9cde2c;
        uVar12 = 0x40;
      }
      uVar13 = uVar13 & 0x100;
      if ((int)(uVar16 << 0x16) < 0) {
        uVar13 = uVar13 | 0x200;
      }
      uVar13 = uVar15 | uVar12 | uVar13;
      if (uVar13 != *(uint *)(param_1 * 4 + 0x201205f4)) {
        func_0x0cbbae48(param_1,0);
        func_0x0cbbb040(param_1,0);
        if ((int)(uVar15 << 0x1a) < 0) {
          FUN_0c9cd6d8(param_1);
          func_0x0cbbae48(param_1,1);
LAB_0c9cdff6:
          func_0x0cbbb368(param_1);
        }
        else {
          if ((int)(uVar15 << 0x1b) < 0) {
            FUN_0c9cd6d8(param_1);
            uVar6 = 0x6b;
            goto LAB_0c9ce0a8;
          }
          if ((int)(uVar15 << 0x1c) < 0) {
            func_0x0cbbb040(param_1,1);
            goto LAB_0c9cdff6;
          }
          if ((int)(uVar15 << 0x1d) < 0) {
            uVar6 = 0x3b;
LAB_0c9ce0a8:
            func_0x0cbbadc8(param_1,uVar6);
            goto LAB_0c9cdff6;
          }
          if ((int)(uVar15 << 0x1e) < 0) {
            uVar6 = 0xb;
            goto LAB_0c9ce0a8;
          }
          if ((int)(uVar15 << 0x1f) < 0) {
            uVar6 = 3;
            goto LAB_0c9ce0a8;
          }
        }
        bVar5 = FUN_0c9cd18c(param_1);
        if ((int)(uVar13 << 0x17) < 0) {
          bVar5 = bVar5 | 0x10;
        }
        else {
          bVar5 = bVar5 & 0xef;
        }
        FUN_0c9cd6c0(param_1,bVar5);
        if ((int)(uVar13 << 0x16) < 0) {
          uVar6 = 2;
        }
        else {
          uVar6 = 1;
        }
        func_0x0cbbb288(param_1,uVar6);
        func_0x0cbbb428(param_1);
        *(uint *)(param_1 * 4 + 0x201205f4) = uVar13;
      }
      if (*(char *)(*(int *)((uint)*(byte *)(param_1 + 0x201205fe) * 4 + 0x2ce1d7b8) + 3) != '\0') {
        uVar6 = FUN_0c9cd274(param_1);
        uVar8 = FUN_0c9cd18c(param_1);
        for (uVar16 = 1;
            uVar16 < *(byte *)(*(int *)((uint)*(byte *)(param_1 + 0x201205fe) * 4 + 0x2ce1d7b8) + 3)
            ; uVar16 = uVar16 + 1) {
          FUN_0c9cd2c8(param_1,uVar16 & 0xff);
          FUN_0c9cd654(param_1,uVar6);
          FUN_0c9cd6c0(param_1,uVar8);
        }
        FUN_0c9cd2c8(param_1,0);
      }
      uVar14 = 0;
      *(undefined4 *)(param_1 * 0x18 + 0x20120614) = 0;
      *(undefined1 *)(param_1 * 0x18 + 0x20120600) = 1;
      FUN_0c9cd70c();
      goto LAB_0c9ce078;
    }
    if ((int)(uVar13 << 0x1b) < 0) {
      uVar15 = 0x10;
      goto LAB_0c9cdfae;
    }
    if ((int)(uVar13 << 0x1c) < 0) {
      uVar15 = 8;
      goto LAB_0c9cdfae;
    }
    if ((int)(uVar13 << 0x1d) < 0) {
      uVar15 = 4;
      goto LAB_0c9cdfae;
    }
    if ((int)(uVar13 << 0x1e) < 0) {
      uVar15 = 2;
      goto LAB_0c9cdfae;
    }
    uVar15 = uVar13 & 1;
    if (uVar15 != 0) goto LAB_0c9cdfae;
LAB_0c9cde2c:
    uVar14 = 6;
  }
LAB_0c9cdd38:
  if (param_1 == 1) {
    func_0x0cbbadb0();
  }
  else {
    func_0x0cbbb330(3);
  }
  func_0x0cbbaf80(param_1,8);
  func_0x0cbbb4a8(param_1,4);
LAB_0c9ce078:
  *(undefined1 *)(param_1 * 0x18 + 0x20120601) = uVar14;
  return uVar14;
}


