//  @ 0xc2ed018  (thumb)

void FUN_0c2ed018(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined1 auStack_110 [8];
  uint uStack_108;
  undefined1 auStack_b0 [132];
  
  func_0x0c1be210();
  func_0x0c4349c0(0x200d0e48,0,0xb4);
  func_0x0c068350(0x200d0e7c,0x80,0x2c64bb12,0x2c6eaea3);
  iVar1 = func_0x0c434888(0x200d0e7c);
  if ((0 < iVar1) && (*(char *)(iVar1 + 0x200d0e7b) != '/')) {
    *(undefined1 *)(iVar1 + 0x200d0e7c) = 0x2f;
    *(undefined1 *)(iVar1 + 0x200d0e7d) = 0;
  }
  iVar1 = 0;
  puRam200d0e50 = (undefined4 *)0x0;
  puVar2 = (undefined4 *)func_0x0c071170(2000);
  if (puVar2 == (undefined4 *)0x0) {
    func_0x0c06b0e8(4,0x2c6eaeb1,0x2c6ec3e5);
    iVar1 = 0;
  }
  else {
    iVar6 = func_0x0c064138(0x200d0e7c);
    if (iVar6 == 0) {
      puVar2 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(4,0x2c6eaed1,0x2c6ec3e5,0x200d0e7c,*puVar2);
      iVar1 = 0;
    }
    else {
LAB_0c2ed1c2:
      do {
        while( true ) {
          do {
            iVar7 = func_0x0c064198(iVar6);
            if (iVar7 == 0) goto LAB_0c2ed39c;
            uVar13 = iVar7 + 1;
            iVar7 = func_0x0c434c78(uVar13,0x2c62b00f);
          } while ((iVar7 == 0) || (iVar7 = func_0x0c434c78(uVar13,0x2c6f6a08), iVar7 == 0));
          uVar16 = uVar13;
          func_0x0c068350(auStack_b0,0x80,0x2c70ab86,0x200d0e7c,uVar13);
          iVar7 = func_0x0c2ffc38(auStack_b0,auStack_110);
          if (-1 < iVar7) break;
          puVar3 = (uint *)func_0x0c064120();
          uVar13 = *puVar3;
          uVar9 = 3;
          uVar15 = 0x2c63b315;
          puVar10 = auStack_b0;
LAB_0c2ed1be:
          func_0x0c06b0e8(uVar9,uVar15,puVar10,uVar13);
        }
        if ((uStack_108 & 0xf000) != 0x8000) {
          uVar9 = 4;
          puVar10 = (undefined1 *)0x2c6ec3e5;
          uVar15 = 0x2c6eaef1;
          goto LAB_0c2ed1be;
        }
        puVar5 = puVar2 + iVar1 * 5;
        func_0x0c4349c0(puVar5,0);
        iVar7 = func_0x0c2fe30c(auStack_b0,0x401);
        if (iVar7 < 0) {
          func_0x0c06b0e8(4,0x2c6eaf0a,0x2c6ec3d2,auStack_b0,iVar7);
          goto LAB_0c2ed1c2;
        }
        iVar4 = func_0x0c2ff458(iVar7,puVar5,0x10);
        if (iVar4 != 0x10) {
          uVar9 = 0x2c6eaf2c;
LAB_0c2ed232:
          func_0x0c06b0e8(4,uVar9,0x2c6ec3d2,auStack_b0,iVar4);
LAB_0c2ed238:
          func_0x0c2fdba4(iVar7);
          goto LAB_0c2ed1c2;
        }
        puVar5[4] = 0;
        iVar4 = puVar2[iVar1 * 5];
        if (iVar4 != 0x494d4745) {
          uVar9 = 0x2c6eaf4e;
          goto LAB_0c2ed232;
        }
        uVar13 = puVar5[2];
        if (10000 < uVar13) {
          func_0x0c06b0e8(4,0x2c6eaf73,0x2c6ec3d2,auStack_b0,uVar13);
          puVar5[2] = 10000;
          uVar16 = uVar13;
        }
        iVar4 = func_0x0c1d78e8(puVar5[2] * 0xc);
        puVar5[4] = iVar4;
        if (iVar4 == 0) {
          func_0x0c06b0e8(4,0x2c6eaf98,0x2c6ec3d2,puVar5[2],uVar16);
          goto LAB_0c2ed238;
        }
        iVar4 = func_0x0c2ff458(iVar7,iVar4,puVar5[2] * 0xc);
        if (puVar5[2] * 0xc - iVar4 != 0) {
          func_0x0c06b0e8(4,0x2c6eafc0,0x2c6ec3d2,auStack_b0,iVar4,puVar5[2] * 0xc);
        }
        iVar1 = iVar1 + 1;
        func_0x0c2fdba4(iVar7);
      } while (iVar1 < 0x65);
      func_0x0c06b0e8(4,0x2c6eafe5,0x2c6ec3e5);
LAB_0c2ed39c:
      func_0x0c064170(iVar6);
      for (iVar6 = 1; puRam200d0e50 = puVar2, iVar6 < iVar1; iVar6 = iVar6 + 1) {
        puVar5 = puVar2 + iVar6 * 5;
        do {
          if ((uint)puVar5[1] < (uint)puVar5[-4]) {
            uVar9 = puVar5[-5];
            uVar15 = puVar5[-4];
            uVar11 = puVar5[-3];
            uVar12 = puVar5[-2];
            uVar14 = puVar5[-1];
            puVar5[-5] = *puVar5;
            puVar5[-4] = puVar5[1];
            puVar5[-3] = puVar5[2];
            puVar5[-2] = puVar5[3];
            puVar5[-1] = puVar5[4];
            *puVar5 = uVar9;
            puVar5[1] = uVar15;
            puVar5[2] = uVar11;
            puVar5[3] = uVar12;
            puVar5[4] = uVar14;
          }
          puVar5 = puVar5 + -5;
        } while (puVar5 != puVar2);
      }
    }
  }
  iRam200d0e48 = iVar1;
  func_0x0c066740(0x200d121c,0x30);
  uRam200d121c = 0x53;
  puRam200d1224 = &UNK_0c36ac51;
  puRam200d1228 = &UNK_0c36668d;
  puRam200d122c = &UNK_0c3693f5;
  puRam200d1230 = &UNK_0c3688c9;
  puRam200d1234 = &UNK_0c36943d;
  puRam200d1238 = &UNK_0c3688e5;
  puRam200d1244 = &UNK_0c368961;
  puRam200d123c = &UNK_0c368929;
  puRam200d1240 = &UNK_0c368945;
  puVar2 = (undefined4 *)func_0x0c1d7e00(0x200bf2cc);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0x200d121c;
  }
  puRam200bfbe0 = &UNK_0c260e19;
  puVar2 = (undefined4 *)func_0x0c1c4004();
  *puVar2 = &UNK_0c268d05;
  puVar2[1] = &UNK_0c26e821;
  puVar2[3] = &UNK_0c268b15;
  iVar1 = func_0x0c49f14c(0x29);
  if (iVar1 == 0) {
    func_0x0c1d97ec(3,0x2c6eb004,0x54,0x2c6ec444,0x2c6eb02c);
  }
  else {
    func_0x0c49b688();
    puVar2 = (undefined4 *)func_0x0c1c4004();
    *puVar2 = &UNK_0c4369b5;
    puVar2[1] = &UNK_0c4377f9;
    puVar2[3] = &UNK_0c4334b1;
  }
  puVar2 = (undefined4 *)func_0x0c1c4004();
  *puVar2 = &UNK_0c2692f1;
  puVar2[1] = &UNK_0c26c76d;
  puVar2[3] = &UNK_0c268b1f;
  puVar2 = (undefined4 *)func_0x0c1c4004();
  *puVar2 = &UNK_0c25f2d5;
  puVar2[1] = &UNK_0c260885;
  puVar2[2] = &UNK_0c25f3b1;
  puVar2[3] = &UNK_0c25f3d3;
  func_0x0c4a29a8();
  func_0x0c1e803c();
  func_0x0c1e7ddc();
  func_0x0c464268();
  puRam200d1810 = (undefined4 *)0x0;
  puVar2 = (undefined4 *)func_0x0c071170(0x2c);
  if (puVar2 == (undefined4 *)0x0) {
    uVar9 = 0x1c8;
    uVar15 = 0x2c6eb07a;
  }
  else {
    iRam200acccc = func_0x0c2fe30c(0x2c6406eb,0x441);
    if (iRam200acccc < 0) {
      puVar5 = (undefined4 *)func_0x0c064120();
      func_0x0c1d97ec(3,0x2c6eb04f,0x1d5,0x2c6ec41a,0x2c6eb097,0x2c6406eb,*puVar5);
      func_0x0c070790(puVar2);
      goto LAB_0c2ed462;
    }
    iVar1 = func_0x0c092900(param_1,0x200d1700,iRam200acccc);
    if (iVar1 == 0) {
      *puVar2 = 0;
      *(undefined1 *)(puVar2 + 1) = 0;
      func_0x0c066740(puVar2 + 2,0x20);
      puVar2[3] = &UNK_0c435d2d;
      puVar2[8] = 0x3203050a;
      puVar2[9] = 0x640190;
      *(undefined2 *)(puVar2 + 2) = 1;
      puVar2[5] = puVar2;
      uVar9 = func_0x0c1da2d4(puVar2 + 2);
      puVar2[10] = uVar9;
      func_0x0c435062();
      iVar1 = func_0x0c0930c0(0x200d1700,1,&UNK_0c4333dd);
      if (iVar1 < 0) {
        func_0x0c070790(puVar2);
        func_0x0c06b0e8(3,0x2c6eb0c7,0x2c6be56b,0x2c6ebed1);
      }
      else {
        func_0x0c3c8980(&UNK_0c4333bd);
        puRam200d1810 = puVar2;
      }
      goto LAB_0c2ed462;
    }
    func_0x0c070790(puVar2);
    uVar9 = 0x1dd;
    uVar15 = 0x2c6eb0b3;
  }
  func_0x0c1d97ec(3,0x2c6eb04f,uVar9,0x2c6ec41a,uVar15);
LAB_0c2ed462:
  func_0x0c43e4cc();
  func_0x0c1b9cf4(0,0xff000000);
  func_0x0c1b9d50(0,0xff);
  iVar1 = iRam200b3750;
  if ((iRam200b3750 != 0) && (iVar6 = func_0x0c1c1348(0), iVar6 != 0)) {
    iVar7 = FUN_0c2ebdf0(iVar1);
    *(int *)(iVar7 + 4) = iVar6;
    func_0x0c1b9c90(iVar1,iVar7);
  }
  piVar8 = piRam200bf2f4;
  if (puRam200bf2bc != (undefined4 *)0x0) {
    *puRam200bf2bc = 0x10;
    piVar8 = piRam200bf2f4;
  }
  while (piVar8 != (int *)0x0) {
    *(undefined **)(*piVar8 + 8) = &UNK_0c366695;
    piVar8 = (int *)func_0x0c1d797c();
  }
  return;
}


