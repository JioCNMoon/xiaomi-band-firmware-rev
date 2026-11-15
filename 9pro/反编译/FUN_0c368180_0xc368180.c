//  @ 0xc368180  (thumb)

void FUN_0c368180(void)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  int *unaff_r4;
  byte *pbVar9;
  undefined4 *puVar10;
  byte *unaff_r5;
  int *unaff_r6;
  int *piVar11;
  int unaff_r7;
  undefined4 *puVar12;
  int unaff_r8;
  int iVar13;
  int unaff_r9;
  char in_NG;
  bool bVar14;
  
code_r0x0c368180:
  if (in_NG == '\0') {
    *(char *)(unaff_r7 + 0x20) = (char)(unaff_r8 << 1);
  }
  if (in_NG != '\0') {
    *(int *)(unaff_r7 + 0x24) = unaff_r8;
  }
  *(undefined1 *)(unaff_r9 + unaff_r8) = 0;
  bVar1 = *(byte *)(unaff_r7 + 0x20);
  if (-1 < (int)((uint)bVar1 << 0x1f)) goto LAB_0c368208;
LAB_0c3681a0:
  uVar7 = *(uint *)(unaff_r7 + 0x24);
  iVar6 = *(int *)(unaff_r7 + 0x28);
  do {
    func_0x0c0782c0(unaff_r7 + 0x2c,iVar6,uVar7);
    while( true ) {
      iVar6 = (**(code **)(*unaff_r4 + 0x48))();
      if ((int)((uint)*unaff_r5 << 0x1f) < 0) {
        pbVar9 = *(byte **)(unaff_r5 + 8);
      }
      else {
        pbVar9 = unaff_r5 + 1;
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
        iVar13 = *(int *)(unaff_r7 + 0x34);
      }
      else {
        iVar13 = unaff_r7 + 0x2d;
      }
      func_0x0c398e48(1);
      uVar3 = func_0x0c434888(pbVar9);
      puVar12 = (undefined4 *)(unaff_r7 + 0x38);
      func_0x0c0781a8(puVar12,pbVar9,uVar3);
      uVar3 = func_0x0c434888(iVar13);
      puVar10 = (undefined4 *)(unaff_r7 + 0x44);
      func_0x0c0781a8(puVar10,iVar13,uVar3);
      *(int *)(unaff_r7 + 0x68) = iVar6;
      *(undefined4 *)(unaff_r7 + 0x6c) = *puVar12;
      *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x3c);
      *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x40);
      *(undefined4 *)(unaff_r7 + 0x78) = *puVar10;
      *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x48);
      *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x4c);
      *(undefined4 *)(unaff_r7 + 0x38) = 0;
      *(undefined4 *)(unaff_r7 + 0x3c) = 0;
      *(undefined4 *)(unaff_r7 + 0x44) = 0;
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
      *(undefined4 *)(unaff_r7 + 0x4c) = 0;
      if (*(char *)(iVar6 + 0x130) == '\0') {
        func_0x0c3a950e(unaff_r7 + 0x68);
      }
      else {
        func_0x0c39a564(unaff_r7 + 0x84,unaff_r7 + 0x68);
        *(undefined4 *)(unaff_r7 + 0x60) = 0;
        puVar4 = (undefined4 *)func_0x0c4916d8(0x20);
        *puVar4 = 0x2c714b48;
        func_0x0c468dc4(puVar4 + 1,unaff_r7 + 0x84);
        *(undefined4 **)(unaff_r7 + 0x60) = puVar4;
        func_0x0c3a09c8(iVar6 + 4,unaff_r7 + 0x50);
        func_0x0c37de68(unaff_r7 + 0x50);
        func_0x0c3988ce(unaff_r7 + 0x84);
        func_0x0c3a1ea6(iVar6);
      }
      func_0x0c3988ce(unaff_r7 + 0x68);
      func_0x0c0761d8(puVar10);
      func_0x0c0761d8(puVar12);
      func_0x0c0761d8(unaff_r7 + 0x20);
      func_0x0c0761d8(unaff_r7 + 0x2c);
      piVar2 = (int *)unaff_r6[1];
      piVar11 = unaff_r6;
      if ((int *)unaff_r6[1] == (int *)0x0) {
        do {
          unaff_r6 = (int *)piVar11[2];
          bVar14 = piVar11 != (int *)*unaff_r6;
          piVar11 = unaff_r6;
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
      unaff_r5 = (byte *)(unaff_r6 + 4);
      if ((int)((uint)*(byte *)(unaff_r6 + 7) << 0x1f) < 0) {
        iVar6 = unaff_r6[9];
      }
      else {
        iVar6 = (int)unaff_r6 + 0x1d;
      }
      *(int *)(unaff_r7 + 4) = iVar6;
      uVar3 = func_0x0c434888(iVar6);
      func_0x0c0781a8(unaff_r7 + 0x20,*(undefined4 *)(unaff_r7 + 4),uVar3);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
        uVar7 = *(uint *)(unaff_r7 + 0x30);
        iVar6 = *(int *)(unaff_r7 + 0x34);
      }
      else {
        uVar7 = (uint)(*(byte *)(unaff_r7 + 0x2c) >> 1);
        iVar6 = unaff_r7 + 0x2d;
      }
      bVar1 = *(byte *)(unaff_r7 + 0x20);
      if (*(char *)(iVar6 + uVar7 + -1) == '/') break;
      if ((bVar1 & 1) == 0) {
        pcVar8 = (char *)(unaff_r7 + 0x21);
      }
      else {
        pcVar8 = *(char **)(unaff_r7 + 0x28);
      }
      if (*pcVar8 == '/') goto LAB_0c368150;
      *(undefined1 *)(unaff_r7 + 0x14) = 0x2f;
      *(undefined4 *)(unaff_r7 + 0x84) = 0;
      *(undefined4 *)(unaff_r7 + 0x88) = 0;
      *(undefined4 *)(unaff_r7 + 0x8c) = 0;
      if ((bVar1 & 1) == 0) {
        uVar7 = (uint)(bVar1 >> 1);
      }
      else {
        uVar7 = *(uint *)(unaff_r7 + 0x24);
      }
      func_0x0c0780e8(unaff_r7 + 0x84,unaff_r7 + 0x14,1,uVar7 + 1);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x20) << 0x1f) < 0) {
        iVar6 = *(int *)(unaff_r7 + 0x28);
      }
      else {
        iVar6 = unaff_r7 + 0x21;
      }
      func_0x0c0782c0(unaff_r7 + 0x84,iVar6,uVar7);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f) < 0) {
        uVar7 = *(uint *)(unaff_r7 + 0x88);
        iVar6 = *(int *)(unaff_r7 + 0x8c);
      }
      else {
        uVar7 = (uint)(*(byte *)(unaff_r7 + 0x84) >> 1);
        iVar6 = unaff_r7 + 0x85;
      }
      func_0x0c0782c0(unaff_r7 + 0x2c,iVar6,uVar7);
      func_0x0c0761d8(unaff_r7 + 0x84);
    }
    if ((bVar1 & 1) == 0) {
      pcVar8 = (char *)(unaff_r7 + 0x21);
    }
    else {
      pcVar8 = *(char **)(unaff_r7 + 0x28);
    }
    if (*pcVar8 == '/') {
      if ((bVar1 & 1) == 0) {
        uVar7 = (uint)(bVar1 >> 1);
        unaff_r9 = unaff_r7 + 0x21;
      }
      else {
        uVar7 = *(uint *)(unaff_r7 + 0x24);
        unaff_r9 = *(int *)(unaff_r7 + 0x28);
      }
      uVar5 = uVar7;
      if (uVar7 != 0) {
        uVar5 = 1;
      }
      unaff_r8 = uVar7 - uVar5;
      if (unaff_r8 != 0) {
        func_0x0c477e3c(unaff_r9,uVar5 + unaff_r9,unaff_r8);
      }
      in_NG = (int)((uint)*(byte *)(unaff_r7 + 0x20) << 0x1f) < 0;
      goto code_r0x0c368180;
    }
LAB_0c368150:
    if ((bVar1 & 1) != 0) goto LAB_0c3681a0;
LAB_0c368208:
    uVar7 = (uint)(bVar1 >> 1);
    iVar6 = unaff_r7 + 0x21;
  } while( true );
}


