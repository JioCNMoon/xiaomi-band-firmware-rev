/* VSN @ 0xc00e1fc */

/* WARNING: Possible PIC construction at 0x0c00e714: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c00ed94: Changing call to branch */

void VSN(void)

{
  uint *puVar1;
  char cVar2;
  ushort uVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *unaff_r4;
  uint *puVar13;
  uint unaff_r5;
  int unaff_r6;
  uint uVar14;
  byte bVar15;
  undefined4 *puVar16;
  int unaff_r8;
  undefined4 *puVar17;
  int iVar18;
  uint uVar19;
  uint unaff_r10;
  int iVar20;
  uint unaff_r11;
  bool bVar21;
  float fVar22;
  undefined8 uVar23;
  ulonglong uVar24;
  longlong lVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  uint in_stack_00000000;
  uint in_stack_00000004;
  undefined4 *puStack00000020;
  byte *pbStack00000028;
  undefined4 *in_stack_0000007c;
  uint in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 *in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
  undefined4 in_stack_00000094;
  uint in_stack_00000098;
  undefined4 in_stack_0000009c;
  
  if (*(char *)((int)unaff_r4 + 0xdf9) == '\x03') {
    if ((*(char *)(unaff_r4 + 0x376) == '\x02') && (*(char *)((int)unaff_r4 + 0xe29) == '\0')) {
      uVar8 = unaff_r4[0x382];
      iVar10 = unaff_r4[899];
      if (*(char *)((int)unaff_r4 + 0xdfa) != '\x05') {
        if (uVar8 != 0 || iVar10 != 0) {
          uVar14 = iVar10 + 0xd + (uint)CARRY4(uVar8,uRam0c00e4b8);
          bVar21 = uVar8 + uRam0c00e4b8 <= unaff_r11;
          iVar10 = (unaff_r5 - uVar14) - (uint)!bVar21;
          if (unaff_r5 <= uVar14 && (uint)bVar21 <= unaff_r5 - uVar14) goto code_r0x0c00e1ca;
        }
        (*(code *)unaff_r4[0x380])(5,unaff_r4[900],iVar10);
        in_stack_00000000 = uRam0c00e4ac;
        *(undefined1 *)((int)unaff_r4 + 0xdfa) = 5;
        uVar8 = uRam0c00e4b0;
        unaff_r4[0x382] = unaff_r11;
        unaff_r4[899] = unaff_r5;
        iVar10 = (int)*(char *)(uVar8 + 4);
        uVar7 = uRam0c00e4bc;
        goto code_r0x0c00d3f2;
      }
      uVar14 = iVar10 + 0xd + (uint)CARRY4(uVar8,uRam0c00e4b8);
      bVar21 = uVar8 + uRam0c00e4b8 <= unaff_r11;
      if (uVar14 < unaff_r5 || unaff_r5 - uVar14 < (uint)bVar21) {
        (*(code *)unaff_r4[0x380])(6,unaff_r4[900],(unaff_r5 - uVar14) - (uint)!bVar21);
        in_stack_00000000 = uRam0c00e4ac;
        *(undefined1 *)((int)unaff_r4 + 0xdfa) = 6;
        iVar10 = (int)*(char *)(uRam0c00e4b0 + 4);
        uVar7 = uRam0c00e4c0;
        goto code_r0x0c00d3f2;
      }
    }
    else if (*(char *)((int)unaff_r4 + 0xdfa) == '\x05') {
      uVar8 = unaff_r4[899] + 0xd + (uint)CARRY4(unaff_r4[0x382],uRam0c00e4b8);
      bVar21 = unaff_r4[0x382] + uRam0c00e4b8 <= unaff_r11;
      if (uVar8 < unaff_r5 || unaff_r5 - uVar8 < (uint)bVar21) {
        (*(code *)unaff_r4[0x380])(6,unaff_r4[900],(unaff_r5 - uVar8) - (uint)!bVar21);
        in_stack_00000000 = uRam0c00e4ac;
        *(undefined1 *)((int)unaff_r4 + 0xdfa) = 6;
        iVar10 = (int)*(char *)(uRam0c00e4b0 + 4);
        uVar7 = uRam0c00e4c4;
        goto code_r0x0c00d3f2;
      }
    }
  }
  else {
    uVar8 = *(int *)(unaff_r8 + 4) + 0x1b + (uint)CARRY4(unaff_r4[0x260],uRam0c00d450);
    bVar21 = unaff_r4[0x260] + uRam0c00d450 <= unaff_r11;
    if (uVar8 < unaff_r5 || unaff_r5 - uVar8 < (uint)bVar21) {
      (*(code *)unaff_r4[0x37f])(3,unaff_r4[900],(unaff_r5 - uVar8) - (uint)!bVar21);
      *(undefined1 *)((int)unaff_r4 + 0xdf9) = 3;
      iVar10 = (int)*(char *)(iRam0c00d430 + 4);
      in_stack_00000000 = uRam0c00d43c;
      uVar7 = uRam0c00d454;
code_r0x0c00d3f2:
      func_0x0c029618(4,in_stack_00000000,uVar7,iVar10);
    }
  }
code_r0x0c00e1ca:
  if (*(char *)((int)unaff_r4 + 0xd) != '\0') {
    unaff_r4[0x26e] = unaff_r4[0x26e] + 1;
  }
  switch(*(undefined1 *)((int)unaff_r4 + 0x97e)) {
  case 1:
    iVar10 = 0;
code_r0x0c00e2d0:
    unaff_r4[0x270] = iVar10;
    break;
  case 2:
    unaff_r4[0x26d] = unaff_r4[0x26d] + 1;
    if (*(char *)(unaff_r4 + 0x271) == '\x02') {
      unaff_r4[0x26f] = unaff_r4[0x26f] + 1;
    }
    break;
  case 3:
    unaff_r4[0x26d] = unaff_r4[0x26d] + 1;
    if (*(char *)(unaff_r4 + 0x271) == '\x02') {
      unaff_r4[0x26f] = unaff_r4[0x26f] + 1;
      if ((uint)unaff_r4[0x281] < (uint)unaff_r4[0x272]) {
        unaff_r4[0x281] = unaff_r4[0x272];
      }
    }
    else if ((*(char *)(unaff_r4 + 0x271) == '\0') && (unaff_r4[0x272] == 1)) {
      iVar10 = unaff_r4[0x270] + 1;
      goto code_r0x0c00e2d0;
    }
    break;
  case 4:
    break;
  default:
    in_stack_00000000 = uRam0c00e540;
    func_0x0c029618(4,uRam0c00e540,uRam0c00e548,(int)*(char *)(iRam0c00e544 + 4));
  }
  fVar22 = (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 600) * 1000) / fRam0c00e4c8;
  uVar8 = (uint)(0.0 < fVar22) * (int)fVar22 & 0xffff;
  if ((((0x352 < uVar8) && (*(char *)(unaff_r4[0x391] + 0x138) == '\x02')) &&
      (*(char *)(unaff_r4 + 3) != '\0')) && (unaff_r4[9] != 0)) {
    func_0x0c010248(unaff_r4[5]);
    func_0x0c007718(unaff_r4[0x39c]);
    (*(code *)unaff_r4[9])(4);
    *(undefined1 *)(unaff_r4[0x391] + 0x138) = 4;
    uVar23 = func_0x0c029398();
    in_stack_00000004 = (uint)uVar23;
    iVar10 = unaff_r4[0x391];
    if (*(int *)(iVar10 + 0x130) == 0 && *(int *)(iVar10 + 0x134) == 0) {
      *(undefined8 *)(iVar10 + 0x130) = uVar23;
    }
    in_stack_00000000 = uRam0c00e4ac;
    func_0x0c029618(4,uRam0c00e4ac,uRam0c00e4cc,(int)*(char *)(uRam0c00e4b0 + 4));
  }
  if (*(byte *)((int)unaff_r4 + 0x97e) - 2 < 2) {
    if ((*(char *)((int)unaff_r4 + 0xda1) != '\x01') ||
       (bVar15 = *(byte *)(unaff_r4[0x391] + 0x138), bVar15 == 3)) goto code_r0x0c00e434;
    func_0x0c029398();
    unaff_r10 = uRam0c00e4b0;
    in_stack_00000000 = uRam0c00e4ac;
    in_stack_00000004 = (uint)bVar15;
    func_0x0c029618(4,uRam0c00e4ac,uRam0c00e4d0,(int)*(char *)(uRam0c00e4b0 + 4));
    *(undefined1 *)(unaff_r4[0x391] + 0x138) = 3;
    (*(code *)unaff_r4[9])();
  }
  if ((uVar8 < 0x96) && (*(char *)((int)unaff_r4 + 0x97e) == '\x01')) {
    uVar8 = (uint)*(byte *)(unaff_r4[0x391] + 0x138);
    if (*(char *)((int)unaff_r4 + 0xe) == '\0') {
      if (2 < uVar8) {
        func_0x0c029398();
        in_stack_00000000 = uRam0c00e540;
        in_stack_00000004 = uVar8;
        func_0x0c029618(4,uRam0c00e540,uRam0c00e54c,(int)*(char *)(iRam0c00e544 + 4));
        (*(code *)unaff_r4[9])(2);
        *(undefined1 *)(unaff_r4[0x391] + 0x138) = 2;
        func_0x0c0076b0(unaff_r4[0x391]);
      }
    }
    else if (uVar8 != 4) {
      func_0x0c010248(unaff_r4[5]);
      in_stack_00000004 = (uint)*(byte *)(unaff_r4[0x391] + 0x138);
      in_stack_00000000 = uRam0c00e4ac;
      func_0x0c029618(4,uRam0c00e4ac,uRam0c00e4d4,(int)*(char *)(uRam0c00e4b0 + 4));
      (*(code *)unaff_r4[9])(4);
      func_0x0c0076b0(unaff_r4[0x391]);
      *(undefined1 *)(unaff_r4[0x391] + 0x138) = 4;
    }
  }
