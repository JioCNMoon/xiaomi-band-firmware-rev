// qrcode_auto_refresh_timer_cb_sports @ 0xc0fce58  (thumb)

/* WARNING: Instruction at (ram,0x0c0fcda2) overlaps instruction at (ram,0x0c0fcda0)
    */

uint qrcode_auto_refresh_timer_cb_sports
               (undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar4;
  uint *puVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint *unaff_r4;
  undefined4 uVar10;
  int *piVar11;
  int unaff_r7;
  uint unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  int unaff_r11;
  undefined1 uVar12;
  bool bVar13;
  undefined4 in_cr3;
  undefined4 in_cr7;
  undefined4 in_cr15;
  undefined8 uVar14;
  uint *puStack00000000;
  uint *puStack00000004;
  uint *puStack00000008;
  uint *puVar3;
  
code_r0x0c0fce58:
  uVar14 = CONCAT44(param_2,param_1);
  puStack00000000 = (uint *)(*(int *)(unaff_r7 + 0x20) + 0x7f);
  uVar12 = false;
  bVar13 = false;
  puStack00000004 = param_4;
  puStack00000008 = unaff_r9;
LAB_0c0fcd90:
  puVar5 = (uint *)((ulonglong)uVar14 >> 0x20);
  puVar3 = (uint *)uVar14;
  puVar2 = puVar3;
  if ((bool)uVar12) {
    puVar2 = (uint *)((int)puVar3 - ((uint)puVar5 >> 0xc));
    unaff_r4 = (uint *)*puVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x0c0fcd94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (bVar13) {
    uVar4 = (*(code *)(unaff_r8 & 0xc0000000))();
    return uVar4;
  }
  coprocessor_function2(0,10,0,in_cr15,in_cr3,in_cr7);
  unaff_r9 = puStack00000008;
  puVar3 = puStack00000000;
  puStack00000008 = param_3;
  if ((bool)uVar12) {
    *param_3 = (uint)unaff_r10;
    puStack00000008 = param_3;
  }
code_r0x0c0fcda4:
  puStack00000004 = puVar5;
  puStack00000000 = puVar3;
  puVar5 = puVar2;
  if ((bool)uVar12) {
    puVar5 = (uint *)((int)puVar2 - ((uint)unaff_r9 >> 0xc));
    unaff_r4 = (uint *)*puVar2;
  }
  func_0x0c104e62(puVar5);
  do {
    do {
      uVar4 = *(uint *)(unaff_r7 + 0xc);
      if ((uVar4 == 0x15) || ((int)(uint)*(byte *)(unaff_r11 + uVar4 * 2) <= *(int *)(unaff_r7 + 8))
         ) {
        *(int *)(*(int *)(unaff_r8 + 0x34) + 0x60) = *(int *)(*(int *)(unaff_r8 + 0x34) + 0x60) + 1;
        return uVar4;
      }
      unaff_r9 = *(uint **)(unaff_r8 + 4);
      func_0x0c0fbc74();
      uVar10 = *(undefined4 *)(unaff_r8 + 0x30);
      func_0x0c0ff86c(uVar10,unaff_r4);
      switch(uVar4) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
        iVar1 = func_0x0c0ff52a(unaff_r4,0);
        goto code_r0x0c0fcc56;
      case 0xc:
        func_0x0c1049e6(uVar10,unaff_r4);
        break;
      case 0xd:
      case 0x10:
        iVar1 = func_0x0c0ff52a(unaff_r4,0);
        if (iVar1 == 0) {
          func_0x0c104ee2(uVar10,unaff_r4);
        }
        break;
      case 0xe:
      case 0xf:
      case 0x11:
      case 0x12:
        iVar1 = func_0x0c0ff9a8(unaff_r4,unaff_r7 + 0x14,unaff_r7 + 0x18);
code_r0x0c0fcc56:
        if (iVar1 == 0) {
          func_0x0c104a12(uVar10,unaff_r4);
        }
        break;
      case 0x13:
        func_0x0c104d3c(uVar10,unaff_r4);
        break;
      case 0x14:
        func_0x0c104d92(uVar10,unaff_r4);
      }
      param_3 = (uint *)(uint)*(byte *)(unaff_r11 + uVar4 * 2 + 1);
      uVar10 = func_0x0c0fc804();
      piVar11 = *(int **)(unaff_r8 + 0x30);
      *(undefined4 *)(unaff_r7 + 0xc) = uVar10;
      puVar2 = (uint *)func_0x0c0ff86c(piVar11,unaff_r7 + 0x18);
    } while ((uVar4 < 0xc) &&
            (param_3 = unaff_r4,
            puVar2 = (uint *)func_0x0c0ffa06(piVar11,uVar4,unaff_r4,unaff_r7 + 0x18),
            puVar2 != (uint *)0x0));
    switch(uVar4) {
    case 0:
    case 2:
      goto code_r0x0c0fcd56;
    case 1:
      puStack00000004 = (uint *)0x7;
      puStack00000000 = unaff_r9;
      puVar2 = (uint *)func_0x0c104b54(piVar11,unaff_r4,unaff_r7 + 0x18,0x15);
      if (puVar2 != (uint *)0x0) break;
    case 3:
    case 4:
    case 5:
    case 6:
      uVar12 = false;
      puStack00000000 = (uint *)0x0;
      puVar3 = puStack00000000;
      puVar5 = unaff_r9;
      goto code_r0x0c0fcda4;
    case 7:
    case 8:
    case 9:
      if (((char)*unaff_r4 == '\x06') && (iVar1 = func_0x0c104ee2(piVar11,unaff_r4), iVar1 != 0)) {
        iVar1 = func_0x0c0ffb06(unaff_r4,unaff_r7 + 0x18);
        puStack00000004 = (uint *)0x1;
      }
      else {
        if ((*(char *)(unaff_r7 + 0x18) != '\x06') ||
           (iVar1 = func_0x0c104ee2(piVar11,unaff_r7 + 0x18), iVar1 == 0)) {
          uVar4 = uVar4 + 0x22 & 0xff;
          goto code_r0x0c0fce22;
        }
        puStack00000004 = (uint *)0x0;
      }
      uVar14 = CONCAT44(0x30,iVar1);
      uVar12 = (int)(uVar4 + 6) < 0;
      bVar13 = uVar4 == 0xfffffffa;
      param_3 = *(uint **)(unaff_r7 + 0x20);
      puStack00000000 = param_3;
      puStack00000008 = unaff_r9;
      goto LAB_0c0fcd90;
    case 10:
      iVar1 = func_0x0c0ff978(unaff_r4);
      if (iVar1 != 0) {
        param_1 = func_0x0c0ffb06(unaff_r4,unaff_r7 + 0x18);
        param_2 = 0x10;
        param_4 = (uint *)0x1;
        goto code_r0x0c0fce58;
      }
      puStack00000004 = (uint *)0x10;
      puStack00000000 = unaff_r9;
      iVar1 = func_0x0c104b54(piVar11,unaff_r4,unaff_r7 + 0x18,0x20);
      if (iVar1 == 0) {
        uVar4 = 0x2c;
        goto code_r0x0c0fce22;
      }
      break;
    case 0xb:
      uVar14 = func_0x0c0ff978(unaff_r7 + 0x18);
      if ((int)uVar14 != 0) {
        param_3 = (uint *)0x11;
        puStack00000004 = (uint *)0x0;
        puStack00000000 = (uint *)(*(int *)(unaff_r7 + 0x20) + 0x7f);
        bVar13 = false;
        uVar12 = false;
        puStack00000008 = unaff_r9;
        goto LAB_0c0fcd90;
      }
      uVar4 = 0x2d;
code_r0x0c0fce22:
      puStack00000000 = unaff_r9;
      func_0x0c104bde(piVar11,uVar4,unaff_r4,unaff_r7 + 0x18);
      break;
    case 0xc:
      func_0x0c1049e6(piVar11,unaff_r7 + 0x18);
      if (piVar11[5] < piVar11[4]) {
        unaff_r10 = (uint *)(*(int *)(*piVar11 + 0x34) + (piVar11[4] + 0x3fffffff) * 4);
      }
      else {
        unaff_r10 = (uint *)0x2c64afcc;
      }
      uVar4 = *unaff_r10;
      if ((uVar4 & 0x7f) == 0x35) {
        func_0x0c0ff7bc(piVar11,unaff_r7 + 0x18);
        *unaff_r10 = *unaff_r10 & 0xff00807f | (unaff_r4[2] & 0xff) << 7 |
                     (uVar4 & 0xff0000) + 0x10000 & 0xff0000;
      }
      else {
        puStack00000000 = (uint *)0x0;
        puStack00000004 = (uint *)0x0;
        func_0x0c0ff6c0(piVar11,0x35,unaff_r4[2],2);
        func_0x0c0ff7bc(piVar11,unaff_r7 + 0x18);
        func_0x0c0ffb44(piVar11,unaff_r9);
      }
      break;
    case 0xd:
    case 0x10:
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      if ((char)*unaff_r4 != '\b') {
        func_0x0c0ffb06(unaff_r4,unaff_r7 + 0x18);
      }
      unaff_r10 = (uint *)func_0x0c104a12(piVar11,unaff_r4);
      iVar1 = func_0x0c0ff9a8(unaff_r7 + 0x18,unaff_r7 + 0x10,unaff_r7 + 0x14);
      if (iVar1 == 0) {
        iVar1 = func_0x0c104ee2(piVar11,unaff_r7 + 0x18);
        if (iVar1 == 0) {
          uVar9 = func_0x0c104a12(piVar11,unaff_r7 + 0x18);
          uVar10 = 0x39;
        }
        else {
          uVar10 = 0x3c;
          uVar9 = *(undefined4 *)(unaff_r7 + 0x20);
        }
      }
      else {
        uVar10 = 0x3d;
        uVar9 = *(undefined4 *)(unaff_r7 + 0x10);
      }
      *(undefined4 *)(unaff_r7 + 4) = uVar9;
      func_0x0c0ff7ce(piVar11,unaff_r4,unaff_r7 + 0x18);
      puStack00000000 = *(uint **)(unaff_r7 + 0x14);
      puStack00000004 = (uint *)(uint)(uVar4 == 0xd);
      func_0x0c0ff6c0(piVar11,uVar10,unaff_r10,*(undefined4 *)(unaff_r7 + 4));
      uVar4 = func_0x0c0ff6b0(piVar11);
      unaff_r4[2] = uVar4;
      *(char *)unaff_r4 = '\x10';
      break;
    case 0xe:
    case 0xf:
      cVar6 = (char)uVar4 + ',';
      goto code_r0x0c0fcf58;
    case 0x11:
    case 0x12:
      func_0x0c0ffb06(unaff_r4,unaff_r7 + 0x18);
      cVar6 = (char)uVar4 + ')';
code_r0x0c0fcf58:
      func_0x0c104c1a(piVar11,cVar6,unaff_r4,unaff_r7 + 0x18);
      break;
    case 0x13:
      uVar4 = unaff_r4[5];
      iVar1 = unaff_r7 + 0x2c;
      goto code_r0x0c0fcca6;
    case 0x14:
      uVar4 = unaff_r4[4];
      iVar1 = unaff_r7 + 0x28;
code_r0x0c0fcca6:
      func_0x0c0ff5e2(piVar11,iVar1,uVar4);
      uVar4 = *(uint *)(unaff_r7 + 0x1c);
      uVar7 = *(uint *)(unaff_r7 + 0x20);
      uVar8 = *(uint *)(unaff_r7 + 0x24);
      *unaff_r4 = *(uint *)(unaff_r7 + 0x18);
      unaff_r4[1] = uVar4;
      unaff_r4[2] = uVar7;
      unaff_r4[3] = uVar8;
      uVar4 = *(uint *)(unaff_r7 + 0x2c);
      unaff_r4[4] = *(uint *)(unaff_r7 + 0x28);
      unaff_r4[5] = uVar4;
    }
  } while( true );
code_r0x0c0fcd56:
  uVar12 = 0;
  puVar2 = (uint *)func_0x0c0ff52a(unaff_r4);
  unaff_r10 = puVar2;
  if (puVar2 != (uint *)0x0) {
    puVar2 = (uint *)func_0x0c0ffb06(unaff_r4,unaff_r7 + 0x18);
    unaff_r10 = (uint *)0x1;
  }
  puVar3 = unaff_r10;
  puVar5 = unaff_r9;
  if (uVar4 != 0) goto code_r0x0c0fcda4;
  uVar14 = func_0x0c0ff978(unaff_r7 + 0x18);
  puVar2 = (uint *)uVar14;
  puVar3 = unaff_r10;
  puVar5 = unaff_r9;
  if (puVar2 != (uint *)0x0) goto code_r0x0c0fcd7c;
  goto code_r0x0c0fcda4;
code_r0x0c0fcd7c:
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),6);
  puStack00000000 = (uint *)(*(int *)(unaff_r7 + 0x20) + 0x7f);
  bVar13 = false;
  uVar12 = false;
  puStack00000004 = unaff_r10;
  puStack00000008 = unaff_r9;
  goto LAB_0c0fcd90;
}


