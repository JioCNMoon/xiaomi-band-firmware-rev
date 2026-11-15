//  @ 0xc0fce04  (thumb)

/* WARNING: Instruction at (ram,0x0c0fcda2) overlaps instruction at (ram,0x0c0fcda0)
    */

uint FUN_0c0fce04(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint *unaff_r4;
  uint unaff_r5;
  undefined4 uVar9;
  int *piVar10;
  int unaff_r7;
  uint unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  int unaff_r11;
  undefined1 in_NG;
  undefined1 in_ZR;
  undefined4 in_cr3;
  undefined4 in_cr7;
  undefined4 in_cr15;
  undefined8 uVar11;
  ulonglong uVar12;
  uint *puStack00000000;
  uint *puStack00000010;
  
  uVar12 = CONCAT44(param_2,param_1);
  puStack00000000 = param_3;
  puStack00000010 = (uint *)unaff_r5;
LAB_0c0fcd90:
  puVar4 = (uint *)uVar12;
  puVar2 = puVar4;
  if ((bool)in_NG) {
    puVar2 = (uint *)((int)puVar4 - (uint)(uVar12 >> 0x2c));
    unaff_r4 = (uint *)*puVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x0c0fcd94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if ((bool)in_ZR) {
    uVar3 = (*(code *)(unaff_r8 & 0xc0000000))();
    return uVar3;
  }
  coprocessor_function2(0,10,0,in_cr15,in_cr3,in_cr7);
  puVar4 = puStack00000000;
  puStack00000010 = unaff_r4;
  if ((bool)in_NG) {
    *param_3 = (uint)unaff_r10;
  }
code_r0x0c0fcda4:
  puStack00000000 = puVar4;
  puVar4 = puVar2;
  if ((bool)in_NG) {
    puVar4 = (uint *)((int)puVar2 - ((uint)unaff_r9 >> 0xc));
    unaff_r4 = (uint *)*puVar2;
  }
  func_0x0c104e62(puVar4);
  do {
    do {
      uVar3 = *(uint *)(unaff_r7 + 0xc);
      if ((uVar3 == 0x15) || ((int)(uint)*(byte *)(unaff_r11 + uVar3 * 2) <= *(int *)(unaff_r7 + 8))
         ) {
        *(int *)(*(int *)(unaff_r8 + 0x34) + 0x60) = *(int *)(*(int *)(unaff_r8 + 0x34) + 0x60) + 1;
        return uVar3;
      }
      unaff_r9 = *(uint **)(unaff_r8 + 4);
      func_0x0c0fbc74();
      uVar9 = *(undefined4 *)(unaff_r8 + 0x30);
      func_0x0c0ff86c(uVar9,unaff_r4);
      switch(uVar3) {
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
        func_0x0c1049e6(uVar9,unaff_r4);
        break;
      case 0xd:
      case 0x10:
        iVar1 = func_0x0c0ff52a(unaff_r4,0);
        if (iVar1 == 0) {
          func_0x0c104ee2(uVar9,unaff_r4);
        }
        break;
      case 0xe:
      case 0xf:
      case 0x11:
      case 0x12:
        iVar1 = func_0x0c0ff9a8(unaff_r4,unaff_r7 + 0x14,unaff_r7 + 0x18);
code_r0x0c0fcc56:
        if (iVar1 == 0) {
          func_0x0c104a12(uVar9,unaff_r4);
        }
        break;
      case 0x13:
        func_0x0c104d3c(uVar9,unaff_r4);
        break;
      case 0x14:
        func_0x0c104d92(uVar9,unaff_r4);
      }
      param_3 = (uint *)(uint)*(byte *)(unaff_r11 + uVar3 * 2 + 1);
      uVar9 = func_0x0c0fc804();
      piVar10 = *(int **)(unaff_r8 + 0x30);
      *(undefined4 *)(unaff_r7 + 0xc) = uVar9;
      puVar2 = (uint *)func_0x0c0ff86c(piVar10,unaff_r7 + 0x18);
    } while ((uVar3 < 0xc) &&
            (param_3 = unaff_r4,
            puVar2 = (uint *)func_0x0c0ffa06(piVar10,uVar3,unaff_r4,unaff_r7 + 0x18),
            puVar2 != (uint *)0x0));
    switch(uVar3) {
    case 0:
    case 2:
      goto code_r0x0c0fcd56;
    case 1:
      puStack00000000 = unaff_r9;
      puVar2 = (uint *)func_0x0c104b54(piVar10,unaff_r4,unaff_r7 + 0x18,0x15);
      if (puVar2 != (uint *)0x0) break;
    case 3:
    case 4:
    case 5:
    case 6:
      in_NG = false;
      puStack00000000 = (uint *)0x0;
      puVar4 = puStack00000000;
      goto code_r0x0c0fcda4;
    case 7:
    case 8:
    case 9:
      if (((char)*unaff_r4 == '\x06') && (iVar1 = func_0x0c104ee2(piVar10,unaff_r4), iVar1 != 0)) {
        uVar6 = func_0x0c0ffb06(unaff_r4,unaff_r7 + 0x18);
      }
      else if ((*(char *)(unaff_r7 + 0x18) != '\x06') ||
              (uVar6 = func_0x0c104ee2(piVar10,unaff_r7 + 0x18), uVar6 == 0)) {
        uVar3 = uVar3 + 0x22 & 0xff;
        goto code_r0x0c0fce22;
      }
      uVar12 = (ulonglong)uVar6;
      uVar3 = uVar3 + 6;
      in_NG = (int)uVar3 < 0;
      in_ZR = uVar3 == 0;
      param_3 = *(uint **)(unaff_r7 + 0x20);
      puStack00000010 = (uint *)(uVar3 & 0xff);
      puStack00000000 = param_3;
      goto LAB_0c0fcd90;
    case 10:
      iVar1 = func_0x0c0ff978(unaff_r4);
      if (iVar1 != 0) {
        uVar3 = func_0x0c0ffb06(unaff_r4,unaff_r7 + 0x18);
        uVar12 = (ulonglong)uVar3;
        puStack00000010 = (uint *)0x10;
        puStack00000000 = (uint *)(*(int *)(unaff_r7 + 0x20) + 0x7f);
        in_ZR = false;
        in_NG = false;
        goto LAB_0c0fcd90;
      }
      puStack00000000 = unaff_r9;
      iVar1 = func_0x0c104b54(piVar10,unaff_r4,unaff_r7 + 0x18,0x20);
      if (iVar1 == 0) {
        uVar3 = 0x2c;
        goto code_r0x0c0fce22;
      }
      break;
    case 0xb:
      uVar12 = func_0x0c0ff978(unaff_r7 + 0x18);
      if ((int)uVar12 != 0) {
        param_3 = (uint *)0x11;
        puStack00000010 = (uint *)0x11;
        puStack00000000 = (uint *)(*(int *)(unaff_r7 + 0x20) + 0x7f);
        in_NG = false;
        in_ZR = false;
        goto LAB_0c0fcd90;
      }
      uVar3 = 0x2d;
code_r0x0c0fce22:
      puStack00000000 = unaff_r9;
      func_0x0c104bde(piVar10,uVar3,unaff_r4,unaff_r7 + 0x18);
      break;
    case 0xc:
      func_0x0c1049e6(piVar10,unaff_r7 + 0x18);
      if (piVar10[5] < piVar10[4]) {
        unaff_r10 = (uint *)(*(int *)(*piVar10 + 0x34) + (piVar10[4] + 0x3fffffff) * 4);
      }
      else {
        unaff_r10 = (uint *)0x2c64afcc;
      }
      uVar3 = *unaff_r10;
      if ((uVar3 & 0x7f) == 0x35) {
        func_0x0c0ff7bc(piVar10,unaff_r7 + 0x18);
        *unaff_r10 = *unaff_r10 & 0xff00807f | (unaff_r4[2] & 0xff) << 7 |
                     (uVar3 & 0xff0000) + 0x10000 & 0xff0000;
      }
      else {
        puStack00000000 = (uint *)0x0;
        func_0x0c0ff6c0(piVar10,0x35,unaff_r4[2],2);
        func_0x0c0ff7bc(piVar10,unaff_r7 + 0x18);
        func_0x0c0ffb44(piVar10,unaff_r9);
      }
      break;
    case 0xd:
    case 0x10:
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      if ((char)*unaff_r4 != '\b') {
        func_0x0c0ffb06(unaff_r4,unaff_r7 + 0x18);
      }
      unaff_r10 = (uint *)func_0x0c104a12(piVar10,unaff_r4);
      iVar1 = func_0x0c0ff9a8(unaff_r7 + 0x18,unaff_r7 + 0x10,unaff_r7 + 0x14);
      if (iVar1 == 0) {
        iVar1 = func_0x0c104ee2(piVar10,unaff_r7 + 0x18);
        if (iVar1 == 0) {
          uVar8 = func_0x0c104a12(piVar10,unaff_r7 + 0x18);
          uVar9 = 0x39;
        }
        else {
          uVar9 = 0x3c;
          uVar8 = *(undefined4 *)(unaff_r7 + 0x20);
        }
      }
      else {
        uVar9 = 0x3d;
        uVar8 = *(undefined4 *)(unaff_r7 + 0x10);
      }
      *(undefined4 *)(unaff_r7 + 4) = uVar8;
      func_0x0c0ff7ce(piVar10,unaff_r4,unaff_r7 + 0x18);
      puStack00000000 = *(uint **)(unaff_r7 + 0x14);
      func_0x0c0ff6c0(piVar10,uVar9,unaff_r10,*(undefined4 *)(unaff_r7 + 4));
      uVar3 = func_0x0c0ff6b0(piVar10);
      unaff_r4[2] = uVar3;
      *(char *)unaff_r4 = '\x10';
      break;
    case 0xe:
    case 0xf:
      cVar5 = (char)uVar3 + ',';
      goto code_r0x0c0fcf58;
    case 0x11:
    case 0x12:
      func_0x0c0ffb06(unaff_r4,unaff_r7 + 0x18);
      cVar5 = (char)uVar3 + ')';
code_r0x0c0fcf58:
      func_0x0c104c1a(piVar10,cVar5,unaff_r4,unaff_r7 + 0x18);
      break;
    case 0x13:
      uVar3 = unaff_r4[5];
      iVar1 = unaff_r7 + 0x2c;
      goto code_r0x0c0fcca6;
    case 0x14:
      uVar3 = unaff_r4[4];
      iVar1 = unaff_r7 + 0x28;
code_r0x0c0fcca6:
      func_0x0c0ff5e2(piVar10,iVar1,uVar3);
      uVar3 = *(uint *)(unaff_r7 + 0x1c);
      uVar6 = *(uint *)(unaff_r7 + 0x20);
      uVar7 = *(uint *)(unaff_r7 + 0x24);
      *unaff_r4 = *(uint *)(unaff_r7 + 0x18);
      unaff_r4[1] = uVar3;
      unaff_r4[2] = uVar6;
      unaff_r4[3] = uVar7;
      uVar3 = *(uint *)(unaff_r7 + 0x2c);
      unaff_r4[4] = *(uint *)(unaff_r7 + 0x28);
      unaff_r4[5] = uVar3;
    }
  } while( true );
code_r0x0c0fcd56:
  in_NG = 0;
  puVar2 = (uint *)func_0x0c0ff52a(unaff_r4);
  unaff_r10 = puVar2;
  if (puVar2 != (uint *)0x0) {
    puVar2 = (uint *)func_0x0c0ffb06(unaff_r4,unaff_r7 + 0x18);
    unaff_r10 = (uint *)0x1;
  }
  puVar4 = unaff_r10;
  if (uVar3 != 0) goto code_r0x0c0fcda4;
  uVar11 = func_0x0c0ff978(unaff_r7 + 0x18);
  puVar2 = (uint *)uVar11;
  puVar4 = unaff_r10;
  if (puVar2 != (uint *)0x0) goto code_r0x0c0fcd7c;
  goto code_r0x0c0fcda4;
code_r0x0c0fcd7c:
  uVar12 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),6);
  puStack00000010 = (uint *)0x6;
  puStack00000000 = (uint *)(*(int *)(unaff_r7 + 0x20) + 0x7f);
  in_ZR = false;
  in_NG = false;
  goto LAB_0c0fcd90;
}


