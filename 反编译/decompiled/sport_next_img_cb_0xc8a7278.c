/* sport_next_img_cb @ 0xc8a7278 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sport_next_img_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int unaff_r4;
  int *piVar11;
  uint unaff_r5;
  int *unaff_r7;
  uint uVar12;
  int unaff_r10;
  undefined4 uVar13;
  uint unaff_r11;
  undefined4 *puVar14;
  int iVar15;
  
  *(int *)(param_4 + (int)unaff_r7) = param_4;
code_r0x0c8a727a:
  func_0x0c1241d4(_DAT_0c8a72b8,param_2,param_3);
code_r0x0c8a7280:
  iVar10 = -4;
code_r0x0c8a713a:
  *unaff_r7 = iVar10;
  iVar10 = func_0x0c6896b8(iVar10);
  uVar12 = *(uint *)(unaff_r4 + 0x2a0);
  unaff_r7[1] = *(int *)(unaff_r4 + 0x2a4);
  iVar15 = iVar10 + *unaff_r7;
code_r0x0c8a7152:
  puVar14 = (undefined4 *)(iVar10 + unaff_r11);
  if (puVar14 != (undefined4 *)0x0) {
    iVar6 = unaff_r7[7];
    *(int *)(iVar10 + unaff_r11) = unaff_r10;
    *(short *)(puVar14 + 1) = (short)iVar6;
    *(char *)((int)puVar14 + 6) = (char)((uint)iVar6 >> 0x10);
    uVar3 = *(undefined2 *)((int)unaff_r7 + 0x1f);
    puVar14[3] = 0;
    puVar14[4] = 0;
    *(undefined2 *)((int)puVar14 + 7) = uVar3;
    uVar2 = *(undefined1 *)((int)unaff_r7 + 0x21);
    puVar14[5] = 0;
    *(undefined1 *)((int)puVar14 + 9) = uVar2;
    *(undefined1 *)(puVar14 + 6) = 0;
  }
  uVar9 = unaff_r7[1];
  puVar4 = puVar14;
  if (uVar9 == uVar12) {
    *(undefined4 **)(unaff_r4 + 0x2a0) = puVar14;
    *(undefined4 **)(unaff_r4 + 0x2a4) = puVar14 + 7;
    unaff_r10 = *(int *)(unaff_r4 + 0x2a8);
    *(int *)(unaff_r4 + 0x2a8) = iVar15;
code_r0x0c8a7292:
    if (uVar12 == 0) goto code_r0x0c8a7250;
  }
  else {
    do {
      uVar13 = *(undefined4 *)(uVar9 - 0x18);
      uVar7 = *(undefined4 *)(uVar9 - 0x1c);
      *(short *)(puVar4 + -6) = (short)uVar13;
      *(char *)((int)puVar4 + -0x16) = (char)((uint)uVar13 >> 0x10);
      uVar3 = *(undefined2 *)(uVar9 - 0x15);
      puVar4[-7] = uVar7;
      *(undefined2 *)((int)puVar4 + -0x15) = uVar3;
      uVar2 = *(undefined1 *)(uVar9 - 0x13);
      puVar4[-2] = 0;
      *(undefined1 *)((int)puVar4 + -0x13) = uVar2;
      uVar7 = *(undefined4 *)(uVar9 - 0xc);
      *(undefined4 *)(uVar9 - 0xc) = 0;
      puVar4[-3] = uVar7;
      uVar7 = *(undefined4 *)(uVar9 - 0x10);
      *(undefined4 *)(uVar9 - 0x10) = 0;
      puVar4[-4] = uVar7;
      uVar7 = *(undefined4 *)(uVar9 - 8);
      *(undefined4 *)(uVar9 - 8) = 0;
      puVar4[-2] = uVar7;
      puVar1 = (undefined1 *)(uVar9 - 4);
      uVar9 = uVar9 - 0x1c;
      *(undefined1 *)(puVar4 + -1) = *puVar1;
      puVar4 = puVar4 + -7;
    } while (uVar12 != uVar9);
    uVar9 = iRam0c8a72c8 * ((unaff_r7[1] + -0x1c) - uVar12 >> 2);
    uVar12 = *(uint *)(unaff_r4 + 0x2a0);
    unaff_r11 = *(uint *)(unaff_r4 + 0x2a4);
    *(undefined4 **)(unaff_r4 + 0x2a4) = puVar14 + 7;
    *(undefined4 **)(unaff_r4 + 0x2a0) = puVar14 + ((uVar9 & 0x3fffffff) + 1) * -7;
    unaff_r10 = *(int *)(unaff_r4 + 0x2a8);
    *(int *)(unaff_r4 + 0x2a8) = iVar15;
    uVar9 = unaff_r11;
    if (uVar12 == unaff_r11) goto code_r0x0c8a7292;
    do {
      while( true ) {
        iVar10 = *(int *)(uVar9 - 0x10);
        unaff_r11 = uVar9 - 0x1c;
        if (iVar10 == 0) break;
        iVar15 = *(int *)(uVar9 - 8);
        *(int *)(uVar9 - 0xc) = iVar10;
        func_0x0c6888b8(iVar10,iVar15 - iVar10);
        uVar9 = unaff_r11;
        if (unaff_r11 == uVar12) goto code_r0x0c8a7246;
      }
      uVar9 = unaff_r11;
    } while (unaff_r11 != uVar12);
  }
code_r0x0c8a7246:
  func_0x0c6888b8(uVar12,unaff_r10 - uVar12);
code_r0x0c8a7250:
  unaff_r7[1] = *(int *)(unaff_r4 + 0x2a4) + -0x1c;
  do {
    if (*(short *)((int)unaff_r7 + 0x46) != 4) {
      func_0x0c1241d4(_DAT_0c8a72b8,0x5da,0);
code_r0x0c8a7274:
      param_3 = 0;
      param_2 = 0x5db;
      goto code_r0x0c8a727a;
    }
    if ((uint)unaff_r7[0xe] <= unaff_r5) goto code_r0x0c8a7274;
    func_0x0c8a40a0();
    uVar12 = (uint)*(ushort *)((int)unaff_r7 + 0x46);
    if (uVar12 == 4) {
      uVar12 = unaff_r7[0xe];
      goto code_r0x0c8a6f5a;
    }
    do {
      iVar10 = 0;
      func_0x0c1241d4(_DAT_0c8a72b8,0x5c0);
      unaff_r7[9] = iVar10;
      unaff_r7[0xd] = uVar12 - unaff_r7[5];
      unaff_r7[0x1b] = uVar12 - unaff_r7[5];
      *(undefined1 *)(unaff_r7 + 0xc) = 1;
      *(undefined1 *)(unaff_r7 + 0x1a) = 1;
      func_0x0c13904c(unaff_r7[0x16]);
      unaff_r7[0x16] = 0;
      unaff_r7[0x17] = 0;
      unaff_r7[0x18] = 0;
      func_0x0c13904c(unaff_r7[8]);
      if (unaff_r7[7] != 0) {
        func_0x0c6888b8(unaff_r7[7],1);
      }
      iVar10 = iRam0c8a72bc;
      if (((char)unaff_r7[0x1a] != '\0') || (*(short *)((int)unaff_r7 + 0x46) != 4)) {
        func_0x0c908a08(2,uRam0c8a72b0,uRam0c8a72ac);
        piVar11 = (int *)unaff_r7[0x13];
        if (piVar11 == (int *)0x0) goto code_r0x0c8a6f98;
        iVar10 = *piVar11;
        goto joined_r0x0c8a6fc2;
      }
      if (*(int *)(unaff_r4 + 0x2a0) == *(int *)(unaff_r4 + 0x2a4)) break;
      uVar12 = 0;
      do {
        func_0x0c4c7b34();
        iVar6 = *(int *)(unaff_r4 + 0x2a0);
        iVar15 = *(int *)(unaff_r4 + 0x2a4);
        uVar9 = iVar10 * (iVar15 - iVar6 >> 2);
        uVar12 = uVar12 + 1;
      } while (uVar12 <= uVar9 && uVar9 - uVar12 != 0);
      while (iVar10 = iVar15, iVar6 != iVar15) {
        while( true ) {
          iVar5 = *(int *)(iVar10 + -0x10);
          iVar15 = iVar10 + -0x1c;
          if (iVar5 == 0) break;
          *(int *)(iVar10 + -0xc) = iVar5;
          func_0x0c6888b8(iVar5,*(int *)(iVar10 + -8) - iVar5);
          iVar10 = iVar15;
          if (iVar6 == iVar15) goto code_r0x0c8a6f34;
        }
      }
code_r0x0c8a6f34:
      uVar12 = (uint)*(ushort *)((int)unaff_r7 + 0x46);
      *(int *)(unaff_r4 + 0x2a4) = iVar6;
    } while (uVar12 != 4);
    unaff_r5 = 0;
    uVar12 = unaff_r7[0xe];
    if (uVar12 == 0) {
code_r0x0c8a6f60:
      func_0x0c4c819c();
      piVar11 = (int *)unaff_r7[0x13];
      if (piVar11 == (int *)0x0) goto code_r0x0c8a6f98;
      iVar10 = *piVar11;
      goto joined_r0x0c8a6f6c;
    }
    while (*(short *)(unaff_r7[0x10] + unaff_r5 * 0x10 + 0xe) != 3) {
code_r0x0c8a6f5a:
      unaff_r5 = unaff_r5 + 1;
      if (uVar12 <= unaff_r5) goto code_r0x0c8a6f60;
    }
    iVar10 = func_0x0c97052c(uRam0c8a72b4);
    unaff_r7[4] = iVar10;
    uVar13 = func_0x0c9718cc();
    uVar7 = uRam0c8a72b4;
    *(char *)((int)unaff_r7 + 0x1f) = (char)uVar13;
    *(char *)(unaff_r7 + 8) = (char)((uint)uVar13 >> 8);
    *(char *)((int)unaff_r7 + 0x21) = (char)((uint)uVar13 >> 0x10);
    iVar10 = func_0x0c97052c(uVar7);
    unaff_r7[3] = iVar10;
    uVar7 = func_0x0c9718cc();
    *(char *)(unaff_r7 + 7) = (char)uVar7;
    *(char *)((int)unaff_r7 + 0x1d) = (char)((uint)uVar7 >> 8);
    *(char *)((int)unaff_r7 + 0x1e) = (char)((uint)uVar7 >> 0x10);
    uVar7 = func_0x0c4c8384(9,2);
    *(char *)(unaff_r7 + 2) = (char)uVar7;
    *(char *)((int)unaff_r7 + 9) = (char)((uint)uVar7 >> 8);
    *(char *)((int)unaff_r7 + 10) = (char)((uint)uVar7 >> 0x10);
    unaff_r10 = func_0x0c4c923c();
    if (unaff_r10 == 0) goto code_r0x0c8a6f60;
    piVar11 = *(int **)(unaff_r4 + 0x2a4);
    piVar8 = *(int **)(unaff_r4 + 0x2a8);
    unaff_r7[1] = (int)piVar11;
    if (piVar11 == piVar8) goto code_r0x0c8a7106;
    if (piVar11 != (int *)0x0) {
      *piVar11 = unaff_r10;
      iVar10 = unaff_r7[7];
      *(short *)(piVar11 + 1) = (short)iVar10;
      *(char *)((int)piVar11 + 6) = (char)((uint)iVar10 >> 0x10);
      uVar3 = *(undefined2 *)((int)unaff_r7 + 0x1f);
      uVar2 = *(undefined1 *)((int)unaff_r7 + 0x21);
      piVar11[3] = 0;
      piVar11[4] = 0;
      *(undefined2 *)((int)piVar11 + 7) = uVar3;
      *(undefined1 *)((int)piVar11 + 9) = uVar2;
      piVar11[5] = 0;
      *(undefined1 *)(piVar11 + 6) = 0;
    }
    *(int **)(unaff_r4 + 0x2a4) = piVar11 + 7;
  } while( true );
joined_r0x0c8a6fc2:
  if (iVar10 == 0) goto code_r0x0c8a6f86;
  if (iVar10 == piVar11[2]) goto code_r0x0c8a6f82;
  iVar10 = *(int *)(iVar10 + 8);
  func_0x0c13904c();
  *piVar11 = iVar10;
  goto joined_r0x0c8a6fc2;
joined_r0x0c8a6f6c:
  if (iVar10 == 0) goto code_r0x0c8a6f86;
  if (iVar10 == piVar11[2]) goto code_r0x0c8a6f82;
  iVar10 = *(int *)(iVar10 + 8);
  func_0x0c13904c();
  *piVar11 = iVar10;
  goto joined_r0x0c8a6f6c;
code_r0x0c8a7106:
  uVar12 = *(uint *)(unaff_r4 + 0x2a0);
  unaff_r11 = (int)piVar11 - uVar12;
  uVar9 = iRam0c8a72bc * ((int)unaff_r11 >> 2);
  if (uRam0c8a72c0 < uVar9 + 1) {
    func_0x0c12bd0c();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uRam0c8a72c4 < unaff_r11) goto code_r0x0c8a7280;
  if (uVar9 * 2 < uVar9 + 1) {
    iVar10 = unaff_r11 + 0x1c;
    goto code_r0x0c8a713a;
  }
  if ((uVar9 & 0x7fffffff) != 0) goto code_r0x0c8a729a;
  iVar10 = 0;
  iVar15 = 0;
  goto code_r0x0c8a7152;
code_r0x0c8a729a:
  iVar10 = uVar9 * 0x38;
  goto code_r0x0c8a713a;
code_r0x0c8a6f82:
  *(undefined4 *)(iVar10 + 4) = 0;
code_r0x0c8a6f86:
  if (piVar11[4] != 0) {
    func_0x0c6888b8(piVar11[4],1);
  }
  func_0x0c6888b8(piVar11,0x14);
code_r0x0c8a6f98:
  func_0x0c13904c(unaff_r7[0x16]);
  if (unaff_r7[0x15] != 0) {
    func_0x0c6888b8(unaff_r7[0x15],1);
  }
  return;
}