code_r0x0c00e434:
  if (0x5dc < unaff_r6) {
    unaff_r6 = 0x5dd;
  }
  in_stack_00000000 = unaff_r6;
  switch(*(undefined1 *)((int)unaff_r4 + 0xda5)) {
  case 0:
    func_0x0c00afd8();
    break;
  case 1:
  case 3:
    func_0x0c00aac8();
    break;
  case 2:
    func_0x0c00a620();
    break;
  default:
    in_stack_00000000 = iRam0c00e9bc;
    func_0x0c029618(4,iRam0c00e9bc,uRam0c00e9d4,(int)*(char *)(iRam0c00e9c0 + 4));
  }
  if (*(char *)((int)unaff_r4 + 0x97e) != '\x01') {
    func_0x0c00c400();
  }
  iVar10 = 0;
  pbStack00000028 = (byte *)((int)unaff_r4 + 0xcf9);
  puStack00000020 = unaff_r4 + 0x2ce;
  puVar17 = unaff_r4 + 0x328;
code_r0x0c00e580:
  pbStack00000028 = pbStack00000028 + 1;
  uVar8 = (uint)*pbStack00000028;
  if (uVar8 != 0) {
    uVar14 = 0;
    pbVar9 = (byte *)((int)puVar17 + -1);
code_r0x0c00e590:
    pbVar9 = pbVar9 + 1;
    if (*pbVar9 < 0x7e) goto code_r0x0c00e59a;
    iVar18 = iVar10 * 0xf;
    uVar12 = uVar14 & 0xff;
    for (uVar19 = uVar12; (int)uVar19 < (int)(uVar8 + uVar14); uVar19 = uVar19 + 1 & 0xff) {
      unaff_r4[iVar18 + (uVar19 - uVar14) + 0x2ce] = unaff_r4[iVar18 + uVar19 + 0x2ce];
      *(char *)((int)unaff_r4 + (uVar19 - uVar14) + iVar18 + 0xca0) =
           *(char *)((int)unaff_r4 + uVar19 + iVar18 + 0xca0) + -0x7d;
    }
    uVar14 = uVar8 - uVar12 & 0xff;
    bVar15 = (byte)(uVar8 - uVar12);
    unaff_r10 = (uint)(uVar14 < 0x10);
    iVar18 = ((uVar12 - uVar8) + 0xf & 0xff) << 2;
    if (unaff_r10 == 0) {
      iVar18 = 0;
    }
    func_0x0c0025a4(unaff_r4 + iVar10 * 0xf + 0x2ce + uVar14,0,iVar18);
    func_0x0c0025a4(iVar10 * 0xf + 0xca0 + uVar14 + (int)unaff_r4,0);
    goto code_r0x0c00e5b8;
  }
  goto code_r0x0c00e5d0;
