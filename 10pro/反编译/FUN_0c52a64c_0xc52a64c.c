// FUN_0c52a64c @ 0xc52a64c  (thumb)

void FUN_0c52a64c(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puStack_314;
  undefined4 auStack_310 [2];
  undefined2 uStack_308;
  undefined2 uStack_300;
  int iStack_2fc;
  undefined1 uStack_2f8;
  ushort uStack_2f6;
  int iStack_2f4;
  undefined2 uStack_2f0;
  undefined4 uStack_1bc;
  undefined1 auStack_1b8 [404];
  
  func_0x0c4c8980(auStack_310,0,0x150);
  func_0x0c4c9520(auStack_310,0,0x150);
  uStack_308 = 0x26;
  auStack_310[0] = 0x42e02;
  uStack_2f8 = 0x32;
  uStack_2f6 = 0;
  uStack_2f0 = 0x201;
  if (cRam20119388 == '\0') {
    cRam2011934c = cRam20119388;
    cRam20119354 = cRam20119388;
    cRam2011935c = cRam20119388;
    cRam20119364 = cRam20119388;
    cRam2011936c = cRam20119388;
    cRam20119374 = cRam20119388;
    cRam2011937c = cRam20119388;
    cRam20119384 = cRam20119388;
    uRam20119350 = 2;
    uRam20119380 = 8;
    uRam20119360 = 4;
    cRam20119388 = '\x01';
    uRam20119348 = 1;
    uRam20119378 = 7;
    uRam20119368 = 5;
    uRam20119358 = 3;
    uRam20119370 = 6;
    iVar5 = getoverlayinfo(0x2cbc93f4,0x20119348,0x44);
    if (iVar5 != 0x44) {
      FUN_0c130d20(3,0x2cbc9458,0x2cb891ac,0x2cd2e804);
    }
  }
  iStack_2fc = func_0x0c4c7a40((uint)bRam2011938c << 3);
  if (iStack_2fc != 0) {
    func_0x0c4c9520(iStack_2fc,0,(uint)bRam2011938c << 3);
    iVar6 = 0x20119190;
    iVar5 = 0;
    uVar9 = (uint)bRam2011938c;
    do {
      if (((*(int *)(iVar6 + 0x1b8) != 6) && (iVar4 = iVar5 * 8, *(int *)(iVar6 + 0x1b8) != 0)) &&
         (iVar5 <= (int)uVar9)) {
        *(undefined1 *)(iStack_2fc + iVar5 * 8 + 1) = *(undefined1 *)(iVar6 + 0x1bc);
        *(char *)(iStack_2fc + iVar5 * 8) = (char)*(undefined4 *)(iVar6 + 0x1b8);
        cVar3 = *(char *)(iStack_2fc + iVar5 * 8);
        if (cVar3 == '\x01') {
          uVar7 = 0xf8c0;
        }
        else if (cVar3 == '\x03') {
          uVar7 = 0xd8c0;
        }
        else {
          uVar7 = 0x17c0;
        }
        *(undefined4 *)(iStack_2fc + iVar5 * 8 + 4) = uVar7;
        iVar5 = iVar5 + 1;
        *(undefined1 *)(iStack_2fc + iVar4 + 2) = 1;
      }
      iVar6 = iVar6 + 8;
    } while (iVar6 != 0x201191d0);
    uStack_300 = (undefined2)iVar5;
    iStack_2f4 = func_0x0c4c7a40(uRam201191b4 * 0x14);
    if (iStack_2f4 != 0) {
      uVar9 = uRam201191b4;
      FUN_0c130d20(6,0x2cbc9738,0x2cb891ac,0x2cd2e81c,uRam201191b4);
      func_0x0c4c9520(iStack_2f4,0,uRam201191b4 * 0x14);
      if (uRam201191b4 != 0) {
        iVar5 = 0;
        uVar8 = 0;
        puStack_314 = &uStack_1bc;
        do {
          func_0x0c4c9520(&uStack_1bc,0,0x194);
          iVar6 = FUN_0c5235b8(0x2cbc94f8,&uStack_1bc,0x194);
          if (iVar6 != 0x194) {
            FUN_0c130d20(3,0x2cbc950c,0x2cb891ac,0x2cd2e614,uVar9);
            FUN_0c130d20(3,0x2cbc9758,0x2cb891ac,0x2cd2e7e4);
            break;
          }
          uVar1 = *(undefined1 *)(puStack_314 + 1);
          func_0x0c4c8980(0x20119191,0,0x20);
          FUN_0c12a8bc(0x20119191,0x20,0x2cb24eb8,0x2cbc9608,uVar1);
          iVar6 = FUN_0c5235a4(0x20119191);
          if (iVar6 == 0) {
            FUN_0c130d20(3,0x2cbc9784,0x2cb891ac,0x2cd2e7e4,uVar8,auStack_1b8[uVar8 * 8]);
            break;
          }
          iVar4 = iStack_2f4 + iVar5;
          uVar7 = func_0x0c4c7a40(iVar6 + 1);
          *(undefined4 *)(iVar4 + 4) = uVar7;
          iVar4 = *(int *)(iStack_2f4 + iVar5 + 4);
          if (iVar4 == 0) {
            FUN_0c130d20(3,0x2cbc97bc,0x2cb891ac,0x2cd2e7e4);
            break;
          }
          func_0x0c4c9520(iVar4,0,iVar6 + 1);
          uVar7 = *(undefined4 *)(iStack_2f4 + iVar5 + 4);
          uVar1 = *(undefined1 *)(puStack_314 + 1);
          func_0x0c4c8980(0x20119191,0,0x20);
          FUN_0c12a8bc(0x20119191,0x20,0x2cb24eb8,0x2cbc9608,uVar1);
          iVar4 = FUN_0c5235b8(0x20119191,uVar7,iVar6);
          if (iVar6 != iVar4) {
            FUN_0c130d20(3,0x2cbc97e4,0x2cb891ac,0x2cd2e7c4);
            FUN_0c130d20(3,0x2cbc9810,0x2cb891ac,0x2cd2e7e4);
            break;
          }
          FUN_0c130d20(6,0x2cbc9830,0x2cb891ac,0x2cd2e7c4,uVar1,uVar7);
          *(undefined1 *)(iStack_2f4 + iVar5) = *(undefined1 *)(puStack_314 + 1);
          *(undefined1 *)(iStack_2f4 + iVar5 + 0x10) = 1;
          puStack_314 = puStack_314 + 2;
          *(char *)(iStack_2f4 + iVar5 + 0x11) = (char)*puStack_314;
          *(undefined2 *)(iStack_2f4 + iVar5 + 8) = 0;
          *(undefined4 *)(iStack_2f4 + iVar5 + 0xc) = 0;
          uStack_2f6 = uStack_2f6 + 1;
          iVar6 = iStack_2f4 + iVar5;
          puVar2 = (undefined1 *)(iStack_2f4 + iVar5);
          iVar5 = iVar5 + 0x14;
          uVar9 = uVar8;
          FUN_0c130d20(6,0x2cbc9858,0x2cb891ac,0x2cd2e7e4,uVar8,*puVar2,*(undefined4 *)(iVar6 + 4),
                       *(undefined1 *)(iVar6 + 0x11));
          uVar8 = uVar8 + 1;
        } while (uVar8 < uRam201191b4);
      }
      goto LAB_0c52a8b8;
    }
  }
  FUN_0c130d20(3,0x2cbc970c,0x2cb891ac,0x2cd2e81c);
LAB_0c52a8b8:
  FUN_0c9e5204(auStack_310,0);
  if (iStack_2fc != 0) {
    func_0x0c4c7aa8();
  }
  uVar9 = (uint)uStack_2f6;
  iVar5 = iStack_2f4;
  if (uVar9 != 0) {
    iVar6 = 0;
    do {
      while (*(int *)(iVar5 + iVar6 * 0x14 + 4) == 0) {
        iVar6 = iVar6 + 1;
        if ((int)uVar9 <= iVar6) goto LAB_0c52a8ee;
      }
      func_0x0c4c7aa8();
      uVar9 = (uint)uStack_2f6;
      iVar6 = iVar6 + 1;
      iVar5 = iStack_2f4;
    } while (iVar6 < (int)uVar9);
  }
LAB_0c52a8ee:
  if (iVar5 != 0) {
    func_0x0c4c7aa8(iVar5);
  }
  return;
}


