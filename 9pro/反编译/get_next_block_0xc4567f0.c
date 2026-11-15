// get_next_block @ 0xc4567f0  (thumb)

/* WARNING: Instruction at (ram,0x0c456812) overlaps instruction at (ram,0x0c456810)
    */

undefined4 get_next_block(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int *unaff_r4;
  short sVar6;
  undefined4 *unaff_r5;
  int iVar7;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  int iVar8;
  undefined4 *unaff_r9;
  undefined4 *puVar9;
  undefined4 in_lr;
  char cVar10;
  char in_OV;
  bool bVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  bool bVar14;
  undefined4 in_cr15;
  undefined8 uVar15;
  undefined1 auStack_60 [72];
  undefined4 auStack_18 [6];
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    puVar3 = (undefined4 *)((int)register0x00000054 + -8);
LAB_0c4567f2:
    register0x00000054 = (BADSPACEBASE *)(puVar3 + -2);
    unaff_r7 = puVar3 + -2;
    puVar3[-1] = param_1;
    func_0x0c06a09c(0x2c77da6e,param_1);
LAB_0c456800:
    func_0x0c06a09c(0x2c5e8abe,unaff_r7[1]);
    func_0x0c06a09c(0x2c5e80ee);
    func_0x0c06a09c(0x2c77da8c);
    param_1 = (int *)0x2c77da97;
    puVar9 = unaff_r7;
code_r0x0c456816:
    func_0x0c06a09c(param_1);
    func_0x0c06a09c(0x2c77daa1);
    func_0x0c06a09c(0x2c77daad);
    param_1 = (int *)0x2c77daba;
    do {
      func_0x0c06a09c(param_1);
      while( true ) {
        func_0x0c06a09c(0x2c77dac5);
        func_0x0c06a09c(0x2c77dad3);
        func_0x0c06a09c(0x2c77dade);
        cVar10 = '\0';
        in_lr = 0xc456845;
        uVar15 = func_0x0c06a344();
        uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
        param_1 = (int *)uVar15;
        if (cVar10 == in_OV) goto LAB_0c456924;
        uVar2 = *(ushort *)(puVar9 + 5);
        *(ushort *)((int)unaff_r5 + 6) = uVar2;
        bVar14 = SBORROW4((int)unaff_r4,0x5e);
        bVar11 = (int)((int)unaff_r4 + -0x5e) < 0;
        unaff_r7 = puVar9;
        if (0x5d < (int)unaff_r4) goto LAB_0c45676c;
        if (0x76 < (int)unaff_r4) goto LAB_0c456786;
        in_OV = SBORROW4((int)unaff_r4,0x77);
        if (0x76 < (int)unaff_r4) break;
        uVar13 = (int *)0x76 < unaff_r4;
        in_OV = SBORROW4((int)unaff_r4,0x77);
        if (0x76 < (int)unaff_r4) goto LAB_0c4567ba;
        uVar13 = (int *)0x76 < unaff_r4;
        in_OV = SBORROW4((int)unaff_r4,0x77);
        uVar12 = unaff_r4 == (int *)0x77;
        if (0x76 < (int)unaff_r4) goto LAB_0c4567d8;
        in_OV = SBORROW4((int)unaff_r4,0x77);
        puVar3 = (undefined4 *)register0x00000054;
        if (0x76 < (int)unaff_r4) goto LAB_0c4567f2;
        in_OV = SBORROW4((int)unaff_r4,0x77);
        if (0x76 < (int)unaff_r4) {
          coprocessor_moveto2(8,0,unaff_r4,unaff_r4,in_cr15);
          goto code_r0x0c456816;
        }
        in_OV = SBORROW4((int)unaff_r4,0x77);
        if ((int)unaff_r4 < 0x77) goto code_r0x0c45686e;
      }
      uVar13 = (param_3 >> 0xf & 1) != 0;
      *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
      unaff_r7 = (undefined4 *)((int)register0x00000054 + -8);
      *unaff_r7 = puVar9;
      func_0x0c06a09c(0x2c77d912,param_1);
      func_0x0c06a09c(0x2c5e80ee);
      param_4 = 2;
      param_3 = 1;
      uVar15 = 0x102c77d951;
      register0x00000054 = (BADSPACEBASE *)unaff_r7;
LAB_0c4567ba:
      func_0x0c06a09c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      func_0x0c06a09c(0x2c77d9a7);
      func_0x0c06a09c(0x2c77d9d3);
      func_0x0c06a09c(0x2c77da1c);
      uVar12 = 0;
      in_lr = 0xc4567d7;
      param_1 = (int *)func_0x0c06a344();
LAB_0c4567d8:
      if (!(bool)uVar13 || (bool)uVar12) goto LAB_0c456800;
      *(ushort *)((int)unaff_r5 + 6) = uVar2;
      if (unaff_r4 < (int *)0x5f) {
        *(short *)param_1 = (short)param_1;
code_r0x0c45686e:
        *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
        *(undefined4 *)((int)register0x00000054 + -8) = unaff_r8;
        *(undefined4 **)((int)register0x00000054 + -0xc) = unaff_r7;
        *(uint *)((int)register0x00000054 + -0x10) = (uint)uVar2;
        *(undefined4 **)((int)register0x00000054 + -0x14) = unaff_r5;
        *(int **)((int)register0x00000054 + -0x18) = unaff_r4;
        puVar9 = (undefined4 *)((int)register0x00000054 + -0x40);
        param_1[1] = 0;
        iVar8 = *param_1;
        iVar7 = param_1[3];
        func_0x0c4349c0(param_1,0,0x1d0);
        param_1[1] = 0;
        *param_1 = iVar8;
        param_1[3] = iVar7;
        param_1[4] = 1;
        *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
        unaff_r5 = (undefined4 *)func_0x0c071170(0x54);
        if (unaff_r5 == (undefined4 *)0x0) {
          *(undefined4 *)(*param_1 + 0x14) = 0x36;
          *(undefined4 *)(*param_1 + 0x18) = 0;
          (**(code **)*param_1)(param_1);
        }
        *unaff_r5 = &UNK_0c15cea5;
        unaff_r5[0x11] = 0;
        unaff_r5[0x12] = 0;
        unaff_r5[1] = &UNK_0c15d03d;
        unaff_r5[0xe] = 0;
        unaff_r5[2] = &UNK_0c15d0d1;
        unaff_r5[0x10] = 0;
        unaff_r5[3] = &UNK_0c15d165;
        unaff_r5[0xd] = 0;
        unaff_r5[4] = &UNK_0c15cf9d;
        unaff_r5[0xf] = 0;
        unaff_r5[5] = &UNK_0c15cfed;
        unaff_r5[6] = &UNK_0c15d1e5;
        unaff_r5[7] = &UNK_0c15e073;
        *(undefined4 *)((int)register0x00000054 + -0x38) = 0;
        unaff_r5[8] = &UNK_0c15e24b;
        unaff_r5[9] = &UNK_0c15d341;
        unaff_r5[10] = &UNK_0c15d3eb;
        unaff_r5[0xc] = 1000000000;
        unaff_r5[0xb] = *(undefined4 *)((int)register0x00000054 + -0x3c);
        unaff_r5[0x13] = 0x54;
        param_1[1] = (int)unaff_r5;
        func_0x0c4349c0((undefined1 *)((int)register0x00000054 + -0x34),0,0x1a);
        iVar7 = func_0x0c03e244(0x2c77dae9);
        if (iVar7 == 0) {
          *(undefined1 *)((int)register0x00000054 + -0x38) = 0;
        }
        else {
          iVar8 = func_0x0c434888();
          if (0x1e < iVar8 + 1U) goto LAB_0c45695a;
          func_0x0c0675c0((undefined1 *)((int)register0x00000054 + -0x38),iVar7,0x1e);
        }
        iVar7 = func_0x0c434888((undefined1 *)((int)register0x00000054 + -0x38));
        unaff_r4 = param_1;
        if (iVar7 != 0) {
LAB_0c456924:
          *(undefined1 *)((int)puVar9 + 3) = 0x78;
          iVar7 = func_0x0c0674b4(puVar9 + 2,0x2c77daf1,puVar9 + 1,(int)puVar9 + 3);
          param_1 = unaff_r4;
          if (0 < iVar7) {
            uVar5 = *(byte *)((int)puVar9 + 3) & 0xdf;
            bVar11 = uVar5 == 0x4d;
            if (bVar11) {
              uVar5 = puVar9[1] * 1000;
            }
            if (bVar11) {
              puVar9[1] = uVar5;
            }
            unaff_r5[0xb] = puVar9[1] * 1000;
          }
        }
LAB_0c45695a:
        param_1[0x29] = 0;
        param_1[0x2a] = 0;
        param_1[0x2b] = 0;
        param_1[0x2c] = 0;
        param_1[2] = 0;
        param_1[6] = 0;
        param_1[0x2d] = 0;
        param_1[0x31] = 0;
        param_1[0x2e] = 0;
        param_1[0x32] = 0;
        param_1[0x2f] = 0;
        param_1[0x33] = 0;
        param_1[0x30] = 0;
        param_1[0x34] = 0;
        param_1[0x4c] = 0;
        puVar9 = (undefined4 *)(**(code **)param_1[1])(param_1,0,0xac);
        param_1[0x6e] = (int)puVar9;
        *puVar9 = 0xc14d9db;
        puVar9[1] = 0xc14e119;
        puVar9[7] = &UNK_0c14d78b;
        puVar9[2] = 0xc14d971;
        puVar9[0x18] = 0;
        puVar3 = puVar9 + 7;
        do {
          puVar1 = puVar3 + 1;
          *puVar1 = &UNK_0c14d78b;
          puVar3[0x12] = 0;
          puVar3 = puVar1;
        } while (puVar1 != puVar9 + 0x17);
        puVar9[8] = &UNK_0c14d4f5;
        puVar9[0x16] = &UNK_0c14d4f5;
        func_0x0c0cd9da(param_1);
        puVar3 = (undefined4 *)(**(code **)param_1[1])(param_1,0,0x1c);
        param_1[0x6d] = (int)puVar3;
        *puVar3 = &UNK_0c15cc69;
        puVar3[5] = 0;
        puVar3[1] = &UNK_0c15bbd1;
        puVar3[2] = &UNK_0c15cac1;
        puVar3[3] = &UNK_0c15bbbd;
        puVar3[4] = 0;
        puVar3[6] = 1;
        param_1[5] = 200;
        iVar7 = (**(code **)param_1[1])(param_1,0,0x7c);
        param_1[0x69] = iVar7;
        uVar4 = func_0x0c4349c0(iVar7,0,0x7c);
        return uVar4;
      }
      if (unaff_r4 < (int *)0x78) goto code_r0x0c456738;
      if (unaff_r4 < (int *)0x78) {
        return 6;
      }
      in_OV = SBORROW4((int)unaff_r4,0x77);
      puVar9 = unaff_r7;
    } while (0x76 < (int)unaff_r4);
    in_OV = SBORROW4((int)unaff_r4,0x77);
  } while( true );