code_r0x0c00e59a:
  uVar14 = uVar14 + 1;
  if (uVar14 == 0xf) goto code_r0x0c00e5a0;
  goto code_r0x0c00e590;
code_r0x0c00e5a0:
  func_0x0c0025a4(puStack00000020,0,0x3c);
  func_0x0c0025a4(puVar17,0,0xf);
  bVar15 = 0;
code_r0x0c00e5b8:
  iVar10 = iVar10 + 1;
  *pbStack00000028 = bVar15;
  puStack00000020 = puStack00000020 + 0xf;
  puVar17 = (undefined4 *)((int)puVar17 + 0xf);
  if (iVar10 == 3) goto code_r0x0c00e5d0;
  goto code_r0x0c00e580;
code_r0x0c00e5d0:
  iVar10 = 0;
  pbStack00000028 = (byte *)(unaff_r4 + 0x33f);
  puStack00000020 = unaff_r4 + 0x2fb;
  iVar18 = (int)unaff_r4 + 0xccd;
code_r0x0c00e5e2:
  pbStack00000028 = pbStack00000028 + 1;
  uVar8 = (uint)*pbStack00000028;
  if (uVar8 != 0) {
    uVar14 = 0;
    pbVar9 = (byte *)(iVar18 + -1);
code_r0x0c00e5f2:
    pbVar9 = pbVar9 + 1;
    if (*pbVar9 < 0x7e) goto code_r0x0c00e5fc;
    iVar20 = iVar10 * 0xf;
    uVar12 = uVar14 & 0xff;
    for (uVar19 = uVar12; (int)uVar19 < (int)(uVar8 + uVar14); uVar19 = uVar19 + 1 & 0xff) {
      unaff_r4[iVar20 + (uVar19 - uVar14) + 0x2fb] = unaff_r4[iVar20 + uVar19 + 0x2fb];
      *(char *)((int)unaff_r4 + (uVar19 - uVar14) + iVar20 + 0xccd) =
           *(char *)((int)unaff_r4 + uVar19 + iVar20 + 0xccd) + -0x7d;
    }
    uVar14 = uVar8 - uVar12 & 0xff;
    bVar15 = (byte)(uVar8 - uVar12);
    unaff_r10 = (uint)(uVar14 < 0x10);
    iVar20 = ((uVar12 - uVar8) + 0xf & 0xff) << 2;
    if (unaff_r10 == 0) {
      iVar20 = 0;
    }
    func_0x0c0025a4(unaff_r4 + iVar10 * 0xf + 0x2fb + uVar14,0,iVar20);
    func_0x0c0025a4(iVar10 * 0xf + 0xccd + uVar14 + (int)unaff_r4,0);
    goto code_r0x0c00e61a;
  }
  goto code_r0x0c00e632;
code_r0x0c00e5fc:
  uVar14 = uVar14 + 1;
  if (uVar14 == 0xf) goto code_r0x0c00e602;
  goto code_r0x0c00e5f2;
code_r0x0c00e602:
  func_0x0c0025a4(puStack00000020,0,0x3c);
  func_0x0c0025a4(iVar18,0,0xf);
  bVar15 = 0;
