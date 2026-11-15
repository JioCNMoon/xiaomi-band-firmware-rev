//  @ 0xc4567a0  (thumb)

/* WARNING: Instruction at (ram,0x0c456812) overlaps instruction at (ram,0x0c456810)
    */

undefined4 FUN_0c4567a0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *unaff_r4;
  short sVar7;
  undefined4 *unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  int iVar8;
  undefined4 *unaff_r9;
  undefined4 in_lr;
  char cVar9;
  undefined1 in_CY;
  char in_OV;
  bool bVar10;
  undefined1 uVar11;
  bool bVar12;
  undefined4 in_cr15;
  undefined8 uVar13;
  undefined4 uStack_44;
  undefined4 auStack_40 [8];
  uint auStack_20 [8];
  
code_r0x0c4567a0:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
  *(undefined4 **)register0x00000054 = unaff_r7;
  func_0x0c06a09c(0x2c77d912,param_1);
  func_0x0c06a09c(0x2c5e80ee);
  iVar6 = 2;
  uVar5 = 1;
  uVar13 = 0x102c77d951;
  unaff_r7 = (undefined4 *)register0x00000054;
LAB_0c4567ba:
  func_0x0c06a09c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  func_0x0c06a09c(0x2c77d9a7);
  func_0x0c06a09c(0x2c77d9d3);
  func_0x0c06a09c(0x2c77da1c);
  uVar11 = 0;
  in_lr = 0xc4567d7;
  param_1 = (int *)func_0x0c06a344();
  puVar3 = (undefined4 *)register0x00000054;
