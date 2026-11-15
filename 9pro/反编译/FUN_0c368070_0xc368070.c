//  @ 0xc368070  (thumb)

void FUN_0c368070(int param_1)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  char *pcVar10;
  int *unaff_r4;
  undefined4 *puVar11;
  int *unaff_r6;
  int *piVar12;
  int unaff_r7;
  undefined4 *unaff_r8;
  int iVar13;
  int unaff_r9;
  int unaff_r10;
  bool bVar14;
  
  do {
    uVar3 = func_0x0c434888(param_1);
    puVar11 = (undefined4 *)(unaff_r7 + 0x44);
    func_0x0c0781a8(puVar11,unaff_r9,uVar3);
    uVar3 = *unaff_r8;
    uVar6 = unaff_r8[1];
    uVar8 = unaff_r8[2];
    *(int *)(unaff_r7 + 0x68) = unaff_r10;
    *(undefined4 *)(unaff_r7 + 0x6c) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x70) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x74) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x78) = *puVar11;
    *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x4c);
    *(undefined4 *)(unaff_r7 + 0x38) = 0;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
    *(undefined4 *)(unaff_r7 + 0x44) = 0;
    *(undefined4 *)(unaff_r7 + 0x48) = 0;
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    *(undefined4 *)(unaff_r7 + 0x4c) = 0;
    if (*(char *)(unaff_r10 + 0x130) == '\0') {
      func_0x0c3a950e(unaff_r7 + 0x68);
    }
    else {
      func_0x0c39a564(unaff_r7 + 0x84,unaff_r7 + 0x68);
      *(undefined4 *)(unaff_r7 + 0x60) = 0;
      puVar4 = (undefined4 *)func_0x0c4916d8(0x20);
      *puVar4 = 0x2c714b48;
      func_0x0c468dc4(puVar4 + 1,unaff_r7 + 0x84);
      *(undefined4 **)(unaff_r7 + 0x60) = puVar4;
      func_0x0c3a09c8(unaff_r10 + 4,unaff_r7 + 0x50);
      func_0x0c37de68(unaff_r7 + 0x50);
      func_0x0c3988ce(unaff_r7 + 0x84);
      func_0x0c3a1ea6(unaff_r10);
    }
    func_0x0c3988ce(unaff_r7 + 0x68);
    func_0x0c0761d8(puVar11);
    func_0x0c0761d8(unaff_r8);
    func_0x0c0761d8(unaff_r7 + 0x20);
    func_0x0c0761d8(unaff_r7 + 0x2c);
    piVar2 = (int *)unaff_r6[1];
    piVar12 = unaff_r6;
    if ((int *)unaff_r6[1] == (int *)0x0) {
      do {
        unaff_r6 = (int *)piVar12[2];
        bVar14 = piVar12 != (int *)*unaff_r6;
        piVar12 = unaff_r6;
      } while (bVar14);
    }
    else {
      do {
        unaff_r6 = piVar2;
        piVar2 = (int *)*unaff_r6;
      } while ((int *)*unaff_r6 != (int *)0x0);
    }
    if (unaff_r6 == (int *)(unaff_r7 + 0xc)) {
      func_0x0c4698ec(*(undefined4 *)(unaff_r7 + 0xc));
      return;
    }
    uVar3 = (**(code **)(*unaff_r4 + 0x38))();
    *(undefined4 *)(unaff_r7 + 4) = uVar3;
    uVar3 = func_0x0c434888();
    func_0x0c0781a8(unaff_r7 + 0x2c,*(undefined4 *)(unaff_r7 + 4),uVar3);
    if ((int)((uint)*(byte *)(unaff_r6 + 7) << 0x1f) < 0) {
      iVar5 = unaff_r6[9];
    }
    else {
      iVar5 = (int)unaff_r6 + 0x1d;
    }
    *(int *)(unaff_r7 + 4) = iVar5;
    uVar3 = func_0x0c434888(iVar5);
    func_0x0c0781a8(unaff_r7 + 0x20,*(undefined4 *)(unaff_r7 + 4),uVar3);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
      uVar9 = *(uint *)(unaff_r7 + 0x30);
      iVar5 = *(int *)(unaff_r7 + 0x34);
    }
    else {
      uVar9 = (uint)(*(byte *)(unaff_r7 + 0x2c) >> 1);
      iVar5 = unaff_r7 + 0x2d;
    }
    bVar1 = *(byte *)(unaff_r7 + 0x20);
    if (*(char *)(iVar5 + uVar9 + -1) == '/') {
      if ((bVar1 & 1) == 0) {
        pcVar10 = (char *)(unaff_r7 + 0x21);
      }
      else {
        pcVar10 = *(char **)(unaff_r7 + 0x28);
      }
      if (*pcVar10 != '/') goto LAB_0c368150;
      if ((bVar1 & 1) == 0) {
        uVar9 = (uint)(bVar1 >> 1);
        iVar5 = unaff_r7 + 0x21;
      }
      else {
        uVar9 = *(uint *)(unaff_r7 + 0x24);
        iVar5 = *(int *)(unaff_r7 + 0x28);
      }
      uVar7 = uVar9;
      if (uVar9 != 0) {
        uVar7 = 1;
      }
      iVar13 = uVar9 - uVar7;
      if (iVar13 != 0) {
        func_0x0c477e3c(iVar5,uVar7 + iVar5,iVar13);
      }
      bVar14 = -1 < (int)((uint)*(byte *)(unaff_r7 + 0x20) << 0x1f);
      if (bVar14) {
        *(char *)(unaff_r7 + 0x20) = (char)iVar13 * '\x02';
      }
      if (!bVar14) {
        *(int *)(unaff_r7 + 0x24) = iVar13;
      }
      *(undefined1 *)(iVar5 + iVar13) = 0;
      bVar1 = *(byte *)(unaff_r7 + 0x20);
      if ((int)((uint)bVar1 << 0x1f) < 0) goto LAB_0c3681a0;
LAB_0c368208:
      uVar9 = (uint)(bVar1 >> 1);
      iVar5 = unaff_r7 + 0x21;
LAB_0c3681a4:
      func_0x0c0782c0(unaff_r7 + 0x2c,iVar5,uVar9);
    }
    else {
      if ((bVar1 & 1) == 0) {
        pcVar10 = (char *)(unaff_r7 + 0x21);
      }
      else {
        pcVar10 = *(char **)(unaff_r7 + 0x28);
      }
      if (*pcVar10 == '/') {
LAB_0c368150:
        if ((bVar1 & 1) == 0) goto LAB_0c368208;
LAB_0c3681a0:
        uVar9 = *(uint *)(unaff_r7 + 0x24);
        iVar5 = *(int *)(unaff_r7 + 0x28);
        goto LAB_0c3681a4;
      }
      *(undefined1 *)(unaff_r7 + 0x14) = 0x2f;
      *(undefined4 *)(unaff_r7 + 0x84) = 0;
      *(undefined4 *)(unaff_r7 + 0x88) = 0;
      *(undefined4 *)(unaff_r7 + 0x8c) = 0;
      if ((bVar1 & 1) == 0) {
        uVar9 = (uint)(bVar1 >> 1);
      }
      else {
        uVar9 = *(uint *)(unaff_r7 + 0x24);
      }
      func_0x0c0780e8(unaff_r7 + 0x84,unaff_r7 + 0x14,1,uVar9 + 1);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x20) << 0x1f) < 0) {
        iVar5 = *(int *)(unaff_r7 + 0x28);
      }
      else {
        iVar5 = unaff_r7 + 0x21;
      }
      func_0x0c0782c0(unaff_r7 + 0x84,iVar5,uVar9);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f) < 0) {
        uVar9 = *(uint *)(unaff_r7 + 0x88);
        iVar5 = *(int *)(unaff_r7 + 0x8c);
      }
      else {
        uVar9 = (uint)(*(byte *)(unaff_r7 + 0x84) >> 1);
        iVar5 = unaff_r7 + 0x85;
      }
      func_0x0c0782c0(unaff_r7 + 0x2c,iVar5,uVar9);
      func_0x0c0761d8(unaff_r7 + 0x84);
    }
    unaff_r10 = (**(code **)(*unaff_r4 + 0x48))();
    if ((int)((uint)*(byte *)(unaff_r6 + 4) << 0x1f) < 0) {
      iVar5 = unaff_r6[6];
    }
    else {
      iVar5 = (int)unaff_r6 + 0x11;
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
      param_1 = *(int *)(unaff_r7 + 0x34);
    }
    else {
      param_1 = unaff_r7 + 0x2d;
    }
    func_0x0c398e48(1);
    uVar3 = func_0x0c434888(iVar5);
    unaff_r8 = (undefined4 *)(unaff_r7 + 0x38);
    func_0x0c0781a8(unaff_r8,iVar5,uVar3);
    unaff_r9 = param_1;
  } while( true );
}