code_r0x0c00e61a:
  iVar10 = iVar10 + 1;
  *pbStack00000028 = bVar15;
  puStack00000020 = puStack00000020 + 0xf;
  iVar18 = iVar18 + 0xf;
  if (iVar10 == 3) goto code_r0x0c00e632;
  goto code_r0x0c00e5e2;
code_r0x0c00e632:
  uVar23 = CONCAT44(iVar18,unaff_r10);
  *(undefined1 *)(unaff_r4 + 0x340) = 0x7d;
  *(undefined1 *)(unaff_r4 + 0x1a) = 0;
  unaff_r4[0x1b] = 0;
  unaff_r4[0x1c] = 0;
  unaff_r4[0x1d] = 0;
  unaff_r4[0x1e] = 0;
  *(ushort *)(unaff_r4 + 6) = (ushort)*(byte *)(unaff_r4 + 3) + *(short *)(unaff_r4 + 6);
  uVar8 = 600;
  func_0x0c029398(*unaff_r4,unaff_r4[1],600,0);
  puVar17 = unaff_r4;
  if ((uVar8 & 0xffff) == 0) {
    unaff_r4[0x2c] = unaff_r11;
    unaff_r4[0x2d] = unaff_r5;
    func_0x0c0293b0(unaff_r4 + 0x26,unaff_r4 + 0x28,0x18);
    puVar16 = puRam0c00e9b8;
    *(undefined2 *)((int)unaff_r4 + 0x316) = *(undefined2 *)(unaff_r4 + 6);
    *(short *)(unaff_r4 + 6) = (short)uVar8;
    func_0x0c0293b0(unaff_r4 + 0xc4,(int)unaff_r4 + 0x312,6);
    (*(code *)*puVar16)(unaff_r4[0xc6]);
    uVar8 = (uint)*(byte *)((int)unaff_r4 + 0x32b);
    unaff_r4[0xc6] = unaff_r4[199];
    unaff_r4[199] = unaff_r4[200];
    unaff_r4[200] = unaff_r4[0xc9];
    if (uVar8 != 0) {
      iVar10 = (*(code *)*puRam0c00ec84)(uVar8);
      unaff_r4[200] = iVar10;
      if (iVar10 != 0) {
        func_0x0c029460(iVar10,0,uVar8);
        for (uVar14 = 0; uVar19 = uVar14 & 0xff, uVar19 < *(byte *)((int)unaff_r4 + 0x32b);
            uVar14 = uVar14 + 1) {
          *(undefined1 *)(unaff_r4[200] + uVar19) = *(undefined1 *)((int)unaff_r4 + uVar19 + 0x32c);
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
      iVar10 = (*(code *)*puRam0c00ec84)(cVar2);
      unaff_r4[0xeb] = iVar10;
      if (iVar10 != 0) {
        func_0x0c029460(iVar10,0,cVar2);
        for (bVar15 = 0; uVar14 = (uint)bVar15, uVar14 < *(byte *)((int)unaff_r4 + 0x3b7);
            bVar15 = bVar15 + 1) {
          *(undefined1 *)(unaff_r4[0xeb] + uVar14) = *(undefined1 *)((int)unaff_r4 + uVar14 + 0x3b8)
          ;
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
      bVar21 = true;
      in_stack_0000009c = 0xc00e719;
      in_stack_00000088 = puVar16;
      uVar24 = (ulonglong)CONCAT14(cVar2,uVar8);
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
    uVar8 = (uVar8 & 0xffff) - 1;
    uVar14 = uVar8 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar14 + 0x27a) =
         (*(byte *)(unaff_r4 + 0x271) << (~((uVar8 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar14 + 0x27a);
  }
  uVar24 = func_0x0c029398();
  uVar8 = (uint)(uVar24 >> 0x20);
  uVar14 = (uint)uVar24;
  if (*(char *)((int)unaff_r4 + 0xe) != '\0') {
    uVar5 = CONCAT44(in_stack_00000004,in_stack_00000000);
    if (*(char *)((int)unaff_r4 + 0xda1) == '\x02') {
      uVar23 = func_0x0c029398();
      in_stack_00000000 = (uint)*(byte *)(unaff_r4 + 0x271);
      func_0x0c011a0c(unaff_r4[0x390],2,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
      uVar19 = (uint)*(ushort *)(unaff_r4[0x390] + 0x77a);
      uVar5 = CONCAT44(in_stack_00000004,in_stack_00000000);
      if ((((uVar19 % 10 == 0) &&
           (uVar5 = CONCAT44(in_stack_00000004,in_stack_00000000), uVar19 != 0)) &&
          (uVar5 = CONCAT44(in_stack_00000004,in_stack_00000000),
          *(char *)(unaff_r4[5] + 0x4f4) != '\0')) &&
         (uVar19 = (uint)*(byte *)(unaff_r4[0x390] + 0x17ce),
         uVar5 = CONCAT44(in_stack_00000004,in_stack_00000000), uVar19 == 0)) {
        do {
          iVar10 = unaff_r4[0x390] + uVar19;
          uVar19 = uVar19 + 1;
          *(undefined1 *)(iVar10 + 0x77c) =
               *(undefined1 *)((uint)*(ushort *)(unaff_r4[0x390] + 0x77a) + iVar10 + 0x66);
        } while (uVar19 != 10);
        uVar27 = uVar23;
        func_0x0c010400(unaff_r4[5],0x14,1);
        uVar5 = uVar27;
        in_stack_00000004 = (uint)((ulonglong)uVar27 >> 0x20);
        in_stack_00000000 = (uint)uVar5;
      }
    }
    if ((*(char *)((int)unaff_r4 + 0xf) != '\0') && (*(char *)(unaff_r4 + 4) == '\0')) {
      in_stack_00000088 = unaff_r4 + 0x268;
      uVar27 = uVar5;
      uVar26 = func_0x0c005a90();
      uVar5 = uVar27;
      in_stack_00000004 = (uint)((ulonglong)uVar27 >> 0x20);
      in_stack_00000000 = (uint)uVar5;
      uVar19 = (uint)((ulonglong)uVar26 >> 0x20);
      uVar12 = unaff_r4[0x266];
      uVar11 = unaff_r4[0x267] + (uint)(0xffffff90 < uVar12);
      if ((uVar11 <= uVar8 && (uint)(uVar14 <= uVar12 + 0x6f) <= uVar11 - uVar8) ||
         (uVar11 = unaff_r4[0x267] + (uint)(0xffffffc3 < uVar12),
         uVar11 <= uVar19 && (uint)((uint)uVar26 <= uVar12 + 0x3c) <= uVar11 - uVar19)) {
        *(undefined1 *)(unaff_r4 + 4) = 1;
        *(undefined1 *)((int)unaff_r4 + 0xf) = 0;
        *(undefined1 *)(unaff_r4[5] + 0x4f4) = 0;
        if (unaff_r4[10] != 0) {
          in_stack_00000004 = (uint)uVar26 * 0x3c;
          in_stack_00000000 = uRam0c00eebc;
          func_0x0c029618(2,uRam0c00eebc,uRam0c00eec4,(int)*(char *)(iRam0c00eec0 + 2));
          func_0x0c007e00();
          uVar5 = CONCAT44(in_stack_00000004,in_stack_00000000);
        }
        bVar21 = false;
        in_stack_0000009c = 0xc00ed99;
        goto code_r0x0c006194;
      }
    }
    in_stack_00000000 = uRam0c00eebc;
    in_stack_00000004 = (uint)((ulonglong)uVar5 >> 0x20);
    if (*(char *)((int)unaff_r4 + 0x97e) == '\x01') {
      uVar19 = unaff_r4[0x266];
      if (uVar19 == 0 && unaff_r4[0x267] == 0) {
        uVar19 = unaff_r4[0x260];
        if (uVar19 == 0 && unaff_r4[0x261] == 0) goto code_r0x0c00ee6a;
        uVar12 = unaff_r4[0x261] + (uint)CARRY4(uVar19,uRam0c00eec8) + 0x22e;
        bVar21 = uVar12 < unaff_r5 || unaff_r5 - uVar12 < (uint)(uVar19 + uRam0c00eec8 <= unaff_r11)
        ;
      }
      else {
        uVar12 = unaff_r4[0x267] + (uint)(0xffffffd7 < uVar19);
        bVar21 = uVar12 < uVar8 || uVar8 - uVar12 < (uint)(uVar19 + 0x28 <= uVar14);
      }
      if (bVar21) {
        if (*(char *)((int)unaff_r4 + 0xf) == '\0') {
          in_stack_00000000 = unaff_r11;
          in_stack_00000004 = unaff_r5;
          func_0x0c010400(unaff_r4[5],9);
          uVar5 = CONCAT44(in_stack_00000004,in_stack_00000000);
        }
        uVar27 = uVar5;
        func_0x0c029398(*(undefined4 *)(unaff_r4[0x390] + 0x60),
                        *(undefined4 *)(unaff_r4[0x390] + 100),1000,0);
        uVar23 = uVar27;
        in_stack_00000004 = (uint)((ulonglong)uVar27 >> 0x20);
        in_stack_00000000 = (uint)uVar23;
        uVar27 = uVar23;
        uVar7 = func_0x0c029398();
        uVar23 = uVar27;
        in_stack_00000004 = (uint)((ulonglong)uVar27 >> 0x20);
        in_stack_00000000 = (uint)uVar23;
        in_stack_00000000 = uRam0c00eebc;
        in_stack_00000004 = uVar7;
        func_0x0c029618(2,uRam0c00eebc,uRam0c00eecc,(int)*(char *)(iRam0c00eec0 + 2));
        iVar10 = unaff_r4[0x390];
        *(undefined4 *)(iVar10 + 0x68) = *(undefined4 *)(iVar10 + 0x60);
        *(undefined4 *)(iVar10 + 0x6c) = *(undefined4 *)(iVar10 + 100);
        uVar27 = func_0x0c029398();
        *(undefined8 *)(unaff_r4[0x390] + 0x48) = uVar27;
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
      uVar19 = unaff_r4[0x266];
      if ((uVar19 != 0 || unaff_r4[0x267] != 0) &&
         (uVar12 = unaff_r4[0x267] + (uint)(0xffffffd7 < uVar19),
         uVar8 <= uVar12 && (uint)(uVar19 + 0x28 <= uVar14) <= uVar8 - uVar12)) {
        *(undefined1 *)((int)unaff_r4 + 0x11) = 1;
        func_0x0c029618(2,in_stack_00000000,uRam0c00eed0,(int)*(char *)(iRam0c00eec0 + 2));
      }
    }
    return;
  }
  if (*(char *)(unaff_r4 + 4) == '\0') {
    uVar19 = unaff_r4[0x266];
    iVar10 = unaff_r4[0x267];
    if (uVar19 != 0 || iVar10 != 0) {
      uVar23 = func_0x0c005a90();
      uVar12 = (uint)((ulonglong)uVar23 >> 0x20);
      uVar11 = iVar10 + (uint)(0xffffffc3 < uVar19);
      if (uVar12 < uVar11 || uVar11 - uVar12 < (uint)((uint)uVar23 <= uVar19 + 0x3c)) {
        if ((*(char *)(unaff_r4 + 3) == '\0') &&
           (uVar11 <= uVar8 && (uint)(uVar14 <= uVar19 + 0x3c) <= uVar11 - uVar8)) {
          *(undefined1 *)(unaff_r4 + 4) = 1;
          if (unaff_r4[10] != 0) {
            cVar2 = *(char *)(iRam0c00ec8c + 2);
            in_stack_00000000 = iRam0c00ec88;
            uVar7 = uRam0c00ec90;
            in_stack_00000004 = uVar14;
            goto code_r0x0c00e7c6;
          }
        }
        else if ((uVar8 - iVar10 != (uint)(uVar14 < uVar19) ||
                  (uVar8 - iVar10) - (uint)(uVar14 < uVar19) < (uint)(0x6f < uVar14 - uVar19)) &&
                ((unaff_r4[0x264] == 0 && unaff_r4[0x265] == 0 &&
                 (*(undefined1 *)(unaff_r4 + 4) = 1, unaff_r4[10] != 0)))) {
          in_stack_00000004 = uVar14 * 0x3c;
          in_stack_00000000 = iRam0c00ec88;
          func_0x0c029618(2,iRam0c00ec88,uRam0c00ec94,(int)*(char *)(iRam0c00ec8c + 2));
          func_0x0c007e00();
          *(undefined1 *)(unaff_r4[5] + 0x4f4) = 0;
        }
      }
      else {
        *(undefined1 *)(unaff_r4 + 4) = 1;
        if (unaff_r4[10] != 0) {
          cVar2 = *(char *)(iRam0c00e9c0 + 2);
          in_stack_00000000 = iRam0c00e9bc;
          uVar7 = uRam0c00e9c4;
          in_stack_00000004 = (uint)uVar23;
code_r0x0c00e7c6:
          in_stack_00000004 = in_stack_00000004 * 0x3c;
          func_0x0c029618(2,in_stack_00000000,uVar7,(int)cVar2);
          func_0x0c007e00();
          *(undefined1 *)(unaff_r4[5] + 0x4f4) = 0;
        }
      }
    }
  }
  if (1 < *(byte *)((int)unaff_r4 + 0x97e) - 2) {
    return;
  }
  iVar18 = (int)*(char *)(iRam0c00e9c0 + 2);
  uVar19 = func_0x0c029398();
  iVar10 = iRam0c00e9bc;
  in_stack_00000000 = iRam0c00e9bc;
  in_stack_00000004 = uVar19;
  func_0x0c029618(2,iRam0c00e9bc,uRam0c00e9c8,iVar18);
  *(undefined1 *)((int)unaff_r4 + 0xe) = 1;
  if (unaff_r4[0x390] != 0) {
    *(undefined1 *)(unaff_r4[0x390] + 0x26) = 1;
    iVar20 = unaff_r4[0x390];
    if (*(int *)(iVar20 + 0x40) == 0 && *(int *)(iVar20 + 0x44) == 0) {
      if ((*(int *)(iVar20 + 0x48) == 0 && *(int *)(iVar20 + 0x4c) == 0) ||
         (*(ushort *)(iVar20 + 0x77a) < 2)) goto code_r0x0c00e884;
      iVar6 = func_0x0c029398(*(int *)(iVar20 + 0x48),*(int *)(iVar20 + 0x4c),1000,0);
      uVar19 = (uVar19 - iVar6 & 0xffff) / 0x1e;
      *(undefined4 *)(iVar20 + 0x48) = 0;
      *(undefined4 *)(iVar20 + 0x4c) = 0;
      *(char *)(unaff_r4[0x390] + 0x2a) = *(char *)(unaff_r4[0x390] + 0x2a) + (char)uVar19;
    }
    else {
      iVar6 = func_0x0c029398(*(int *)(iVar20 + 0x40),*(int *)(iVar20 + 0x44),1000,0);
      uVar19 = (uVar19 - iVar6 & 0xffff) / 0x1e;
      *(undefined4 *)(iVar20 + 0x40) = 0;
      *(undefined4 *)(iVar20 + 0x44) = 0;
      *(char *)(unaff_r4[0x390] + 0x29) = *(char *)(unaff_r4[0x390] + 0x29) + (char)uVar19;
    }
    if (uVar19 != 0) {
      in_stack_00000004 = (uint)*(byte *)(unaff_r4[0x390] + 0x27);
      in_stack_00000000 = iVar10;
      func_0x0c029618(2,iRam0c00e9bc,uRam0c00e9cc,iVar18);
    }
  }
code_r0x0c00e884:
  if (*(char *)((int)unaff_r4 + 0x97e) == '\x03') {
    if (*(char *)(unaff_r4 + 4) == '\0') {
      lVar25 = func_0x0c029398(unaff_r4[0x262],unaff_r4[0x263],uRam0c00e9a8,uRam0c00e9ac);
      lVar4 = (lVar25 - *(longlong *)(unaff_r4 + 0x266)) + -0x3d;
      uVar8 = (uint)((ulonglong)lVar4 >> 0x20);
      if (uVar8 != 0 || uVar8 < (0x31 < (uint)lVar4)) goto code_r0x0c00ec36;
      *(undefined1 *)(unaff_r4 + 4) = 1;
      if (unaff_r4[10] != 0) {
        in_stack_00000004 = (int)lVar25 * 0x3c;
        in_stack_00000000 = iVar10;
        func_0x0c029618(2,iRam0c00e9bc,uRam0c00e9d0,iVar18);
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
      uVar19 = unaff_r4[0x266];
      if ((uVar19 != 0 || unaff_r4[0x267] != 0) &&
         (uVar8 = uVar8 - unaff_r4[0x267],
         uVar8 == uVar14 < uVar19 && (uint)(0x6f < uVar14 - uVar19) <= uVar8 - (uVar14 < uVar19))) {
        in_stack_00000000 = iVar10;
        func_0x0c029618(2,iRam0c00ec88,uRam0c00ec98,iVar18);
        *(undefined1 *)((int)unaff_r4 + 0xf) = 1;
        return;
      }
    }
    *(undefined1 *)(unaff_r4 + 4) = 0;
  }
  uVar5 = CONCAT44(in_stack_00000004,in_stack_00000000);
  bVar21 = false;
  register0x00000054 = (BADSPACEBASE *)&stack0x000000a0;
  puVar17 = in_stack_0000007c;
  unaff_r5 = in_stack_00000080;
  unaff_r11 = in_stack_00000098;
  uVar24 = CONCAT44(in_stack_00000084,in_stack_0000008c);
  uVar23 = CONCAT44(in_stack_00000090,in_stack_00000094);
code_r0x0c006194:
  *(undefined4 *)((int)register0x00000054 + -4) = in_stack_0000009c;
  *(uint *)((int)register0x00000054 + -8) = unaff_r11;
  *(int *)((int)register0x00000054 + -0xc) = (int)uVar23;
  *(int *)((int)register0x00000054 + -0x10) = (int)((ulonglong)uVar23 >> 0x20);
  *(int *)((int)register0x00000054 + -0x14) = (int)uVar24;
  *(undefined4 **)((int)register0x00000054 + -0x18) = in_stack_00000088;
  *(int *)((int)register0x00000054 + -0x1c) = (int)(uVar24 >> 0x20);
  *(uint *)((int)register0x00000054 + -0x20) = unaff_r5;
  *(undefined4 **)((int)register0x00000054 + -0x24) = puVar17;
  if (bVar21) {
    *(int *)((int)register0x00000054 + -0x2c) = (int)unaff_r4 + 0x27a;
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0x96;
    uVar7 = unaff_r4[0x2d];
    *(undefined4 *)((int)register0x00000054 + -0x38) = unaff_r4[0x2c];
    *(undefined4 *)((int)register0x00000054 + -0x34) = uVar7;
    uVar27 = uVar5;
    func_0x0c010400(unaff_r4[5],0);
    uVar23 = uVar27;
    in_stack_00000004 = (uint)((ulonglong)uVar27 >> 0x20);
    in_stack_00000000 = (uint)uVar23;
    if (*(byte *)((int)unaff_r4 + 0x32b) != 0) {
      uVar7 = unaff_r4[200];
      *(uint *)((int)register0x00000054 + -0x30) = (uint)*(byte *)((int)unaff_r4 + 0x32b);
      *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar7;
      uVar7 = unaff_r4[0x2d];
      *(undefined4 *)((int)register0x00000054 + -0x38) = unaff_r4[0x2c];
      *(undefined4 *)((int)register0x00000054 + -0x34) = uVar7;
      uVar27 = uVar23;
      func_0x0c010400(unaff_r4[5],10,0);
      uVar23 = uVar27;
      in_stack_00000004 = (uint)((ulonglong)uVar27 >> 0x20);
      in_stack_00000000 = (uint)uVar23;
    }
    if (*(byte *)((int)unaff_r4 + 0x3b7) != 0) {
      uVar7 = unaff_r4[0xeb];
      *(uint *)((int)register0x00000054 + -0x30) = (uint)*(byte *)((int)unaff_r4 + 0x3b7);
      *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar7;
      uVar7 = unaff_r4[0x2d];
      *(undefined4 *)((int)register0x00000054 + -0x38) = unaff_r4[0x2c];
      *(undefined4 *)((int)register0x00000054 + -0x34) = uVar7;
      uVar27 = uVar23;
      func_0x0c010400(unaff_r4[5],0xb,0);
      uVar23 = uVar27;
      in_stack_00000004 = (uint)((ulonglong)uVar27 >> 0x20);
      in_stack_00000000 = (uint)uVar23;
    }
    unaff_r4[0x18] = unaff_r4[0x2c];
    unaff_r4[0x19] = unaff_r4[0x2d];
  }
  else {
    puVar17 = unaff_r4 + 0xc6;
    pbVar9 = (byte *)(unaff_r4 + 0xca);
    puVar16 = unaff_r4 + 0x2e;
    iVar10 = iRam0c006324 - (int)unaff_r4;
    puVar13 = unaff_r4 + 0x24;
    do {
      puVar1 = puVar13 + 2;
      uVar8 = puVar13[3];
      if ((uint)unaff_r4[0x19] <= uVar8 &&
          (uint)(*puVar1 <= (uint)unaff_r4[0x18]) <= unaff_r4[0x19] - uVar8) {
        *(uint *)((int)register0x00000054 + -0x38) = *puVar1;
        *(uint *)((int)register0x00000054 + -0x34) = uVar8;
        *(undefined4 *)((int)register0x00000054 + -0x30) = 0x96;
        *(undefined4 **)((int)register0x00000054 + -0x2c) = puVar16;
        uVar27 = uVar5;
        func_0x0c010400(unaff_r4[5],0);
        uVar23 = uVar27;
        in_stack_00000004 = (uint)((ulonglong)uVar27 >> 0x20);
        in_stack_00000000 = (uint)uVar23;
        if (!bVar21) {
          *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
          *(uint *)((int)register0x00000054 + -0x30) = (uint)*(byte *)((int)unaff_r4 + 0xda1);
          uVar8 = puVar13[3];
          *(uint *)((int)register0x00000054 + -0x38) = *puVar1;
          *(uint *)((int)register0x00000054 + -0x34) = uVar8;
          uVar27 = uVar23;
          func_0x0c010400(unaff_r4[5],0xc,1);
          uVar23 = uVar27;
          in_stack_00000004 = (uint)((ulonglong)uVar27 >> 0x20);
          in_stack_00000000 = (uint)uVar23;
          *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
          *(uint *)((int)register0x00000054 + -0x30) = (uint)*(byte *)((int)unaff_r4 + 0xda2);
          uVar8 = puVar13[3];
          *(uint *)((int)register0x00000054 + -0x38) = *puVar1;
          *(uint *)((int)register0x00000054 + -0x34) = uVar8;
          uVar27 = uVar23;
          func_0x0c010400(unaff_r4[5],0xd,1);
          uVar23 = uVar27;
          in_stack_00000004 = (uint)((ulonglong)uVar27 >> 0x20);
          in_stack_00000000 = (uint)uVar23;
          *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
          *(uint *)((int)register0x00000054 + -0x30) = (uint)*(byte *)((int)unaff_r4 + 0xda3);
          uVar8 = puVar13[3];
          *(uint *)((int)register0x00000054 + -0x38) = *puVar1;
          *(uint *)((int)register0x00000054 + -0x34) = uVar8;
          uVar27 = uVar23;
          func_0x0c010400(unaff_r4[5],0x12,1);
          uVar23 = uVar27;
          in_stack_00000004 = (uint)((ulonglong)uVar27 >> 0x20);
          in_stack_00000000 = (uint)uVar23;
        }
        if (*pbVar9 != 0) {
          uVar7 = *puVar17;
          *(uint *)((int)register0x00000054 + -0x30) = (uint)*pbVar9;
          *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar7;
          uVar8 = puVar13[3];
          *(uint *)((int)register0x00000054 + -0x38) = *puVar1;
          *(uint *)((int)register0x00000054 + -0x34) = uVar8;
          uVar27 = uVar23;
          func_0x0c010400(unaff_r4[5],10,0);
          uVar23 = uVar27;
          in_stack_00000004 = (uint)((ulonglong)uVar27 >> 0x20);
          in_stack_00000000 = (uint)uVar23;
        }
        if (pbVar9[0x8c] != 0) {
          uVar7 = puVar17[0x23];
          *(uint *)((int)register0x00000054 + -0x30) = (uint)pbVar9[0x8c];
          *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar7;
          uVar8 = puVar13[3];
          *(uint *)((int)register0x00000054 + -0x38) = *puVar1;
          *(uint *)((int)register0x00000054 + -0x34) = uVar8;
          uVar27 = uVar23;
          func_0x0c010400(unaff_r4[5],0xb,0);
          uVar23 = uVar27;
          in_stack_00000004 = (uint)((ulonglong)uVar27 >> 0x20);
          in_stack_00000000 = (uint)uVar23;
        }
        uVar8 = *puVar1;
        uVar14 = puVar13[3];
        unaff_r4[0x18] = uVar8;
        unaff_r4[0x19] = uVar14;
        *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
        uVar3 = *(ushort *)(iVar10 + (int)pbVar9 * 2);
        *(uint *)((int)register0x00000054 + -0x38) = uVar8;
        *(uint *)((int)register0x00000054 + -0x34) = uVar14;
        *(uint *)((int)register0x00000054 + -0x30) = (uint)(400 < uVar3);
        uVar27 = uVar23;
        func_0x0c010400(unaff_r4[5],9);
        uVar5 = uVar27;
        in_stack_00000004 = (uint)((ulonglong)uVar27 >> 0x20);
        in_stack_00000000 = (uint)uVar5;
        bVar21 = true;
      }
      puVar17 = puVar17 + 1;
      pbVar9 = pbVar9 + 1;
      puVar16 = (undefined4 *)((int)puVar16 + 0x96);
      puVar13 = puVar1;
    } while (puVar1 != unaff_r4 + 0x2a);
  }
  return;
}