LAB_0c456786:
  *(undefined4 *)(param_4 + 0xc) = uVar4;
  do {
    param_1 = (int *)((int)param_1 + 1);
    if (*(int *)(puVar9[2] + 0x1c) <= (int)param_1) {
      puVar3 = *(undefined4 **)(puVar9[2] + 0x80);
      *puVar3 = 0x10000;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0x10000;
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[0x10] = 1;
      *(undefined1 *)(puVar3 + 0xe) = 0xff;
code_r0x0c456738:
      *unaff_r9 = unaff_r7[2];
      return *unaff_r7;
    }
    param_3 = *(uint *)(puVar9[2] + 0x20);
    unaff_r4 = (int *)((int)param_1 * 0x10);
    sVar6 = *(short *)(param_3 + (int)unaff_r4);
    param_4 = param_3 + (int)param_1 * 0x10;
    bVar11 = sVar6 < 0;
    if (bVar11) {
      sVar6 = -sVar6;
    }
    if (bVar11) {
      *(short *)(param_3 + (int)unaff_r4) = sVar6;
    }
    iVar7 = *(int *)(param_4 + 8);
    bVar11 = iVar7 < 0;
    if (bVar11) {
      iVar7 = -iVar7;
    }
    if (bVar11) {
      *(int *)(param_4 + 8) = iVar7;
    }
    unaff_r5 = *(undefined4 **)(param_4 + 0xc);
    bVar11 = (int)unaff_r5 < 0;
    bVar14 = false;
    if (bVar11) {
      unaff_r5 = (undefined4 *)-(int)unaff_r5;
    }
LAB_0c45676c:
    if (bVar11 != bVar14) {
      *(undefined4 **)(param_4 + 0xc) = unaff_r5;
    }
  } while (((-1 < *(short *)(param_3 + (int)unaff_r4)) && (-1 < *(int *)(param_4 + 8))) &&
          (-1 < *(int *)(param_4 + 0xc)));
  *(undefined4 *)(param_3 + (int)unaff_r4) = uVar4;
  *(undefined4 *)(param_4 + 4) = uVar4;
  *(undefined4 *)(param_4 + 8) = uVar4;
  goto LAB_0c456786;
}


