/* TIANMA @ 0xc00e61a */

/* WARNING: Possible PIC construction at 0x0c00e714: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c00ed94: Changing call to branch */

void TIANMA(void)

{
  uint *puVar1;
  char cVar2;
  ushort uVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *unaff_r4;
  uint *puVar14;
  uint unaff_r5;
  byte *pbVar15;
  int unaff_r7;
  undefined4 *puVar16;
  uint unaff_r8;
  int unaff_r9;
  int iVar17;
  uint uVar18;
  uint unaff_r10;
  int iVar19;
  uint unaff_r11;
  bool bVar20;
  ulonglong uVar21;
  undefined8 uVar22;
  longlong lVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  uint in_stack_00000000;
  uint in_stack_00000004;
  int in_stack_00000020;
  byte *in_stack_00000028;
  undefined4 *in_stack_0000007c;
  uint in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 *in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
  undefined4 in_stack_00000094;
  uint in_stack_00000098;
  undefined4 in_stack_0000009c;
  
code_r0x0c00e61a:
  while( true ) {
    unaff_r7 = unaff_r7 + 1;
    *in_stack_00000028 = (byte)unaff_r8;
    in_stack_00000020 = in_stack_00000020 + 0x3c;
    iVar17 = unaff_r9 + 0xf;
    uVar22 = CONCAT44(iVar17,unaff_r10);
    if (unaff_r7 == 3) break;
    in_stack_00000028 = in_stack_00000028 + 1;
    uVar10 = (uint)*in_stack_00000028;
    if (uVar10 == 0) break;
    uVar7 = 0;
    pbVar15 = (byte *)(unaff_r9 + 0xe);
    while (pbVar15 = pbVar15 + 1, unaff_r9 = iVar17, *pbVar15 < 0x7e) {
      uVar7 = uVar7 + 1;
      if (uVar7 == 0xf) goto code_r0x0c00e602;
    }
    iVar17 = unaff_r7 * 0xf;
    uVar12 = uVar7 & 0xff;
    for (uVar18 = uVar12; (int)uVar18 < (int)(uVar10 + uVar7); uVar18 = uVar18 + 1 & 0xff) {
      unaff_r4[iVar17 + (uVar18 - uVar7) + 0x2fb] = unaff_r4[iVar17 + uVar18 + 0x2fb];
      *(char *)((int)unaff_r4 + (uVar18 - uVar7) + iVar17 + 0xccd) =
           *(char *)((int)unaff_r4 + uVar18 + iVar17 + 0xccd) + -0x7d;
    }
    unaff_r8 = uVar10 - uVar12 & 0xff;
    unaff_r10 = (uint)(unaff_r8 < 0x10);
    iVar17 = ((uVar12 - uVar10) + 0xf & 0xff) << 2;
    if (unaff_r10 == 0) {
      iVar17 = 0;
    }
    func_0x0c0025a4(unaff_r4 + unaff_r7 * 0xf + 0x2fb + unaff_r8,0,iVar17);
    func_0x0c0025a4(unaff_r7 * 0xf + 0xccd + unaff_r8 + (int)unaff_r4,0);
  }
  *(undefined1 *)(unaff_r4 + 0x340) = 0x7d;
  *(undefined1 *)(unaff_r4 + 0x1a) = 0;
  unaff_r4[0x1b] = 0;
  unaff_r4[0x1c] = 0;
  unaff_r4[0x1d] = 0;
  unaff_r4[0x1e] = 0;
  *(ushort *)(unaff_r4 + 6) = (ushort)*(byte *)(unaff_r4 + 3) + *(short *)(unaff_r4 + 6);
  uVar10 = 600;
  func_0x0c029398(*unaff_r4,unaff_r4[1],600,0);
  puVar13 = unaff_r4;
  if ((uVar10 & 0xffff) == 0) {
    unaff_r4[0x2c] = unaff_r11;
    unaff_r4[0x2d] = unaff_r5;
    func_0x0c0293b0(unaff_r4 + 0x26,unaff_r4 + 0x28,0x18);
    puVar16 = puRam0c00e9b8;
    *(undefined2 *)((int)unaff_r4 + 0x316) = *(undefined2 *)(unaff_r4 + 6);
    *(short *)(unaff_r4 + 6) = (short)uVar10;
    func_0x0c0293b0(unaff_r4 + 0xc4,(int)unaff_r4 + 0x312,6);
    (*(code *)*puVar16)(unaff_r4[0xc6]);
    uVar10 = (uint)*(byte *)((int)unaff_r4 + 0x32b);
    unaff_r4[0xc6] = unaff_r4[199];
    unaff_r4[199] = unaff_r4[200];
    unaff_r4[200] = unaff_r4[0xc9];
    if (uVar10 != 0) {
      iVar17 = (*(code *)*puRam0c00ec84)(uVar10);
      unaff_r4[200] = iVar17;
      if (iVar17 != 0) {
        func_0x0c029460(iVar17,0,uVar10);
        for (uVar7 = 0; uVar18 = uVar7 & 0xff, uVar18 < *(byte *)((int)unaff_r4 + 0x32b);
            uVar7 = uVar7 + 1) {
          *(undefined1 *)(unaff_r4[200] + uVar18) = *(undefined1 *)((int)unaff_r4 + uVar18 + 0x32c);
        }
      }
    }
    func_0x0c029460(unaff_r4 + 0xcb,0,0x78);
    (*(code *)*puVar16)(unaff_r4[0xe9]);
    cVar2 = *(char *)((int)unaff_r4 + 0x3b7);
    unaff_r4[0xe9] = unaff_r4[0xea];
    unaff_r4[0xea] = unaff_r4[0xeb];
    unaff_r4[0xeb] = unaff_r4[0xec];
    if (cVar2 != '\0') {
      iVar17 = (*(code *)*puRam0c00ec84)(cVar2);
      unaff_r4[0xeb] = iVar17;
      if (iVar17 != 0) {
        func_0x0c029460(iVar17,0,cVar2);
        for (bVar8 = 0; uVar7 = (uint)bVar8, uVar7 < *(byte *)((int)unaff_r4 + 0x3b7);
            bVar8 = bVar8 + 1) {
          *(undefined1 *)(unaff_r4[0xeb] + uVar7) = *(undefined1 *)((int)unaff_r4 + uVar7 + 0x3b8);
        }
      }
    }
    func_0x0c029460(unaff_r4 + 0xee,0,0xf0);
    uVar5 = CONCAT44(in_stack_00000004,in_stack_00000000);
    if (*(byte *)(unaff_r4 + 0x271) < 4) {
      *(byte *)((int)unaff_r4 + 0x30f) =
           *(byte *)(unaff_r4 + 0x271) + *(char *)((int)unaff_r4 + 0x30f);
    }
    if ((*(char *)((int)unaff_r4 + 0xe) != '\0') && (*(char *)((int)unaff_r4 + 0xf) == '\0')) {
      bVar20 = true;
      in_stack_0000009c = 0xc00e719;
      in_stack_00000088 = puVar16;
      uVar21 = (ulonglong)CONCAT14(cVar2,uVar10);
      goto code_r0x0c006194;
    }
    func_0x0c0293b0(unaff_r4 + 0x2e,(int)unaff_r4 + 0x14e,0x1c2);
    func_0x0c029460((int)unaff_r4 + 0x27a,0,0x96);
    func_0x0c0293b0(unaff_r4 + 0xca,(int)unaff_r4 + 0x329,3);
    func_0x0c0293b0(unaff_r4 + 0xed,(int)unaff_r4 + 0x3b5,3);
    *(undefined1 *)((int)unaff_r4 + 0x32b) = 0;
    *(undefined1 *)((int)unaff_r4 + 0x3b7) = 0;
  }
  else if (*(byte *)(unaff_r4 + 0x271) < 4) {
    uVar10 = (uVar10 & 0xffff) - 1;
    uVar7 = uVar10 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar7 + 0x27a) =
         (*(byte *)(unaff_r4 + 0x271) << (~((uVar10 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar7 + 0x27a);
  }
  uVar21 = func_0x0c029398();
  uVar10 = (uint)(uVar21 >> 0x20);
  uVar7 = (uint)uVar21;
  if (*(char *)((int)unaff_r4 + 0xe) != '\0') {
    uVar5 = CONCAT44(in_stack_00000004,in_stack_00000000);
    if (*(char *)((int)unaff_r4 + 0xda1) == '\x02') {
      uVar22 = func_0x0c029398();
      in_stack_00000000 = (uint)*(byte *)(unaff_r4 + 0x271);
      func_0x0c011a0c(unaff_r4[0x390],2,(int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
      uVar18 = (uint)*(ushort *)(unaff_r4[0x390] + 0x77a);
      uVar5 = CONCAT44(in_stack_00000004,in_stack_00000000);
      if ((((uVar18 % 10 == 0) &&
           (uVar5 = CONCAT44(in_stack_00000004,in_stack_00000000), uVar18 != 0)) &&
          (uVar5 = CONCAT44(in_stack_00000004,in_stack_00000000),
          *(char *)(unaff_r4[5] + 0x4f4) != '\0')) &&
         (uVar18 = (uint)*(byte *)(unaff_r4[0x390] + 0x17ce),
         uVar5 = CONCAT44(in_stack_00000004,in_stack_00000000), uVar18 == 0)) {
        do {
          iVar17 = unaff_r4[0x390] + uVar18;
          uVar18 = uVar18 + 1;
          *(undefined1 *)(iVar17 + 0x77c) =
               *(undefined1 *)((uint)*(ushort *)(unaff_r4[0x390] + 0x77a) + iVar17 + 0x66);
        } while (uVar18 != 10);
        uVar25 = uVar22;
        func_0x0c010400(unaff_r4[5],0x14,1);
        uVar5 = uVar25;
        in_stack_00000004 = (uint)((ulonglong)uVar25 >> 0x20);
        in_stack_00000000 = (uint)uVar5;
      }
    }
    if ((*(char *)((int)unaff_r4 + 0xf) != '\0') && (*(char *)(unaff_r4 + 4) == '\0')) {
      in_stack_00000088 = unaff_r4 + 0x268;
      uVar25 = uVar5;
      uVar24 = func_0x0c005a90();
      uVar5 = uVar25;
      in_stack_00000004 = (uint)((ulonglong)uVar25 >> 0x20);
      in_stack_00000000 = (uint)uVar5;
      uVar18 = (uint)((ulonglong)uVar24 >> 0x20);
      uVar12 = unaff_r4[0x266];
      uVar11 = unaff_r4[0x267] + (uint)(0xffffff90 < uVar12);
      if ((uVar11 <= uVar10 && (uint)(uVar7 <= uVar12 + 0x6f) <= uVar11 - uVar10) ||
         (uVar11 = unaff_r4[0x267] + (uint)(0xffffffc3 < uVar12),
         uVar11 <= uVar18 && (uint)((uint)uVar24 <= uVar12 + 0x3c) <= uVar11 - uVar18)) {
        *(undefined1 *)(unaff_r4 + 4) = 1;
        *(undefined1 *)((int)unaff_r4 + 0xf) = 0;
        *(undefined1 *)(unaff_r4[5] + 0x4f4) = 0;
        if (unaff_r4[10] != 0) {
          in_stack_00000004 = (uint)uVar24 * 0x3c;
          in_stack_00000000 = uRam0c00eebc;
          func_0x0c029618(2,uRam0c00eebc,uRam0c00eec4,(int)*(char *)(iRam0c00eec0 + 2));
          func_0x0c007e00();
          uVar5 = CONCAT44(in_stack_00000004,in_stack_00000000);
        }
        bVar20 = false;
        in_stack_0000009c = 0xc00ed99;
        goto code_r0x0c006194;
      }
    }
    in_stack_00000000 = uRam0c00eebc;
    in_stack_00000004 = (uint)((ulonglong)uVar5 >> 0x20);
    if (*(char *)((int)unaff_r4 + 0x97e) == '\x01') {
      uVar18 = unaff_r4[0x266];
      if (uVar18 == 0 && unaff_r4[0x267] == 0) {
        uVar18 = unaff_r4[0x260];
        if (uVar18 == 0 && unaff_r4[0x261] == 0) goto code_r0x0c00ee6a;
        uVar12 = unaff_r4[0x261] + (uint)CARRY4(uVar18,uRam0c00eec8) + 0x22e;
        bVar20 = uVar12 < unaff_r5 || unaff_r5 - uVar12 < (uint)(uVar18 + uRam0c00eec8 <= unaff_r11)
        ;
      }
      else {
        uVar12 = unaff_r4[0x267] + (uint)(0xffffffd7 < uVar18);
        bVar20 = uVar12 < uVar10 || uVar10 - uVar12 < (uint)(uVar18 + 0x28 <= uVar7);
      }
      if (bVar20) {
        if (*(char *)((int)unaff_r4 + 0xf) == '\0') {
          in_stack_00000000 = unaff_r11;
          in_stack_00000004 = unaff_r5;
          func_0x0c010400(unaff_r4[5],9);
          uVar5 = CONCAT44(in_stack_00000004,in_stack_00000000);
        }
        uVar25 = uVar5;
        func_0x0c029398(*(undefined4 *)(unaff_r4[0x390] + 0x60),
                        *(undefined4 *)(unaff_r4[0x390] + 100),1000,0);
        uVar22 = uVar25;
        in_stack_00000004 = (uint)((ulonglong)uVar25 >> 0x20);
        in_stack_00000000 = (uint)uVar22;
        uVar25 = uVar22;
        uVar9 = func_0x0c029398();
        uVar22 = uVar25;
        in_stack_00000004 = (uint)((ulonglong)uVar25 >> 0x20);
        in_stack_00000000 = (uint)uVar22;
        in_stack_00000000 = uRam0c00eebc;
        in_stack_00000004 = uVar9;
        func_0x0c029618(2,uRam0c00eebc,uRam0c00eecc,(int)*(char *)(iRam0c00eec0 + 2));
        iVar17 = unaff_r4[0x390];
        *(undefined4 *)(iVar17 + 0x68) = *(undefined4 *)(iVar17 + 0x60);
        *(undefined4 *)(iVar17 + 0x6c) = *(undefined4 *)(iVar17 + 100);
        uVar25 = func_0x0c029398();
        *(undefined8 *)(unaff_r4[0x390] + 0x48) = uVar25;
        *(undefined1 *)(unaff_r4[0x390] + 0x26) = 0;
        *(undefined2 *)((int)unaff_r4 + 0xe) = 0;
        *(undefined2 *)(unaff_r4 + 4) = 0;
        unaff_r4[0x38e] = 0;
        unaff_r4[0x38f] = 0;
        return;
      }
    }
code_r0x0c00ee6a:
    if ((*(char *)((int)unaff_r4 + 0x11) == '\0') && (*(char *)((int)unaff_r4 + 0x97e) == '\x02')) {
      uVar18 = unaff_r4[0x266];
      if ((uVar18 != 0 || unaff_r4[0x267] != 0) &&
         (uVar12 = unaff_r4[0x267] + (uint)(0xffffffd7 < uVar18),
         uVar10 <= uVar12 && (uint)(uVar18 + 0x28 <= uVar7) <= uVar10 - uVar12)) {
        *(undefined1 *)((int)unaff_r4 + 0x11) = 1;
        func_0x0c029618(2,in_stack_00000000,uRam0c00eed0,(int)*(char *)(iRam0c00eec0 + 2));
      }
    }
    return;
  }
  if (*(char *)(unaff_r4 + 4) == '\0') {
    uVar18 = unaff_r4[0x266];
    iVar17 = unaff_r4[0x267];
    if (uVar18 != 0 || iVar17 != 0) {
      uVar22 = func_0x0c005a90();
      uVar12 = (uint)((ulonglong)uVar22 >> 0x20);
      uVar11 = iVar17 + (uint)(0xffffffc3 < uVar18);
      if (uVar12 < uVar11 || uVar11 - uVar12 < (uint)((uint)uVar22 <= uVar18 + 0x3c)) {
        if ((*(char *)(unaff_r4 + 3) == '\0') &&
           (uVar11 <= uVar10 && (uint)(uVar7 <= uVar18 + 0x3c) <= uVar11 - uVar10)) {
          *(undefined1 *)(unaff_r4 + 4) = 1;
          if (unaff_r4[10] != 0) {
            cVar2 = *(char *)(iRam0c00ec8c + 2);
            in_stack_00000000 = uRam0c00ec88;
            uVar9 = uRam0c00ec90;
            in_stack_00000004 = uVar7;
            goto code_r0x0c00e7c6;
          }
        }
        else if ((uVar10 - iVar17 != (uint)(uVar7 < uVar18) ||
                  (uVar10 - iVar17) - (uint)(uVar7 < uVar18) < (uint)(0x6f < uVar7 - uVar18)) &&
                ((unaff_r4[0x264] == 0 && unaff_r4[0x265] == 0 &&
                 (*(undefined1 *)(unaff_r4 + 4) = 1, unaff_r4[10] != 0)))) {
          in_stack_00000004 = uVar7 * 0x3c;
          in_stack_00000000 = uRam0c00ec88;
          func_0x0c029618(2,uRam0c00ec88,uRam0c00ec94,(int)*(char *)(iRam0c00ec8c + 2));
          func_0x0c007e00();
          *(undefined1 *)(unaff_r4[5] + 0x4f4) = 0;
        }
      }
      else {
        *(undefined1 *)(unaff_r4 + 4) = 1;
        if (unaff_r4[10] != 0) {
          cVar2 = *(char *)(iRam0c00e9c0 + 2);
          in_stack_00000000 = uRam0c00e9bc;
          uVar9 = uRam0c00e9c4;
          in_stack_00000004 = (uint)uVar22;
code_r0x0c00e7c6:
          in_stack_00000004 = in_stack_00000004 * 0x3c;
          func_0x0c029618(2,in_stack_00000000,uVar9,(int)cVar2);
          func_0x0c007e00();
          *(undefined1 *)(unaff_r4[5] + 0x4f4) = 0;
        }
      }
    }
  }
  if (1 < *(byte *)((int)unaff_r4 + 0x97e) - 2) {
    return;
  }
  iVar17 = (int)*(char *)(iRam0c00e9c0 + 2);
  uVar18 = func_0x0c029398();
  uVar9 = uRam0c00e9bc;
  in_stack_00000000 = uRam0c00e9bc;
  in_stack_00000004 = uVar18;
  func_0x0c029618(2,uRam0c00e9bc,uRam0c00e9c8,iVar17);
  *(undefined1 *)((int)unaff_r4 + 0xe) = 1;
  if (unaff_r4[0x390] != 0) {
    *(undefined1 *)(unaff_r4[0x390] + 0x26) = 1;
    iVar19 = unaff_r4[0x390];
    if (*(int *)(iVar19 + 0x40) == 0 && *(int *)(iVar19 + 0x44) == 0) {
      if ((*(int *)(iVar19 + 0x48) == 0 && *(int *)(iVar19 + 0x4c) == 0) ||
         (*(ushort *)(iVar19 + 0x77a) < 2)) goto code_r0x0c00e884;
      iVar6 = func_0x0c029398(*(int *)(iVar19 + 0x48),*(int *)(iVar19 + 0x4c),1000,0);
      uVar18 = (uVar18 - iVar6 & 0xffff) / 0x1e;
      *(undefined4 *)(iVar19 + 0x48) = 0;
      *(undefined4 *)(iVar19 + 0x4c) = 0;
      *(char *)(unaff_r4[0x390] + 0x2a) = *(char *)(unaff_r4[0x390] + 0x2a) + (char)uVar18;
    }
    else {
      iVar6 = func_0x0c029398(*(int *)(iVar19 + 0x40),*(int *)(iVar19 + 0x44),1000,0);
      uVar18 = (uVar18 - iVar6 & 0xffff) / 0x1e;
      *(undefined4 *)(iVar19 + 0x40) = 0;
      *(undefined4 *)(iVar19 + 0x44) = 0;
      *(char *)(unaff_r4[0x390] + 0x29) = *(char *)(unaff_r4[0x390] + 0x29) + (char)uVar18;
    }
    if (uVar18 != 0) {
      in_stack_00000004 = (uint)*(byte *)(unaff_r4[0x390] + 0x27);
      in_stack_00000000 = uVar9;
      func_0x0c029618(2,uRam0c00e9bc,uRam0c00e9cc,iVar17);
    }
  }
code_r0x0c00e884:
  if (*(char *)((int)unaff_r4 + 0x97e) == '\x03') {
    if (*(char *)(unaff_r4 + 4) == '\0') {
      lVar23 = func_0x0c029398(unaff_r4[0x262],unaff_r4[0x263],uRam0c00e9a8,uRam0c00e9ac);
      lVar4 = (lVar23 - *(longlong *)(unaff_r4 + 0x266)) + -0x3d;
      uVar10 = (uint)((ulonglong)lVar4 >> 0x20);
      if (uVar10 != 0 || uVar10 < (0x31 < (uint)lVar4)) goto code_r0x0c00ec36;
      *(undefined1 *)(unaff_r4 + 4) = 1;
      if (unaff_r4[10] != 0) {
        in_stack_00000004 = (int)lVar23 * 0x3c;
        in_stack_00000000 = uVar9;
        func_0x0c029618(2,uRam0c00e9bc,uRam0c00e9d0,iVar17);
        func_0x0c007e00();
        *(undefined1 *)(unaff_r4[5] + 0x4f4) = 0;
      }
    }
    else {
code_r0x0c00ec36:
      *(undefined1 *)(unaff_r4 + 4) = 0;
    }
    *(undefined1 *)((int)unaff_r4 + 0xf) = 0;
  }
  else {
    if (*(char *)((int)unaff_r4 + 0xf) != '\0') {
      return;
    }
    if (*(char *)(unaff_r4 + 4) == '\0') {
      uVar18 = unaff_r4[0x266];
      if ((uVar18 != 0 || unaff_r4[0x267] != 0) &&
         (uVar10 = uVar10 - unaff_r4[0x267],
         uVar10 == uVar7 < uVar18 && (uint)(0x6f < uVar7 - uVar18) <= uVar10 - (uVar7 < uVar18))) {
        in_stack_00000000 = uVar9;
        func_0x0c029618(2,uRam0c00ec88,uRam0c00ec98,iVar17);
        *(undefined1 *)((int)unaff_r4 + 0xf) = 1;
        return;
      }
    }
    *(undefined1 *)(unaff_r4 + 4) = 0;
  }
  uVar5 = CONCAT44(in_stack_00000004,in_stack_00000000);
  bVar20 = false;
  register0x00000054 = (BADSPACEBASE *)&stack0x000000a0;
  puVar13 = in_stack_0000007c;
  unaff_r5 = in_stack_00000080;
  unaff_r11 = in_stack_00000098;
  uVar21 = CONCAT44(in_stack_00000084,in_stack_0000008c);
  uVar22 = CONCAT44(in_stack_00000090,in_stack_00000094);
code_r0x0c006194:
  *(undefined4 *)((int)register0x00000054 + -4) = in_stack_0000009c;
  *(uint *)((int)register0x00000054 + -8) = unaff_r11;
  *(int *)((int)register0x00000054 + -0xc) = (int)uVar22;
  *(int *)((int)register0x00000054 + -0x10) = (int)((ulonglong)uVar22 >> 0x20);
  *(int *)((int)register0x00000054 + -0x14) = (int)uVar21;
  *(undefined4 **)((int)register0x00000054 + -0x18) = in_stack_00000088;
  *(int *)((int)register0x00000054 + -0x1c) = (int)(uVar21 >> 0x20);
  *(uint *)((int)register0x00000054 + -0x20) = unaff_r5;
  *(undefined4 **)((int)register0x00000054 + -0x24) = puVar13;
  if (bVar20) {
    *(int *)((int)register0x00000054 + -0x2c) = (int)unaff_r4 + 0x27a;
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0x96;
    uVar9 = unaff_r4[0x2d];
    *(undefined4 *)((int)register0x00000054 + -0x38) = unaff_r4[0x2c];
    *(undefined4 *)((int)register0x00000054 + -0x34) = uVar9;
    uVar25 = uVar5;
    func_0x0c010400(unaff_r4[5],0);
    uVar22 = uVar25;
    in_stack_00000004 = (uint)((ulonglong)uVar25 >> 0x20);
    in_stack_00000000 = (uint)uVar22;
    if (*(byte *)((int)unaff_r4 + 0x32b) != 0) {
      uVar9 = unaff_r4[200];
      *(uint *)((int)register0x00000054 + -0x30) = (uint)*(byte *)((int)unaff_r4 + 0x32b);
      *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar9;
      uVar9 = unaff_r4[0x2d];
      *(undefined4 *)((int)register0x00000054 + -0x38) = unaff_r4[0x2c];
      *(undefined4 *)((int)register0x00000054 + -0x34) = uVar9;
      uVar25 = uVar22;
      func_0x0c010400(unaff_r4[5],10,0);
      uVar22 = uVar25;
      in_stack_00000004 = (uint)((ulonglong)uVar25 >> 0x20);
      in_stack_00000000 = (uint)uVar22;
    }
    if (*(byte *)((int)unaff_r4 + 0x3b7) != 0) {
      uVar9 = unaff_r4[0xeb];
      *(uint *)((int)register0x00000054 + -0x30) = (uint)*(byte *)((int)unaff_r4 + 0x3b7);
      *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar9;
      uVar9 = unaff_r4[0x2d];
      *(undefined4 *)((int)register0x00000054 + -0x38) = unaff_r4[0x2c];
      *(undefined4 *)((int)register0x00000054 + -0x34) = uVar9;
      uVar25 = uVar22;
      func_0x0c010400(unaff_r4[5],0xb,0);
      uVar22 = uVar25;
      in_stack_00000004 = (uint)((ulonglong)uVar25 >> 0x20);
      in_stack_00000000 = (uint)uVar22;
    }
    unaff_r4[0x18] = unaff_r4[0x2c];
    unaff_r4[0x19] = unaff_r4[0x2d];
  }
  else {
    puVar13 = unaff_r4 + 0xc6;
    pbVar15 = (byte *)(unaff_r4 + 0xca);
    puVar16 = unaff_r4 + 0x2e;
    iVar17 = iRam0c006324 - (int)unaff_r4;
    puVar14 = unaff_r4 + 0x24;
    do {
      puVar1 = puVar14 + 2;
      uVar10 = puVar14[3];
      if ((uint)unaff_r4[0x19] <= uVar10 &&
          (uint)(*puVar1 <= (uint)unaff_r4[0x18]) <= unaff_r4[0x19] - uVar10) {
        *(uint *)((int)register0x00000054 + -0x38) = *puVar1;
        *(uint *)((int)register0x00000054 + -0x34) = uVar10;
        *(undefined4 *)((int)register0x00000054 + -0x30) = 0x96;
        *(undefined4 **)((int)register0x00000054 + -0x2c) = puVar16;
        uVar25 = uVar5;
        func_0x0c010400(unaff_r4[5],0);
        uVar22 = uVar25;
        in_stack_00000004 = (uint)((ulonglong)uVar25 >> 0x20);
        in_stack_00000000 = (uint)uVar22;
        if (!bVar20) {
          *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
          *(uint *)((int)register0x00000054 + -0x30) = (uint)*(byte *)((int)unaff_r4 + 0xda1);
          uVar10 = puVar14[3];
          *(uint *)((int)register0x00000054 + -0x38) = *puVar1;
          *(uint *)((int)register0x00000054 + -0x34) = uVar10;
          uVar25 = uVar22;
          func_0x0c010400(unaff_r4[5],0xc,1);
          uVar22 = uVar25;
          in_stack_00000004 = (uint)((ulonglong)uVar25 >> 0x20);
          in_stack_00000000 = (uint)uVar22;
          *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
          *(uint *)((int)register0x00000054 + -0x30) = (uint)*(byte *)((int)unaff_r4 + 0xda2);
          uVar10 = puVar14[3];
          *(uint *)((int)register0x00000054 + -0x38) = *puVar1;
          *(uint *)((int)register0x00000054 + -0x34) = uVar10;
          uVar25 = uVar22;
          func_0x0c010400(unaff_r4[5],0xd,1);
          uVar22 = uVar25;
          in_stack_00000004 = (uint)((ulonglong)uVar25 >> 0x20);
          in_stack_00000000 = (uint)uVar22;
          *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
          *(uint *)((int)register0x00000054 + -0x30) = (uint)*(byte *)((int)unaff_r4 + 0xda3);
          uVar10 = puVar14[3];
          *(uint *)((int)register0x00000054 + -0x38) = *puVar1;
          *(uint *)((int)register0x00000054 + -0x34) = uVar10;
          uVar25 = uVar22;
          func_0x0c010400(unaff_r4[5],0x12,1);
          uVar22 = uVar25;
          in_stack_00000004 = (uint)((ulonglong)uVar25 >> 0x20);
          in_stack_00000000 = (uint)uVar22;
        }
        if (*pbVar15 != 0) {
          uVar9 = *puVar13;
          *(uint *)((int)register0x00000054 + -0x30) = (uint)*pbVar15;
          *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar9;
          uVar10 = puVar14[3];
          *(uint *)((int)register0x00000054 + -0x38) = *puVar1;
          *(uint *)((int)register0x00000054 + -0x34) = uVar10;
          uVar25 = uVar22;
          func_0x0c010400(unaff_r4[5],10,0);
          uVar22 = uVar25;
          in_stack_00000004 = (uint)((ulonglong)uVar25 >> 0x20);
          in_stack_00000000 = (uint)uVar22;
        }
        if (pbVar15[0x8c] != 0) {
          uVar9 = puVar13[0x23];
          *(uint *)((int)register0x00000054 + -0x30) = (uint)pbVar15[0x8c];
          *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar9;
          uVar10 = puVar14[3];
          *(uint *)((int)register0x00000054 + -0x38) = *puVar1;
          *(uint *)((int)register0x00000054 + -0x34) = uVar10;
          uVar25 = uVar22;
          func_0x0c010400(unaff_r4[5],0xb,0);
          uVar22 = uVar25;
          in_stack_00000004 = (uint)((ulonglong)uVar25 >> 0x20);
          in_stack_00000000 = (uint)uVar22;
        }
        uVar10 = *puVar1;
        uVar7 = puVar14[3];
        unaff_r4[0x18] = uVar10;
        unaff_r4[0x19] = uVar7;
        *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
        uVar3 = *(ushort *)(iVar17 + (int)pbVar15 * 2);
        *(uint *)((int)register0x00000054 + -0x38) = uVar10;
        *(uint *)((int)register0x00000054 + -0x34) = uVar7;
        *(uint *)((int)register0x00000054 + -0x30) = (uint)(400 < uVar3);
        uVar25 = uVar22;
        func_0x0c010400(unaff_r4[5],9);
        uVar5 = uVar25;
        in_stack_00000004 = (uint)((ulonglong)uVar25 >> 0x20);
        in_stack_00000000 = (uint)uVar5;
        bVar20 = true;
      }
      puVar13 = puVar13 + 1;
      pbVar15 = pbVar15 + 1;
      puVar16 = (undefined4 *)((int)puVar16 + 0x96);
      puVar14 = puVar1;
    } while (puVar1 != unaff_r4 + 0x2a);
  }
  return;
code_r0x0c00e602:
  func_0x0c0025a4(in_stack_00000020,0,0x3c);
  func_0x0c0025a4(iVar17,0,0xf);
  unaff_r8 = 0;
  goto code_r0x0c00e61a;
}