LAB_0c4567d8:
  if (!(bool)in_CY || (bool)uVar11) goto LAB_0c456800;
  *(short *)((int)unaff_r5 + 6) = (short)unaff_r6;
  if (unaff_r4 < (int *)0x5f) {
    *(short *)param_1 = (short)param_1;
code_r0x0c45686e:
    *(undefined4 *)((int)puVar3 + -4) = in_lr;
    *(undefined4 *)((int)puVar3 + -8) = unaff_r8;
    *(undefined4 **)((int)puVar3 + -0xc) = unaff_r7;
    *(uint *)((int)puVar3 + -0x10) = unaff_r6;
    *(undefined4 **)((int)puVar3 + -0x14) = unaff_r5;
    *(int **)((int)puVar3 + -0x18) = unaff_r4;
    unaff_r7 = (undefined4 *)((int)puVar3 + -0x40);
    param_1[1] = 0;
    iVar8 = *param_1;
    iVar6 = param_1[3];
    func_0x0c4349c0(param_1,0,0x1d0);
    param_1[1] = 0;
    *param_1 = iVar8;
    param_1[3] = iVar6;
    param_1[4] = 1;
    *(undefined4 *)((int)puVar3 + -0x3c) = 0;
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
    *(undefined4 *)((int)puVar3 + -0x38) = 0;
    unaff_r5[8] = &UNK_0c15e24b;
    unaff_r5[9] = &UNK_0c15d341;
    unaff_r5[10] = &UNK_0c15d3eb;
    unaff_r5[0xc] = 1000000000;
    unaff_r5[0xb] = *(undefined4 *)((int)puVar3 + -0x3c);
    unaff_r5[0x13] = 0x54;
    param_1[1] = (int)unaff_r5;
    func_0x0c4349c0((undefined1 *)((int)puVar3 + -0x34),0,0x1a);
    iVar6 = func_0x0c03e244(0x2c77dae9);
    if (iVar6 == 0) {
      *(undefined1 *)((int)puVar3 + -0x38) = 0;
    }
    else {
      iVar8 = func_0x0c434888();
      if (0x1e < iVar8 + 1U) goto LAB_0c45695a;
      func_0x0c0675c0((undefined1 *)((int)puVar3 + -0x38),iVar6,0x1e);
    }
    iVar6 = func_0x0c434888((undefined1 *)((int)puVar3 + -0x38));
    unaff_r4 = param_1;
    if (iVar6 != 0) {
LAB_0c456924:
      *(undefined1 *)((int)unaff_r7 + 3) = 0x78;
      iVar6 = func_0x0c0674b4(unaff_r7 + 2,0x2c77daf1,unaff_r7 + 1,(int)unaff_r7 + 3);
      param_1 = unaff_r4;
      if (0 < iVar6) {
        uVar5 = *(byte *)((int)unaff_r7 + 3) & 0xdf;
        bVar10 = uVar5 == 0x4d;
        if (bVar10) {
          uVar5 = unaff_r7[1] * 1000;
        }
        if (bVar10) {
          unaff_r7[1] = uVar5;
        }
        unaff_r5[0xb] = unaff_r7[1] * 1000;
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
    puVar2 = (undefined4 *)(**(code **)param_1[1])(param_1,0,0xac);
    param_1[0x6e] = (int)puVar2;
    *puVar2 = 0xc14d9db;
    puVar2[1] = 0xc14e119;
    puVar2[7] = &UNK_0c14d78b;
    puVar2[2] = 0xc14d971;
    puVar2[0x18] = 0;
    puVar3 = puVar2 + 7;
    do {
      puVar1 = puVar3 + 1;
      *puVar1 = &UNK_0c14d78b;
      puVar3[0x12] = 0;
      puVar3 = puVar1;
    } while (puVar1 != puVar2 + 0x17);
    puVar2[8] = &UNK_0c14d4f5;
    puVar2[0x16] = &UNK_0c14d4f5;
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
    iVar6 = (**(code **)param_1[1])(param_1,0,0x7c);
    param_1[0x69] = iVar6;
    uVar4 = func_0x0c4349c0(iVar6,0,0x7c);
    return uVar4;
  }
  if ((int *)0x77 < unaff_r4) {
    if (unaff_r4 < (int *)0x78) {
      return 6;
    }
    in_OV = SBORROW4((int)unaff_r4,0x77);
    register0x00000054 = (BADSPACEBASE *)puVar3;
    if (0x76 < (int)unaff_r4) goto LAB_0c456828;
    *(undefined4 *)((int)puVar3 + -4) = in_lr;
    register0x00000054 = (BADSPACEBASE *)((int)puVar3 + -8);
    *(undefined4 **)register0x00000054 = unaff_r7;
LAB_0c4567f2:
    in_OV = SBORROW4((int)unaff_r4,0x77);
    puVar3 = (undefined4 *)((int)register0x00000054 + -8);
    unaff_r7 = (undefined4 *)((int)register0x00000054 + -8);
    *(int **)((int)register0x00000054 + -4) = param_1;
    func_0x0c06a09c(0x2c77da6e,param_1);
LAB_0c456800:
    func_0x0c06a09c(0x2c5e8abe,unaff_r7[1]);
    func_0x0c06a09c(0x2c5e80ee);
    func_0x0c06a09c(0x2c77da8c);
    param_1 = (int *)0x2c77da97;
    register0x00000054 = (BADSPACEBASE *)puVar3;
    do {
      func_0x0c06a09c(param_1);
      func_0x0c06a09c(0x2c77daa1);
      func_0x0c06a09c(0x2c77daad);
      param_1 = (int *)0x2c77daba;
LAB_0c456828:
      func_0x0c06a09c(param_1);
      while( true ) {
        func_0x0c06a09c(0x2c77dac5);
        func_0x0c06a09c(0x2c77dad3);
        func_0x0c06a09c(0x2c77dade);
        cVar9 = '\0';
        in_lr = 0xc456845;
        uVar13 = func_0x0c06a344();
        uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
        param_1 = (int *)uVar13;
        if (cVar9 == in_OV) goto LAB_0c456924;
        unaff_r6 = (uint)*(ushort *)(unaff_r7 + 5);
        *(ushort *)((int)unaff_r5 + 6) = *(ushort *)(unaff_r7 + 5);
        bVar12 = SBORROW4((int)unaff_r4,0x5e);
        bVar10 = (int)((int)unaff_r4 + -0x5e) < 0;
        if (0x5d < (int)unaff_r4) goto LAB_0c45676c;
        if (0x76 < (int)unaff_r4) goto LAB_0c456786;
        in_OV = SBORROW4((int)unaff_r4,0x77);
        if (0x76 < (int)unaff_r4) {
          in_CY = (uVar5 >> 0xf & 1) != 0;
          goto code_r0x0c4567a0;
        }
        in_CY = (int *)0x76 < unaff_r4;
        in_OV = SBORROW4((int)unaff_r4,0x77);
        if (0x76 < (int)unaff_r4) goto LAB_0c4567ba;
        in_CY = (int *)0x76 < unaff_r4;
        in_OV = SBORROW4((int)unaff_r4,0x77);
        uVar11 = unaff_r4 == (int *)0x77;
        puVar3 = (undefined4 *)register0x00000054;
        if (0x76 < (int)unaff_r4) goto LAB_0c4567d8;
        if (0x76 < (int)unaff_r4) goto LAB_0c4567f2;
        in_OV = SBORROW4((int)unaff_r4,0x77);
        if (0x76 < (int)unaff_r4) break;
        in_OV = SBORROW4((int)unaff_r4,0x77);
        if ((int)unaff_r4 < 0x77) goto code_r0x0c45686e;
      }
      coprocessor_moveto2(8,0,unaff_r4,unaff_r4,in_cr15);
    } while( true );
  }
LAB_0c456716:
  puVar3 = *(undefined4 **)(unaff_r7[2] + 0x80);
  *puVar3 = 0x10000;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0x10000;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[0x10] = 1;
  *(undefined1 *)(puVar3 + 0xe) = 0xff;
  *unaff_r9 = unaff_r7[2];
  return *unaff_r7;
LAB_0c456786:
  *(undefined4 *)(iVar6 + 0xc) = uVar4;
  do {
    param_1 = (int *)((int)param_1 + 1);
    if (*(int *)(unaff_r7[2] + 0x1c) <= (int)param_1) goto LAB_0c456716;
    uVar5 = *(uint *)(unaff_r7[2] + 0x20);
    unaff_r4 = (int *)((int)param_1 * 0x10);
    sVar7 = *(short *)(uVar5 + (int)unaff_r4);
    iVar6 = uVar5 + (int)param_1 * 0x10;
    bVar10 = sVar7 < 0;
    if (bVar10) {
      sVar7 = -sVar7;
    }
    if (bVar10) {
      *(short *)(uVar5 + (int)unaff_r4) = sVar7;
    }
    iVar8 = *(int *)(iVar6 + 8);
    bVar10 = iVar8 < 0;
    if (bVar10) {
      iVar8 = -iVar8;
    }
    if (bVar10) {
      *(int *)(iVar6 + 8) = iVar8;
    }
    unaff_r5 = *(undefined4 **)(iVar6 + 0xc);
    bVar10 = (int)unaff_r5 < 0;
    bVar12 = false;
    if (bVar10) {
      unaff_r5 = (undefined4 *)-(int)unaff_r5;
    }
LAB_0c45676c:
    if (bVar10 != bVar12) {
      *(undefined4 **)(iVar6 + 0xc) = unaff_r5;
    }
  } while (((-1 < *(short *)(uVar5 + (int)unaff_r4)) && (-1 < *(int *)(iVar6 + 8))) &&
          (-1 < *(int *)(iVar6 + 0xc)));
  *(undefined4 *)(uVar5 + (int)unaff_r4) = uVar4;
  *(undefined4 *)(iVar6 + 4) = uVar4;
  *(undefined4 *)(iVar6 + 8) = uVar4;
  goto LAB_0c456786;
}


