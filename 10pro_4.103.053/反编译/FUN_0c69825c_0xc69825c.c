// FUN_0c69825c @ 0xc69825c  (thumb)

int FUN_0c69825c(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  undefined1 uVar15;
  char cVar16;
  undefined1 uVar17;
  uint uVar18;
  char cVar19;
  undefined1 *puVar20;
  uint uVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined8 uStack_60;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  
  if (iRam20108b38 == 0) {
    iRam20108b38 = func_0x0c596910(0x944);
    if (iRam20108b38 == 0) {
      FUN_0ca4ef40(3,0,0x2cc649d0,0x2cc65e90,0x2cdceeec);
      return 0;
    }
    *(undefined4 *)(iRam20108b38 + 0x940) = 0xffffffff;
  }
  uStack_60 = FUN_0ca4fa14(0);
  func_0x0c596e18(&iStack_54,0,0x2c);
  FUN_0ca52f8c(&uStack_60,&iStack_54);
  iVar6 = iStack_50 / 0x1e + iStack_4c * 2;
  if ((*(char *)(iRam20108b38 + 0x93d) != '\0') && (*(int *)(iRam20108b38 + 0x940) == iVar6)) {
    return iRam20108b38;
  }
  cVar1 = FUN_0c8ffddc();
  iVar14 = iRam20108b38;
  uVar23 = FUN_0ca4fa14(0);
  uVar4 = (undefined4)uVar23;
  func_0x0c596e18(iVar14 + 0xa4,0,0x618);
  if (iVar6 < 0) {
    cVar16 = '\0';
    uVar11 = 0;
    uVar15 = 0;
    cVar19 = '\b';
LAB_0c698664:
    uVar13 = 0;
  }
  else {
    uVar11 = 0;
    uVar13 = 0xff;
    iVar2 = 0;
    do {
      uVar18 = (uint)*(byte *)(iVar2 * 2 + 0x2cdcef2c);
      uVar21 = (uint)*(byte *)(iVar2 * 2 + 0x2cdcef2d);
      if (uVar18 <= uVar21) {
        uVar8 = uVar18;
        do {
          if (uVar8 <= uVar13) {
            uVar13 = uVar8;
          }
          iVar5 = iVar14 + (iVar2 * 8 + (uVar8 >> 5)) * 4;
          if (uVar11 < uVar8) {
            uVar11 = uVar8;
          }
          uVar7 = uVar8 & 0x1f;
          uVar8 = uVar8 + 1 & 0xff;
          *(uint *)(iVar5 + 0xbc) = 1 << uVar7 | *(uint *)(iVar5 + 0xbc);
        } while (uVar8 <= uVar21);
      }
      iVar2 = iVar2 + 1;
    } while ((iVar2 <= iVar6) && (iVar2 != 0x30));
    uVar15 = (undefined1)(uVar18 + uVar21 >> 1);
    if (uVar13 == 0xff) {
      cVar16 = (char)(uVar11 >> 1);
      cVar19 = cVar16 + '\b';
      goto LAB_0c698664;
    }
    cVar16 = (char)((uVar13 + uVar11) * 0x800000 >> 0x18);
    cVar19 = cVar16 + '\b';
  }
  uVar3 = FUN_0c915158();
  *(undefined4 *)(iVar14 + 0xa4) = uVar3;
  uVar3 = FUN_0c915068(uVar4,(int)((ulonglong)uVar23 >> 0x20));
  *(char *)(iVar14 + 0xb5) = (char)uVar13;
  *(undefined4 *)(iVar14 + 0xb8) = uVar4;
  *(undefined4 *)(iVar14 + 0x6c0) = uVar4;
  *(undefined1 *)(iVar14 + 0xad) = 1;
  *(undefined4 *)(iVar14 + 0xa8) = uVar3;
  *(char *)(iVar14 + 0xb6) = (char)uVar11;
  *(char *)(iVar14 + 0xb0) = cVar16;
  *(char *)(iVar14 + 0xb1) = cVar19;
  *(undefined1 *)(iVar14 + 0xb7) = uVar15;
  *(undefined1 *)(iVar14 + 0x6bc) = uVar15;
  *(char *)(iVar14 + 0xac) = cVar1;
  iVar14 = iRam20108b38;
  FUN_0ca4fa14(0);
  uVar23 = FUN_0c915068();
  func_0x0c596e18(iVar14 + 0x6c4,0,600);
  if ((int)((ulonglong)uVar23 >> 0x20) < (int)(uint)((uint)uVar23 < 0x263b80)) {
    uVar23 = 0x263b80;
  }
  puVar20 = (undefined1 *)0x2cdcef0b;
  uVar11 = (uint)uVar23 - 0x263b80;
  iVar2 = (int)((ulonglong)uVar23 >> 0x20) - (uint)((uint)uVar23 < 0x263b80);
  do {
    uVar4 = FUN_0c915104(uVar11,iVar2,(int)cVar1);
    *(uint *)(iVar14 + 0x6c8) = uVar11;
    *(undefined4 *)(iVar14 + 0x6c4) = uVar4;
    *(char *)(iVar14 + 0x6cc) = cVar1;
    *(undefined1 *)(iVar14 + 0x6cd) = 1;
    puVar20 = puVar20 + 1;
    bVar22 = 0xfffeae7f < uVar11;
    uVar11 = uVar11 + 0x15180;
    iVar2 = iVar2 + (uint)bVar22;
    *(undefined1 *)(iVar14 + 0x6ce) = *puVar20;
    iVar5 = iRam20108b38;
    iVar14 = iVar14 + 0x14;
  } while (puVar20 != (undefined1 *)0x2cdcef29);
  iVar2 = iVar6 + 1;
  *(undefined4 *)(iRam20108b38 + 0x91c) = 0;
  *(undefined4 *)(iVar5 + 0x920) = 0;
  *(undefined4 *)(iVar5 + 0x924) = 0;
  *(undefined4 *)(iVar5 + 0x928) = 0;
  *(undefined4 *)(iVar5 + 0x92c) = 0;
  *(undefined4 *)(iVar5 + 0x930) = 0;
  *(undefined4 *)(iVar5 + 0x934) = 0;
  uVar4 = FUN_0c915158();
  *(undefined4 *)(iVar5 + 0x91c) = uVar4;
  uVar4 = FUN_0ca4fa14(0);
  *(undefined4 *)(iVar5 + 0x920) = uVar4;
  *(short *)(iVar5 + 0x92a) = (short)((uint)(iVar2 * 0x14) / 0x30);
  *(short *)(iVar5 + 0x92c) = (short)((uint)(iVar2 * 0x2a) / 0x30);
  *(short *)(iVar5 + 0x928) = (short)((uint)(iVar2 * 6) / 0x30);
  iVar14 = iRam20108b38;
  *(short *)(iVar5 + 0x92e) = (short)((uint)(iVar2 * 0x60) / 0x30);
  *(undefined1 *)(iVar5 + 0x925) = 1;
  *(char *)(iVar5 + 0x924) = cVar1;
  *(undefined2 *)(iVar5 + 0x926) = 0;
  puVar12 = *(undefined4 **)(iVar14 + 0x938);
  uVar23 = FUN_0ca4fa14(0,iVar2 * 2);
  uStack_60 = uVar23;
  func_0x0c596e18(&iStack_54,0,0x2c);
  if (puVar12 == (undefined4 *)0x0) goto LAB_0c698624;
  FUN_0ca52f8c(&uStack_60,&iStack_54);
  uVar13 = (int)((ulonglong)(uint)(iStack_4c * 0xe10 + iStack_50 * 0x3c + iStack_54) * 0x1b4e81b5 >>
                0x20) << 0xb;
  uVar18 = uVar13 >> 0x10;
  uVar11 = uVar18;
  if (0x11f < uVar18) {
    uVar11 = 0x120;
  }
  func_0x0c596e18(puVar12,0,0x490);
  if (uVar18 == 0) {
    uVar4 = FUN_0c915158();
    *puVar12 = uVar4;
    uVar4 = FUN_0c915068((undefined4)uStack_60,uStack_60._4_4_);
    *(char *)(puVar12 + 2) = cVar1;
    puVar12[1] = uVar4;
    uVar15 = (undefined1)(uVar13 >> 0x10);
    *(undefined1 *)((int)puVar12 + 0xe) = uVar15;
    *(undefined1 *)((int)puVar12 + 0xf) = uVar15;
    *(short *)((int)puVar12 + 9) = (short)(uVar13 >> 0x10);
    *(undefined1 *)((int)puVar12 + 0xb) = uVar15;
    goto LAB_0c698624;
  }
  iVar14 = 0;
  uVar13 = 0;
  do {
    iVar2 = uVar13 + 4;
    *(char *)(puVar12 + iVar2) = (char)iVar14;
    uVar13 = uVar13 + 1;
    *(char *)((int)puVar12 + iVar2 * 4 + 1) = (char)((uint)iVar14 >> 8);
    *(byte *)((int)puVar12 + iVar2 * 4 + 2) =
         *(byte *)((int)puVar12 + iVar2 * 4 + 2) & 0xfe | (byte)((uint)(iVar14 << 0xf) >> 0x1f);
    iVar14 = iVar14 + 300;
  } while ((uVar13 & 0xffff) < uVar11);
  uVar13 = 0;
  do {
    iVar14 = uVar13 + 4;
    uVar13 = uVar13 + 1;
    *(byte *)((int)puVar12 + iVar14 * 4 + 2) = *(byte *)((int)puVar12 + iVar14 * 4 + 2) & 1;
  } while ((uVar13 & 0xffff) < uVar11);
  uVar13 = 0x3a;
  uVar17 = 0x3a;
  uVar15 = 0x3a;
  *(undefined1 *)((int)puVar12 + 0x13) = 0x3a;
  uVar21 = 0x3a;
  if (uVar18 < 2) {
LAB_0c698600:
    uVar4 = FUN_0c915158();
    *puVar12 = uVar4;
    uVar4 = FUN_0c915068((undefined4)uStack_60,uStack_60._4_4_);
  }
  else {
    uVar8 = 300;
    uVar7 = 1;
    uVar18 = 0x3a;
    do {
      uVar9 = uVar8 / 0x708;
      uVar8 = uVar8 + 300;
      uVar9 = ((uVar7 & 3) - 1) +
              ((uint)*(byte *)(uVar9 * 2 + 0x2cdcef2c) + (uint)*(byte *)(uVar9 * 2 + 0x2cdcef2d) >>
              1);
      uVar10 = uVar9 & 0xff;
      if (uVar10 <= uVar13) {
        uVar13 = uVar10;
      }
      uVar15 = (undefined1)uVar13;
      iVar14 = uVar7 * 4;
      uVar7 = uVar7 + 1;
      if (uVar18 < uVar10) {
        uVar18 = uVar10;
      }
      uVar17 = (undefined1)uVar18;
      uVar21 = uVar21 + uVar10;
      *(char *)((int)puVar12 + iVar14 + 0x13) = (char)uVar9;
    } while ((uVar7 & 0xffff) < uVar11);
    if (uVar13 != 0xff) goto LAB_0c698600;
    uVar4 = FUN_0c915158();
    *puVar12 = uVar4;
    uVar4 = FUN_0c915068((undefined4)uStack_60,uStack_60._4_4_);
    uVar15 = 0;
  }
  puVar12[1] = uVar4;
  *(char *)(puVar12 + 2) = cVar1;
  *(undefined1 *)((int)puVar12 + 9) = uVar15;
  *(short *)((int)puVar12 + 0xe) = (short)uVar11;
  *(undefined1 *)((int)puVar12 + 10) = uVar17;
  *(char *)((int)puVar12 + 0xb) = (char)(uVar21 / uVar11);
LAB_0c698624:
  iVar14 = iRam20108b38;
  *(undefined1 *)(iRam20108b38 + 0x93d) = 1;
  *(int *)(iVar14 + 0x940) = iVar6;
  return iVar14;
}


