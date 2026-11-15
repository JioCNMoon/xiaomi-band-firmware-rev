// virtual_barcode @ 0xc41e040  (thumb)

void virtual_barcode(int param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *puVar8;
  uint unaff_r8;
  uint uVar9;
  uint unaff_r9;
  undefined4 *puVar10;
  
code_r0x0c41e040:
  if (unaff_r9 != 0) goto LAB_0c41df2e;
  if (param_1 != 0) {
    piVar5 = (int *)func_0x0c07112c(unaff_r8 + 0xc);
    if (piVar5 == (int *)0x0) {
      iVar6 = -0xc;
    }
    else {
      *(int **)(unaff_r7 + 200) = piVar5;
      *(undefined4 *)(unaff_r7 + 0xc4) = 0;
      *(undefined4 *)(unaff_r7 + 0xcc) = 0;
      *(undefined4 *)(unaff_r7 + 0xc0) = 1;
      iVar6 = func_0x0c2fdce8(*(undefined4 *)(unaff_r7 + 0x38),1,unaff_r4,unaff_r7 + 0xc0);
      if (iVar6 < 0) {
        func_0x0c070790();
      }
      else {
        *piVar5 = unaff_r4;
        func_0x0c0669b4(piVar5 + 3,unaff_r7 + 0x1c6);
        iVar6 = *(int *)(unaff_r7 + 0x3c);
        piVar5[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar5 + 1;
        }
        *(int **)(unaff_r7 + 0x3c) = piVar5;
        iVar6 = 0;
        piVar5[2] = unaff_r7 + 0x3c;
      }
    }
    *(int *)(unaff_r7 + 0xc0) = iVar6;
    func_0x0c2f0878(unaff_r4,unaff_r7 + 0xc0,4,0);
  }
FUN_0c41dd8c:
  do {
    while( true ) {
      *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + 1;
      *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 0x10;
      while (*(int *)(unaff_r7 + 4) <= *(int *)(unaff_r7 + 8)) {
        if (unaff_r5 == 0 && unaff_r6 == 0) {
          iVar6 = -1;
        }
        else {
          func_0x0c03b094(1,unaff_r7 + 0x18);
          iVar6 = unaff_r5 - *(int *)(unaff_r7 + 0x18);
          if (iVar6 < 1) {
            func_0x0c45d660(*(undefined4 *)(unaff_r7 + 0x2c));
            unaff_r5 = 0;
            iVar6 = -1;
            unaff_r6 = 0;
          }
          else {
            iVar6 = iVar6 * 1000;
          }
        }
        uVar3 = func_0x0c2fdeb4(*(undefined4 *)(unaff_r7 + 0x38),unaff_r7 + 0x40,8,iVar6);
        *(int *)(unaff_r7 + 0xc) = unaff_r7 + 0x40;
        *(undefined4 *)(unaff_r7 + 4) = uVar3;
        *(undefined4 *)(unaff_r7 + 8) = 0;
      }
      piVar5 = (int *)(*(int **)(unaff_r7 + 0xc))[2];
      iVar7 = **(int **)(unaff_r7 + 0xc);
      iVar6 = *piVar5;
      if ((iVar6 == *(int *)(unaff_r7 + 0x30)) || (iVar6 == *(int *)(unaff_r7 + 0x34))) break;
      if (iVar7 << 0x1b < 0) {
        func_0x0c2fdce8(*(undefined4 *)(unaff_r7 + 0x38),2,iVar6,0);
        func_0x0c2fdba4(*piVar5);
        if (piVar5[1] != 0) {
          *(int *)(piVar5[1] + 8) = piVar5[2];
        }
        *(int *)piVar5[2] = piVar5[1];
        func_0x0c070790(piVar5);
      }
    }
  } while ((-1 < iVar7 << 0x1f) || (unaff_r4 = func_0x0c45eef8(iVar6), unaff_r4 < 0));
  *(undefined2 *)(unaff_r7 + 0x1c4) = 0;
  *(undefined1 *)(unaff_r7 + 0x1c6) = 0;
  iVar6 = func_0x0c45f2c0(unaff_r4,unaff_r7 + 0x1c4,0x181);
  if (iVar6 < 1) goto LAB_0c41df2e;
  switch(*(undefined1 *)(unaff_r7 + 0x1c4)) {
  case 0x43:
    func_0x0c45d660(*(undefined4 *)(unaff_r7 + 0x2c));
    break;
  case 0x44:
    uVar9 = (uint)*(byte *)(unaff_r7 + 0x1c5);
    iVar6 = FUN_0c4175c8(unaff_r4,unaff_r7 + 0x1c4,iVar6,uVar9 + 2);
    if (iVar6 < 1) break;
    iVar7 = *(int *)(unaff_r7 + 0x2c);
    if (uVar9 - 1 < 0x7f) {
      iVar6 = unaff_r7 + 0x1c6;
      if (*(char *)(iVar6 + (uVar9 - 1)) != '\0') {
        uVar3 = 0xffffffea;
        goto LAB_0c41de2c;
      }
      iVar4 = func_0x0c066608(iVar6,0x2c76a6f0,3);
      if (iVar4 == 0) {
        uVar3 = 0xffffffff;
        goto LAB_0c41de2c;
      }
      iVar4 = func_0x0c03e244(iVar6);
      if (iVar4 == 0) {
        iVar4 = FUN_0c41d9a0(iVar6);
        if (-1 < iVar4) {
          iVar4 = func_0x0c08a5ec(*(undefined4 *)(iVar7 + iVar4 * 4),iVar6,uVar9);
        }
      }
      else {
        iVar4 = func_0x0c03e2a0(iVar6);
        if (iVar4 < 0) {
          piVar5 = (int *)func_0x0c064120();
          iVar4 = -*piVar5;
        }
      }
      *(int *)(unaff_r7 + 0xc0) = iVar4;
      if (-1 < iVar4) {
        iVar7 = 0;
        goto FUN_0c41ded2;
      }
    }
    else {
      uVar3 = 0xfffffff9;
LAB_0c41de2c:
      *(undefined4 *)(unaff_r7 + 0xc0) = uVar3;
    }
    bVar2 = false;
LAB_0c41de34:
    func_0x0c2f0878(unaff_r4,unaff_r7 + 0xc0,4,0);
    goto LAB_0c41de42;
  case 0x47:
    bVar1 = *(byte *)(unaff_r7 + 0x1c5);
    iVar6 = FUN_0c4175c8(unaff_r4,unaff_r7 + 0x1c4,iVar6,bVar1 + 2);
    if ((0 < iVar6) &&
       (iVar6 = FUN_0c41d9b8(*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x1c6,(uint)bVar1,
                             unaff_r7 + 0xc0), 0 < iVar6)) {
      iVar7 = unaff_r7 + 0xc0;
      goto LAB_0c41df28;
    }
    break;
  case 0x4c:
    iVar6 = 0;
    iVar7 = *(int *)(unaff_r7 + 0x2c);
    puVar10 = (undefined4 *)(iVar7 + -4);
    while( true ) {
      puVar10 = puVar10 + 1;
      uVar3 = *puVar10;
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      func_0x0c08aedc(uVar3,unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r7 + 0xcc) = 0;
      *(undefined4 *)(unaff_r7 + 0xd0) = 0;
      puVar8 = *(undefined4 **)(unaff_r7 + 0x10);
      *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c4975fd;
      *(int *)(unaff_r7 + 0xc4) = unaff_r4;
      *(undefined4 **)(unaff_r7 + 200) = puVar8;
      func_0x0c477506(puVar8);
      while (iVar4 = func_0x0c08a3ec(puVar8), iVar4 != 0) {
        iVar4 = (**(code **)(*(int *)(*(int *)*puVar8 + 4) + 0x4c))
                          (puVar8,&UNK_0c497139,unaff_r7 + 0xc0);
        if (iVar4 < 0) {
          func_0x0c4777d0(*(undefined4 *)(iVar7 + iVar6 * 4),puVar8);
          goto LAB_0c41dffe;
        }
        func_0x0c4774f4(puVar8);
      }
      func_0x0c4777d0(*puVar10,puVar8);
      if (iVar6 != 0) break;
      iVar6 = 1;
    }
LAB_0c41dffe:
    iVar6 = 2;
    iVar7 = 0x2c76aba4;
LAB_0c41df28:
    func_0x0c2f0878(unaff_r4,iVar7,iVar6,0);
    break;
  case 0x4d:
    unaff_r8 = (uint)*(byte *)(unaff_r7 + 0x1c5);
    param_1 = FUN_0c4175c8(unaff_r4,unaff_r7 + 0x1c4,iVar6,unaff_r8 + 2);
    if (-1 < param_1) goto code_r0x0c41e038;
    break;
  case 0x52:
    func_0x0c463d6c(*(undefined4 *)(unaff_r7 + 0x2c),1);
    break;
  case 0x53:
    uVar9 = (uint)*(byte *)(unaff_r7 + 0x1c5);
    if ((uVar9 + *(byte *)(unaff_r7 + 0x1c6) + 3 < 0x181) &&
       (iVar6 = FUN_0c4175c8(unaff_r4,unaff_r7 + 0x1c4), 0 < iVar6)) {
      bVar2 = false;
      iVar7 = unaff_r7 + 0x1c7 + uVar9;
      iVar6 = miwear_stats_generate_event_key
                        (*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x1c7,uVar9,iVar7);
      *(int *)(unaff_r7 + 0xc0) = iVar6;
      if (-1 < iVar6) {
        iVar6 = unaff_r7 + 0x1c7;
FUN_0c41ded2:
        FUN_0c417662(unaff_r7 + 0x2c,iVar6,iVar7);
        bVar2 = true;
      }
      goto LAB_0c41de34;
    }
  }
LAB_0c41df2e:
  bVar2 = false;
LAB_0c41de42:
  func_0x0c2fdba4(unaff_r4);
  if ((bVar2) && (unaff_r5 == 0 && unaff_r6 == 0)) {
    func_0x0c03b094(1,unaff_r7 + 0x18);
    unaff_r5 = *(uint *)(unaff_r7 + 0x18) + 5;
    unaff_r6 = *(int *)(unaff_r7 + 0x1c) + (uint)(0xfffffffa < *(uint *)(unaff_r7 + 0x18));
    if (unaff_r5 == 0 && unaff_r6 == 0) {
      unaff_r5 = 1;
      unaff_r6 = 0;
    }
  }
  goto FUN_0c41dd8c;
code_r0x0c41e038:
  unaff_r9 = (uint)*(byte *)(unaff_r7 + 0x1c5 + unaff_r8);
  goto code_r0x0c41e040;
}


