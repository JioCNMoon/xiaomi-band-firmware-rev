// breath_heartrate_process @ 0xc81d69a  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

void breath_heartrate_process(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint *puVar7;
  int *unaff_r4;
  uint *unaff_r5;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int unaff_r7;
  int unaff_r8;
  uint *unaff_r9;
  int iVar11;
  int unaff_r10;
  uint *unaff_r11;
  
  do {
    if (unaff_r5 == unaff_r11) {
      *unaff_r4 = (int)unaff_r9;
      unaff_r4[1] = (int)(unaff_r9 + 3);
      iVar10 = unaff_r4[2];
      unaff_r4[2] = unaff_r10;
LAB_0c81d7a2:
      if (unaff_r11 != (uint *)0x0) goto LAB_0c81d710;
    }
    else {
      *(uint **)(unaff_r7 + 4) = unaff_r9 + 3;
      *(uint **)(unaff_r7 + 8) = unaff_r9;
      puVar8 = unaff_r5;
      do {
        puVar7 = puVar8 + -3;
        uVar3 = *puVar7;
        uVar4 = puVar8[-2];
        uVar5 = puVar8[-1];
        puVar8[-3] = 0;
        unaff_r9[-3] = uVar3;
        unaff_r9[-2] = uVar4;
        unaff_r9[-1] = uVar5;
        puVar8[-2] = 0;
        puVar8[-1] = 0;
        puVar8 = puVar7;
        unaff_r9 = unaff_r9 + -3;
      } while (unaff_r11 != puVar7);
      iVar11 = *(int *)(unaff_r7 + 8);
      iVar9 = -0xc - (int)unaff_r11;
      unaff_r11 = (uint *)*unaff_r4;
      puVar8 = (uint *)unaff_r4[1];
      iVar10 = unaff_r4[2];
      unaff_r4[1] = *(int *)(unaff_r7 + 4);
      *unaff_r4 = iVar11 + ((((uint)((int)unaff_r5 + iVar9) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) *
                           -0xc;
      unaff_r4[2] = unaff_r10;
      if (unaff_r11 == puVar8) goto LAB_0c81d7a2;
      do {
        while (puVar7 = puVar8 + -3, (int)((uint)(byte)*puVar7 << 0x1f) < 0) {
          func_0x0c688864(puVar8[-1],*puVar7 & 0xfffffffe);
          puVar8 = puVar7;
          if (unaff_r11 == puVar7) {
            func_0x0c688864(unaff_r11,iVar10 - (int)unaff_r11);
            goto LAB_0c81d5e4;
          }
        }
        puVar8 = puVar7;
      } while (unaff_r11 != puVar7);
LAB_0c81d710:
      func_0x0c688864(unaff_r11,iVar10 - (int)unaff_r11);
    }
LAB_0c81d5e4:
    iVar10 = func_0x0c124590(*(undefined4 *)(unaff_r7 + 0xc));
    while( true ) {
      if (iVar10 == 0) {
        func_0x0c124564(*(undefined4 *)(unaff_r7 + 0xc));
        return;
      }
      puVar8 = (uint *)unaff_r4[1];
      iVar10 = iVar10 + 1;
      if ((uint *)unaff_r4[2] <= puVar8) break;
      if (puVar8 != (uint *)0x0) {
        uVar3 = func_0x0c4c85b0(iVar10);
        if (uVar3 < 0xb) {
          puVar6 = (undefined1 *)((int)puVar8 + 1);
          *(char *)puVar8 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c81d760;
        }
        else {
          uVar4 = uVar3 + 0x10 & 0xfffffff0;
          puVar6 = (undefined1 *)func_0x0c689664(uVar4);
          puVar8[1] = uVar3;
          puVar8[2] = (uint)puVar6;
          *puVar8 = uVar4 | 1;
LAB_0c81d760:
          puVar6 = (undefined1 *)func_0x0c4c7d80(puVar6,iVar10,uVar3);
        }
        puVar6[uVar3] = 0;
      }
      uVar1 = *(undefined4 *)(unaff_r7 + 0xc);
      unaff_r4[1] = (int)(puVar8 + 3);
      iVar10 = func_0x0c124590(uVar1);
    }
    iVar9 = (int)puVar8 - *unaff_r4;
    uVar3 = unaff_r8 * (iVar9 >> 2) + 1;
    if (0x15555555 < uVar3) {
      func_0x0c12bcb8();
      *(char *)(uVar3 + iVar10) = (char)iVar10;
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
      halt_baddata();
    }
    uVar5 = unaff_r4[2] - *unaff_r4;
    uVar4 = unaff_r8 * ((int)uVar5 >> 2);
    if (uVar5 < 0x7fffffed) {
      if (uVar4 * 2 < uVar3) {
        iVar11 = iVar9 + 0xc;
        goto LAB_0c81d66e;
      }
      if ((uVar4 & 0x7fffffff) != 0) {
        iVar11 = uVar4 * 0x18;
        goto LAB_0c81d66e;
      }
      iVar2 = 0;
      unaff_r10 = 0;
    }
    else {
      iVar11 = -4;
LAB_0c81d66e:
      iVar2 = func_0x0c689664(iVar11);
      unaff_r10 = iVar11 + iVar2;
    }
    unaff_r9 = (uint *)(iVar2 + iVar9);
    if (unaff_r9 != (uint *)0x0) {
      uVar3 = func_0x0c4c85b0(iVar10);
      if (uVar3 < 0xb) {
        puVar6 = (undefined1 *)((int)unaff_r9 + 1);
        *(char *)unaff_r9 = (char)(uVar3 << 1);
        if (uVar3 != 0) goto LAB_0c81d78a;
      }
      else {
        uVar4 = uVar3 + 0x10 & 0xfffffff0;
        puVar6 = (undefined1 *)func_0x0c689664(uVar4);
        unaff_r9[1] = uVar3;
        unaff_r9[2] = (uint)puVar6;
        *unaff_r9 = uVar4 | 1;
LAB_0c81d78a:
        puVar6 = (undefined1 *)func_0x0c4c7d80(puVar6,iVar10,uVar3);
      }
      puVar6[uVar3] = 0;
    }
    unaff_r11 = (uint *)*unaff_r4;
    unaff_r5 = (uint *)unaff_r4[1];
  } while( true );
}


