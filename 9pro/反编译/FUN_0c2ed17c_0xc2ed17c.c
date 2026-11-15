//  @ 0xc2ed17c  (thumb)

void FUN_0c2ed17c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 uVar9;
  
  do {
    param_1 = param_1 + 1;
    iVar2 = func_0x0c434c78(param_1,0x2c62b00f);
    if ((iVar2 != 0) && (iVar2 = func_0x0c434c78(param_1), iVar2 != 0)) {
      func_0x0c068350(unaff_r7 + 0x80,0x80,0x2c70ab86,0x200d0e7c);
      iVar2 = func_0x0c2ffc38(unaff_r7 + 0x80,unaff_r7 + 0x20);
      if (iVar2 < 0) {
        piVar3 = (int *)func_0x0c064120();
        param_1 = *piVar3;
        uVar4 = 3;
        uVar7 = 0x2c63b315;
        iVar2 = unaff_r7 + 0x80;
      }
      else {
        if ((*(uint *)(unaff_r7 + 0x28) & 0xf000) == 0x8000) {
          puVar1 = unaff_r5 + unaff_r4 * 5;
          func_0x0c4349c0(puVar1,0);
          iVar2 = func_0x0c2fe30c(unaff_r7 + 0x80,0x401);
          if (iVar2 < 0) {
            func_0x0c06b0e8(4,0x2c6eaf0a,0x2c6ec3d2,unaff_r7 + 0x80);
            goto LAB_0c2ed1c2;
          }
          iVar5 = func_0x0c2ff458(iVar2,puVar1,0x10);
          if (iVar5 == 0x10) {
            puVar1[4] = 0;
            if (unaff_r5[unaff_r4 * 5] != 0x494d4745) {
              uVar4 = 0x2c6eaf4e;
              goto LAB_0c2ed232;
            }
            if (10000 < (uint)puVar1[2]) {
              func_0x0c06b0e8(4,0x2c6eaf73,0x2c6ec3d2,unaff_r7 + 0x80);
              puVar1[2] = 10000;
            }
            iVar5 = func_0x0c1d78e8(puVar1[2] * 0xc);
            puVar1[4] = iVar5;
            if (iVar5 != 0) {
              iVar5 = func_0x0c2ff458(iVar2,iVar5,puVar1[2] * 0xc);
              if (puVar1[2] * 0xc - iVar5 != 0) {
                func_0x0c06b0e8(4,0x2c6eafc0,0x2c6ec3d2,unaff_r7 + 0x80);
              }
              unaff_r4 = unaff_r4 + 1;
              func_0x0c2fdba4(iVar2);
              if (unaff_r4 < 0x65) goto LAB_0c2ed1c2;
              func_0x0c06b0e8(4,0x2c6eafe5,0x2c6ec3e5);
              break;
            }
            func_0x0c06b0e8(4,0x2c6eaf98,0x2c6ec3d2,puVar1[2]);
          }
          else {
            uVar4 = 0x2c6eaf2c;
LAB_0c2ed232:
            func_0x0c06b0e8(4,uVar4,0x2c6ec3d2,unaff_r7 + 0x80);
          }
          func_0x0c2fdba4(iVar2);
          goto LAB_0c2ed1c2;
        }
        uVar4 = 4;
        iVar2 = 0x2c6ec3e5;
        uVar7 = 0x2c6eaef1;
      }
      func_0x0c06b0e8(uVar4,uVar7,iVar2,param_1);
    }
LAB_0c2ed1c2:
    param_1 = func_0x0c064198();
  } while (param_1 != 0);
  func_0x0c064170();
  for (iVar2 = 1; iVar2 < unaff_r4; iVar2 = iVar2 + 1) {
    puVar1 = unaff_r5 + iVar2 * 5;
    do {
      if ((uint)puVar1[1] < (uint)puVar1[-4]) {
        uVar4 = puVar1[-4];
        uVar7 = puVar1[-3];
        uVar8 = puVar1[-2];
        *(undefined4 *)(unaff_r7 + 0xc) = puVar1[-5];
        *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x14) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x18) = uVar8;
        uVar9 = puVar1[-1];
        *(undefined4 *)(unaff_r7 + 0x1c) = uVar9;
        puVar1[-5] = *puVar1;
        puVar1[-4] = puVar1[1];
        puVar1[-3] = puVar1[2];
        puVar1[-2] = puVar1[3];
        puVar1[-1] = puVar1[4];
        uVar4 = *(undefined4 *)(unaff_r7 + 0x10);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x18);
        *puVar1 = *(undefined4 *)(unaff_r7 + 0xc);
        puVar1[1] = uVar4;
        puVar1[2] = uVar7;
        puVar1[3] = uVar8;
        puVar1[4] = uVar9;
      }
      puVar1 = puVar1 + -5;
    } while (puVar1 != unaff_r5);
  }
  iRam200d0e48 = unaff_r4;
  puRam200d0e50 = unaff_r5;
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
  puVar1 = (undefined4 *)func_0x0c1d7e00(0x200bf2cc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x200d121c;
  }
  puRam200bfbe0 = &UNK_0c260e19;
  puVar1 = (undefined4 *)func_0x0c1c4004();
  *puVar1 = &UNK_0c268d05;
  puVar1[1] = &UNK_0c26e821;
  puVar1[3] = &UNK_0c268b15;
  iVar2 = func_0x0c49f14c(0x29);
  if (iVar2 == 0) {
    func_0x0c1d97ec(3,0x2c6eb004,0x54,0x2c6ec444);
  }
  else {
    func_0x0c49b688();
    puVar1 = (undefined4 *)func_0x0c1c4004();
    *puVar1 = &UNK_0c4369b5;
    puVar1[1] = &UNK_0c4377f9;
    puVar1[3] = &UNK_0c4334b1;
  }
  puVar1 = (undefined4 *)func_0x0c1c4004();
  *puVar1 = &UNK_0c2692f1;
  puVar1[1] = &UNK_0c26c76d;
  puVar1[3] = &UNK_0c268b1f;
  puVar1 = (undefined4 *)func_0x0c1c4004();
  *puVar1 = &UNK_0c25f2d5;
  puVar1[1] = &UNK_0c260885;
  puVar1[2] = &UNK_0c25f3b1;
  puVar1[3] = &UNK_0c25f3d3;
  func_0x0c4a29a8();
  func_0x0c1e803c();
  func_0x0c1e7ddc();
  func_0x0c464268();
  puRam200d1810 = (undefined4 *)0x0;
  puVar1 = (undefined4 *)func_0x0c071170(0x2c);
  if (puVar1 == (undefined4 *)0x0) {
    uVar4 = 0x1c8;
  }
  else {
    iRam200acccc = func_0x0c2fe30c(0x2c6406eb,0x441);
    if (iRam200acccc < 0) {
      func_0x0c064120();
      func_0x0c1d97ec(3,0x2c6eb04f,0x1d5,0x2c6ec41a);
      func_0x0c070790(puVar1);
      goto LAB_0c2ed462;
    }
    iVar2 = func_0x0c092900();
    if (iVar2 == 0) {
      *puVar1 = 0;
      *(undefined1 *)(puVar1 + 1) = 0;
      *(undefined4 **)(unaff_r7 + 4) = puVar1 + 2;
      func_0x0c066740(puVar1 + 2,0x20);
      puVar1[3] = &UNK_0c435d2d;
      uVar4 = *(undefined4 *)(unaff_r7 + 4);
      puVar1[8] = 0x3203050a;
      puVar1[9] = 0x640190;
      *(undefined2 *)(puVar1 + 2) = 1;
      puVar1[5] = puVar1;
      uVar4 = func_0x0c1da2d4(uVar4);
      puVar1[10] = uVar4;
      func_0x0c435062();
      iVar2 = func_0x0c0930c0(0x200d1700,1,&UNK_0c4333dd);
      if (iVar2 < 0) {
        func_0x0c070790(puVar1);
        func_0x0c06b0e8(3,0x2c6eb0c7,0x2c6be56b,0x2c6ebed1);
      }
      else {
        func_0x0c3c8980(&UNK_0c4333bd);
        puRam200d1810 = puVar1;
      }
      goto LAB_0c2ed462;
    }
    func_0x0c070790(puVar1);
    uVar4 = 0x1dd;
  }
  func_0x0c1d97ec(3,0x2c6eb04f,uVar4,0x2c6ec41a);
LAB_0c2ed462:
  func_0x0c43e4cc();
  func_0x0c1b9cf4(0,0xff000000);
  func_0x0c1b9d50(0,0xff);
  iVar2 = iRam200b3750;
  if ((iRam200b3750 != 0) && (iVar5 = func_0x0c1c1348(0), iVar5 != 0)) {
    iVar6 = FUN_0c2ebdf0(iVar2);
    *(int *)(iVar6 + 4) = iVar5;
    func_0x0c1b9c90(iVar2,iVar6);
  }
  piVar3 = piRam200bf2f4;
  if (puRam200bf2bc != (undefined4 *)0x0) {
    *puRam200bf2bc = 0x10;
    piVar3 = piRam200bf2f4;
  }
  while (piVar3 != (int *)0x0) {
    *(undefined **)(*piVar3 + 8) = &UNK_0c366695;
    piVar3 = (int *)func_0x0c1d797c();
  }
  return;
}


