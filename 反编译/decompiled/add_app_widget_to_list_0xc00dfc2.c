/* add_app_widget_to_list @ 0xc00dfc2 */

/* WARNING: Possible PIC construction at 0x0c00e714: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c00ed94: Changing call to branch */

void add_app_widget_to_list(void)

{
  uint *puVar1;
  char cVar2;
  ushort uVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *unaff_r4;
  uint *puVar14;
  uint unaff_r5;
  int unaff_r6;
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
  
  unaff_r4[0x372] = unaff_r11;
  unaff_r4[0x373] = unaff_r5;
  *(undefined1 *)(unaff_r4 + 0x374) = 3;
  if ((code *)unaff_r4[0x375] != (code *)0x0) {
    (*(code *)unaff_r4[0x375])();
    in_stack_00000004 = func_0x0c029398();
    in_stack_00000000 = uRam0c00e160;
    func_0x0c029618(2,uRam0c00e160,uRam0c00e16c,(int)*(char *)(iRam0c00e184 + 2));
  }
  iVar11 = unaff_r4[0x391];
  *(undefined4 *)(iVar11 + 0x140) = 0;
  *(undefined4 *)(iVar11 + 0x144) = 0;
  if ((*(char *)((int)unaff_r4 + 0xe) != '\0') && (*(char *)((int)unaff_r4 + 0xf) == '\0')) {
    in_stack_00000000 = unaff_r11;
    in_stack_00000004 = unaff_r5;
    func_0x0c010400(unaff_r4[5],0xe);
  }
  func_0x0c005bb8();
  if (((*(char *)(unaff_r4 + 0x374) != '\x03') && (*(char *)((int)unaff_r4 + 0x97e) == '\x01')) &&
     (*(char *)(unaff_r4 + 0x37e) == '\x01')) {
    if (*(char *)((int)unaff_r4 + 0xdf9) == '\x03') {
      if (*(char *)(unaff_r4 + 0x376) == '\x02') {
        uVar7 = unaff_r4[0x382];
        iVar11 = unaff_r4[899];
        if (*(char *)((int)unaff_r4 + 0xdfa) == '\x05') {
          uVar10 = iVar11 + 0xd + (uint)CARRY4(uVar7,uRam0c00e178);
          bVar21 = uVar7 + uRam0c00e178 <= unaff_r11;
          if (uVar10 < unaff_r5 || unaff_r5 - uVar10 < (uint)bVar21) {
            (*(code *)unaff_r4[0x380])(6,unaff_r4[900],(unaff_r5 - uVar10) - (uint)!bVar21);
            *(undefined1 *)((int)unaff_r4 + 0xdfa) = 6;
            in_stack_00000004 = func_0x0c029398();
            iVar11 = (int)*(char *)(iRam0c00e184 + 4);
            in_stack_00000000 = uRam0c00e160;
            uVar8 = uRam0c00e17c;
            goto code_r0x0c00df98;
          }
        }
        else {
          if (uVar7 == 0 && iVar11 == 0) {
code_r0x0c00e07c:
            (*(code *)unaff_r4[0x380])(5,unaff_r4[900],iVar11);
            *(undefined1 *)((int)unaff_r4 + 0xdfa) = 5;
            unaff_r4[0x382] = unaff_r11;
            unaff_r4[899] = unaff_r5;
            in_stack_00000004 = func_0x0c029398();
            in_stack_00000000 = uRam0c00e160;
            iVar11 = (int)*(char *)(iRam0c00e184 + 4);
            uVar8 = uRam0c00e174;
            goto code_r0x0c00df98;
          }
          uVar10 = iVar11 + 0x45 + (uint)CARRY4(uVar7,uRam0c00e15c);
          if (uVar10 < unaff_r5 || unaff_r5 - uVar10 < (uint)(uVar7 + uRam0c00e15c <= unaff_r11)) {
            uVar7 = unaff_r4[0x371] + (uint)CARRY4(unaff_r4[0x370],uRam0c00e170) + 0x4e9;
            bVar21 = unaff_r4[0x370] + uRam0c00e170 <= unaff_r11;
            iVar11 = (unaff_r5 - uVar7) - (uint)!bVar21;
            if (unaff_r5 <= uVar7 && (uint)bVar21 <= unaff_r5 - uVar7) goto code_r0x0c00e07c;
          }
        }
      }
      else if (*(char *)((int)unaff_r4 + 0xdfa) == '\x05') {
        uVar7 = unaff_r4[899] + 0xd + (uint)CARRY4(unaff_r4[0x382],uRam0c00e178);
        bVar21 = unaff_r4[0x382] + uRam0c00e178 <= unaff_r11;
        if (uVar7 < unaff_r5 || unaff_r5 - uVar7 < (uint)bVar21) {
          (*(code *)unaff_r4[0x380])(6,unaff_r4[900],(unaff_r5 - uVar7) - (uint)!bVar21);
          *(undefined1 *)((int)unaff_r4 + 0xdfa) = 6;
          in_stack_00000004 = func_0x0c029398();
          iVar11 = (int)*(char *)(iRam0c00e184 + 4);
          in_stack_00000000 = uRam0c00e160;
          uVar8 = uRam0c00e180;
          goto code_r0x0c00df98;
        }
      }
    }
    else {
      uVar7 = unaff_r4[0x371] + 0x45 + (uint)CARRY4(unaff_r4[0x370],uRam0c00e15c);
      bVar21 = unaff_r4[0x370] + uRam0c00e15c <= unaff_r11;
      if (uVar7 < unaff_r5 || unaff_r5 - uVar7 < (uint)bVar21) {
        (*(code *)unaff_r4[0x37f])(3,unaff_r4[900],(unaff_r5 - uVar7) - (uint)!bVar21);
        *(undefined1 *)((int)unaff_r4 + 0xdf9) = 3;
        in_stack_00000004 = func_0x0c029398();
        in_stack_00000000 = uRam0c00e160;
        iVar11 = (int)*(char *)(iRam0c00e184 + 4);
        uVar8 = uRam0c00e164;
code_r0x0c00df98:
        uRam0c00e160 = in_stack_00000000;
        func_0x0c029618(4,in_stack_00000000,uVar8,iVar11);
      }
    }
  }
  uVar7 = unaff_r4[0x38d];
  uVar10 = unaff_r5 + CARRY4(unaff_r11,uRam0c00d41c) + 0x1a3;
  if (uVar10 <= uVar7 && (uint)((uint)unaff_r4[0x38c] <= unaff_r11 + uRam0c00d41c) <= uVar10 - uVar7
     ) {
    in_stack_00000004 = func_0x0c029398(unaff_r4[0x38c],uVar7,uRam0c00d410,uRam0c00d414);
    unaff_r10 = uRam0c00d430;
    in_stack_00000000 = uRam0c00d43c;
    func_0x0c029618(4,uRam0c00d43c,uRam0c00d444,(int)*(char *)(uRam0c00d430 + 4));
    unaff_r4[0x38c] = 0;
    unaff_r4[0x38d] = 0;
  }
  uVar7 = uRam0c00e4ac;
  if (*(char *)((int)unaff_r4 + 0x97e) == '\x01') {
    if (*(char *)(unaff_r4 + 0x381) != '\0') {
      uVar10 = unaff_r4[0x38c];
      if ((uVar10 != 0 || unaff_r4[0x38d] != 0) &&
         (uVar19 = unaff_r4[0x38d] + 0x37 + (uint)CARRY4(uVar10,uRam0c00e4a8),
         uVar19 <= unaff_r5 && (uint)(unaff_r11 <= uVar10 + uRam0c00e4a8) <= uVar19 - unaff_r5)) {
        *(undefined1 *)(unaff_r4 + 0x381) = 0;
        in_stack_00000000 = uVar7;
        func_0x0c029618(4,uVar7,uRam0c00e4b4,(int)*(char *)(uRam0c00e4b0 + 4));
        if (*(char *)((int)unaff_r4 + 0x97e) != '\x01') goto code_r0x0c00d338;
      }
    }
  }
  else {
code_r0x0c00d338:
    if (*(char *)(unaff_r4 + 0x37e) == '\x01') {
      if (((*(char *)(unaff_r4 + 0x38a) == '\0') && (*(char *)(unaff_r4 + 0x376) == '\x02')) &&
         ((uVar7 = unaff_r4[0x387] + 0xd1 + (uint)CARRY4(unaff_r4[0x386],uRam0c00d448),
          uVar7 <= unaff_r5 &&
          (uint)(unaff_r11 <= unaff_r4[0x386] + uRam0c00d448) <= uVar7 - unaff_r5 &&
          (*(char *)(unaff_r4 + 0x381) == '\0')))) {
        if (*(char *)((int)unaff_r4 + 0xe29) == '\0') {
          in_stack_00000004 = func_0x0c029398();
          unaff_r10 = uRam0c00d43c;
          in_stack_00000000 = uRam0c00d43c;
          func_0x0c029618(4,uRam0c00d43c,uRam0c00d44c,(int)*(char *)(uRam0c00d430 + 4));
          unaff_r4[0x388] = unaff_r11;
          unaff_r4[0x389] = unaff_r5;
          *(undefined1 *)((int)unaff_r4 + 0xe29) = 1;
        }
      }
      else {
        *(undefined1 *)((int)unaff_r4 + 0xe29) = 0;
        unaff_r4[0x388] = 0;
        unaff_r4[0x389] = 0;
      }
      if (*(char *)((int)unaff_r4 + 0xdf9) == '\x03') {
        if ((*(char *)(unaff_r4 + 0x376) == '\x02') && (*(char *)((int)unaff_r4 + 0xe29) == '\0')) {
          uVar7 = unaff_r4[0x382];
          iVar11 = unaff_r4[899];
          if (*(char *)((int)unaff_r4 + 0xdfa) != '\x05') {
            if (uVar7 != 0 || iVar11 != 0) {
              uVar10 = iVar11 + 0xd + (uint)CARRY4(uVar7,uRam0c00e4b8);
              bVar21 = uVar7 + uRam0c00e4b8 <= unaff_r11;
              iVar11 = (unaff_r5 - uVar10) - (uint)!bVar21;
              if (unaff_r5 <= uVar10 && (uint)bVar21 <= unaff_r5 - uVar10) goto code_r0x0c00e1ca;
            }
            (*(code *)unaff_r4[0x380])(5,unaff_r4[900],iVar11);
            in_stack_00000000 = uRam0c00e4ac;
            *(undefined1 *)((int)unaff_r4 + 0xdfa) = 5;
            uVar7 = uRam0c00e4b0;
            unaff_r4[0x382] = unaff_r11;
            unaff_r4[899] = unaff_r5;
            iVar11 = (int)*(char *)(uVar7 + 4);
            uVar8 = uRam0c00e4bc;
            goto code_r0x0c00d3f2;
          }
          uVar10 = iVar11 + 0xd + (uint)CARRY4(uVar7,uRam0c00e4b8);
          bVar21 = uVar7 + uRam0c00e4b8 <= unaff_r11;
          if (uVar10 < unaff_r5 || unaff_r5 - uVar10 < (uint)bVar21) {
            (*(code *)unaff_r4[0x380])(6,unaff_r4[900],(unaff_r5 - uVar10) - (uint)!bVar21);
            in_stack_00000000 = uRam0c00e4ac;
            *(undefined1 *)((int)unaff_r4 + 0xdfa) = 6;
            iVar11 = (int)*(char *)(uRam0c00e4b0 + 4);
            uVar8 = uRam0c00e4c0;
            goto code_r0x0c00d3f2;
          }
        }
        else if (*(char *)((int)unaff_r4 + 0xdfa) == '\x05') {
          uVar7 = unaff_r4[899] + 0xd + (uint)CARRY4(unaff_r4[0x382],uRam0c00e4b8);
          bVar21 = unaff_r4[0x382] + uRam0c00e4b8 <= unaff_r11;
          if (uVar7 < unaff_r5 || unaff_r5 - uVar7 < (uint)bVar21) {
            (*(code *)unaff_r4[0x380])(6,unaff_r4[900],(unaff_r5 - uVar7) - (uint)!bVar21);
            in_stack_00000000 = uRam0c00e4ac;
            *(undefined1 *)((int)unaff_r4 + 0xdfa) = 6;
            iVar11 = (int)*(char *)(uRam0c00e4b0 + 4);
            uVar8 = uRam0c00e4c4;
            goto code_r0x0c00d3f2;
          }
        }
      }
      else {
        uVar7 = *(int *)(unaff_r8 + 4) + 0x1b + (uint)CARRY4(unaff_r4[0x260],uRam0c00d450);
        bVar21 = unaff_r4[0x260] + uRam0c00d450 <= unaff_r11;
        if (uVar7 < unaff_r5 || unaff_r5 - uVar7 < (uint)bVar21) {
          (*(code *)unaff_r4[0x37f])(3,unaff_r4[900],(unaff_r5 - uVar7) - (uint)!bVar21);
          *(undefined1 *)((int)unaff_r4 + 0xdf9) = 3;
          iVar11 = (int)*(char *)(uRam0c00d430 + 4);
          in_stack_00000000 = uRam0c00d43c;
          uVar8 = uRam0c00d454;
code_r0x0c00d3f2:
          func_0x0c029618(4,in_stack_00000000,uVar8,iVar11);
        }
      }
    }
  }
code_r0x0c00e1ca:
  if (*(char *)((int)unaff_r4 + 0xd) != '\0') {
    unaff_r4[0x26e] = unaff_r4[0x26e] + 1;
  }
  switch(*(undefined1 *)((int)unaff_r4 + 0x97e)) {
  case 1:
    iVar11 = 0;
code_r0x0c00e2d0:
    unaff_r4[0x270] = iVar11;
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
      iVar11 = unaff_r4[0x270] + 1;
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
  uVar7 = (uint)(0.0 < fVar22) * (int)fVar22 & 0xffff;
  if ((((0x352 < uVar7) && (*(char *)(unaff_r4[0x391] + 0x138) == '\x02')) &&
      (*(char *)(unaff_r4 + 3) != '\0')) && (unaff_r4[9] != 0)) {
    func_0x0c010248(unaff_r4[5]);
    func_0x0c007718(unaff_r4[0x39c]);
    (*(code *)unaff_r4[9])(4);
    *(undefined1 *)(unaff_r4[0x391] + 0x138) = 4;
    uVar23 = func_0x0c029398();
    in_stack_00000004 = (uint)uVar23;
    iVar11 = unaff_r4[0x391];
    if (*(int *)(iVar11 + 0x130) == 0 && *(int *)(iVar11 + 0x134) == 0) {
      *(undefined8 *)(iVar11 + 0x130) = uVar23;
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
  if ((uVar7 < 0x96) && (*(char *)((int)unaff_r4 + 0x97e) == '\x01')) {
    uVar7 = (uint)*(byte *)(unaff_r4[0x391] + 0x138);
    if (*(char *)((int)unaff_r4 + 0xe) == '\0') {
      if (2 < uVar7) {
        func_0x0c029398();
        in_stack_00000000 = uRam0c00e540;
        in_stack_00000004 = uVar7;
        func_0x0c029618(4,uRam0c00e540,uRam0c00e54c,(int)*(char *)(iRam0c00e544 + 4));
        (*(code *)unaff_r4[9])(2);
        *(undefined1 *)(unaff_r4[0x391] + 0x138) = 2;
        func_0x0c0076b0(unaff_r4[0x391]);
      }
    }
    else if (uVar7 != 4) {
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
  iVar11 = 0;
  pbStack00000028 = (byte *)((int)unaff_r4 + 0xcf9);
  puStack00000020 = unaff_r4 + 0x2ce;
  puVar17 = unaff_r4 + 0x328;
code_r0x0c00e580:
  pbStack00000028 = pbStack00000028 + 1;
  uVar7 = (uint)*pbStack00000028;
  if (uVar7 != 0) {
    uVar10 = 0;
    pbVar9 = (byte *)((int)puVar17 + -1);
code_r0x0c00e590:
    pbVar9 = pbVar9 + 1;
    if (*pbVar9 < 0x7e) goto code_r0x0c00e59a;
    iVar18 = iVar11 * 0xf;
    uVar13 = uVar10 & 0xff;
    for (uVar19 = uVar13; (int)uVar19 < (int)(uVar7 + uVar10); uVar19 = uVar19 + 1 & 0xff) {
      unaff_r4[iVar18 + (uVar19 - uVar10) + 0x2ce] = unaff_r4[iVar18 + uVar19 + 0x2ce];
      *(char *)((int)unaff_r4 + (uVar19 - uVar10) + iVar18 + 0xca0) =
           *(char *)((int)unaff_r4 + uVar19 + iVar18 + 0xca0) + -0x7d;
    }
    uVar10 = uVar7 - uVar13 & 0xff;
    bVar15 = (byte)(uVar7 - uVar13);
    unaff_r10 = (uint)(uVar10 < 0x10);
    iVar18 = ((uVar13 - uVar7) + 0xf & 0xff) << 2;
    if (unaff_r10 == 0) {
      iVar18 = 0;
    }
    func_0x0c0025a4(unaff_r4 + iVar11 * 0xf + 0x2ce + uVar10,0,iVar18);
    func_0x0c0025a4(iVar11 * 0xf + 0xca0 + uVar10 + (int)unaff_r4,0);
    goto code_r0x0c00e5b8;
  }
  goto code_r0x0c00e5d0;
code_r0x0c00e59a:
  uVar10 = uVar10 + 1;
  if (uVar10 == 0xf) goto code_r0x0c00e5a0;
  goto code_r0x0c00e590;
code_r0x0c00e5a0:
  func_0x0c0025a4(puStack00000020,0,0x3c);
  func_0x0c0025a4(puVar17,0,0xf);
  bVar15 = 0;
code_r0x0c00e5b8:
  iVar11 = iVar11 + 1;
  *pbStack00000028 = bVar15;
  puStack00000020 = puStack00000020 + 0xf;
  puVar17 = (undefined4 *)((int)puVar17 + 0xf);
  if (iVar11 == 3) goto code_r0x0c00e5d0;
  goto code_r0x0c00e580;
code_r0x0c00e5d0:
  iVar11 = 0;
  pbStack00000028 = (byte *)(unaff_r4 + 0x33f);
  puStack00000020 = unaff_r4 + 0x2fb;
  iVar18 = (int)unaff_r4 + 0xccd;
code_r0x0c00e5e2:
  pbStack00000028 = pbStack00000028 + 1;
  uVar7 = (uint)*pbStack00000028;
  if (uVar7 != 0) {
    uVar10 = 0;
    pbVar9 = (byte *)(iVar18 + -1);
code_r0x0c00e5f2:
    pbVar9 = pbVar9 + 1;
    if (*pbVar9 < 0x7e) goto code_r0x0c00e5fc;
    iVar20 = iVar11 * 0xf;
    uVar13 = uVar10 & 0xff;
    for (uVar19 = uVar13; (int)uVar19 < (int)(uVar7 + uVar10); uVar19 = uVar19 + 1 & 0xff) {
      unaff_r4[iVar20 + (uVar19 - uVar10) + 0x2fb] = unaff_r4[iVar20 + uVar19 + 0x2fb];
      *(char *)((int)unaff_r4 + (uVar19 - uVar10) + iVar20 + 0xccd) =
           *(char *)((int)unaff_r4 + uVar19 + iVar20 + 0xccd) + -0x7d;
    }
    uVar10 = uVar7 - uVar13 & 0xff;
    bVar15 = (byte)(uVar7 - uVar13);
    unaff_r10 = (uint)(uVar10 < 0x10);
    iVar20 = ((uVar13 - uVar7) + 0xf & 0xff) << 2;
    if (unaff_r10 == 0) {
      iVar20 = 0;
    }
    func_0x0c0025a4(unaff_r4 + iVar11 * 0xf + 0x2fb + uVar10,0,iVar20);
    func_0x0c0025a4(iVar11 * 0xf + 0xccd + uVar10 + (int)unaff_r4,0);
    goto code_r0x0c00e61a;
  }
  goto code_r0x0c00e632;
code_r0x0c00e5fc:
  uVar10 = uVar10 + 1;
  if (uVar10 == 0xf) goto code_r0x0c00e602;
  goto code_r0x0c00e5f2;
code_r0x0c00e602:
  func_0x0c0025a4(puStack00000020,0,0x3c);
  func_0x0c0025a4(iVar18,0,0xf);
  bVar15 = 0;
code_r0x0c00e61a:
  iVar11 = iVar11 + 1;
  *pbStack00000028 = bVar15;
  puStack00000020 = puStack00000020 + 0xf;
  iVar18 = iVar18 + 0xf;
  if (iVar11 == 3) goto code_r0x0c00e632;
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
  uVar7 = 600;
  func_0x0c029398(*unaff_r4,unaff_r4[1],600,0);
  puVar17 = unaff_r4;
  if ((uVar7 & 0xffff) == 0) {
    unaff_r4[0x2c] = unaff_r11;
    unaff_r4[0x2d] = unaff_r5;
    func_0x0c0293b0(unaff_r4 + 0x26,unaff_r4 + 0x28,0x18);
    puVar16 = puRam0c00e9b8;
    *(undefined2 *)((int)unaff_r4 + 0x316) = *(undefined2 *)(unaff_r4 + 6);
    *(short *)(unaff_r4 + 6) = (short)uVar7;
    func_0x0c0293b0(unaff_r4 + 0xc4,(int)unaff_r4 + 0x312,6);
    (*(code *)*puVar16)(unaff_r4[0xc6]);
    uVar7 = (uint)*(byte *)((int)unaff_r4 + 0x32b);
    unaff_r4[0xc6] = unaff_r4[199];
    unaff_r4[199] = unaff_r4[200];
    unaff_r4[200] = unaff_r4[0xc9];
    if (uVar7 != 0) {
      iVar11 = (*(code *)*puRam0c00ec84)(uVar7);
      unaff_r4[200] = iVar11;
      if (iVar11 != 0) {
        func_0x0c029460(iVar11,0,uVar7);
        for (uVar10 = 0; uVar19 = uVar10 & 0xff, uVar19 < *(byte *)((int)unaff_r4 + 0x32b);
            uVar10 = uVar10 + 1) {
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
      iVar11 = (*(code *)*puRam0c00ec84)(cVar2);
      unaff_r4[0xeb] = iVar11;
      if (iVar11 != 0) {
        func_0x0c029460(iVar11,0,cVar2);
        for (bVar15 = 0; uVar10 = (uint)bVar15, uVar10 < *(byte *)((int)unaff_r4 + 0x3b7);
            bVar15 = bVar15 + 1) {
          *(undefined1 *)(unaff_r4[0xeb] + uVar10) = *(undefined1 *)((int)unaff_r4 + uVar10 + 0x3b8)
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
      uVar24 = (ulonglong)CONCAT14(cVar2,uVar7);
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
    uVar7 = (uVar7 & 0xffff) - 1;
    uVar10 = uVar7 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar10 + 0x27a) =
         (*(byte *)(unaff_r4 + 0x271) << (~((uVar7 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar10 + 0x27a);
  }
  uVar24 = func_0x0c029398();
  uVar7 = (uint)(uVar24 >> 0x20);
  uVar10 = (uint)uVar24;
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
          iVar11 = unaff_r4[0x390] + uVar19;
          uVar19 = uVar19 + 1;
          *(undefined1 *)(iVar11 + 0x77c) =
               *(undefined1 *)((uint)*(ushort *)(unaff_r4[0x390] + 0x77a) + iVar11 + 0x66);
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
      uVar13 = unaff_r4[0x266];
      uVar12 = unaff_r4[0x267] + (uint)(0xffffff90 < uVar13);
      if ((uVar12 <= uVar7 && (uint)(uVar10 <= uVar13 + 0x6f) <= uVar12 - uVar7) ||
         (uVar12 = unaff_r4[0x267] + (uint)(0xffffffc3 < uVar13),
         uVar12 <= uVar19 && (uint)((uint)uVar26 <= uVar13 + 0x3c) <= uVar12 - uVar19)) {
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
        uVar13 = unaff_r4[0x261] + (uint)CARRY4(uVar19,uRam0c00eec8) + 0x22e;
        bVar21 = uVar13 < unaff_r5 || unaff_r5 - uVar13 < (uint)(uVar19 + uRam0c00eec8 <= unaff_r11)
        ;
      }
      else {
        uVar13 = unaff_r4[0x267] + (uint)(0xffffffd7 < uVar19);
        bVar21 = uVar13 < uVar7 || uVar7 - uVar13 < (uint)(uVar19 + 0x28 <= uVar10);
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
        uVar8 = func_0x0c029398();
        uVar23 = uVar27;
        in_stack_00000004 = (uint)((ulonglong)uVar27 >> 0x20);
        in_stack_00000000 = (uint)uVar23;
        in_stack_00000000 = uRam0c00eebc;
        in_stack_00000004 = uVar8;
        func_0x0c029618(2,uRam0c00eebc,uRam0c00eecc,(int)*(char *)(iRam0c00eec0 + 2));
        iVar11 = unaff_r4[0x390];
        *(undefined4 *)(iVar11 + 0x68) = *(undefined4 *)(iVar11 + 0x60);
        *(undefined4 *)(iVar11 + 0x6c) = *(undefined4 *)(iVar11 + 100);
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
         (uVar13 = unaff_r4[0x267] + (uint)(0xffffffd7 < uVar19),
         uVar7 <= uVar13 && (uint)(uVar19 + 0x28 <= uVar10) <= uVar7 - uVar13)) {
        *(undefined1 *)((int)unaff_r4 + 0x11) = 1;
        func_0x0c029618(2,in_stack_00000000,uRam0c00eed0,(int)*(char *)(iRam0c00eec0 + 2));
      }
    }
    return;
  }
  if (*(char *)(unaff_r4 + 4) == '\0') {
    uVar19 = unaff_r4[0x266];
    iVar11 = unaff_r4[0x267];
    if (uVar19 != 0 || iVar11 != 0) {
      uVar23 = func_0x0c005a90();
      uVar13 = (uint)((ulonglong)uVar23 >> 0x20);
      uVar12 = iVar11 + (uint)(0xffffffc3 < uVar19);
      if (uVar13 < uVar12 || uVar12 - uVar13 < (uint)((uint)uVar23 <= uVar19 + 0x3c)) {
        if ((*(char *)(unaff_r4 + 3) == '\0') &&
           (uVar12 <= uVar7 && (uint)(uVar10 <= uVar19 + 0x3c) <= uVar12 - uVar7)) {
          *(undefined1 *)(unaff_r4 + 4) = 1;
          if (unaff_r4[10] != 0) {
            cVar2 = *(char *)(iRam0c00ec8c + 2);
            in_stack_00000000 = iRam0c00ec88;
            uVar8 = uRam0c00ec90;
            in_stack_00000004 = uVar10;
            goto code_r0x0c00e7c6;
          }
        }
        else if ((uVar7 - iVar11 != (uint)(uVar10 < uVar19) ||
                  (uVar7 - iVar11) - (uint)(uVar10 < uVar19) < (uint)(0x6f < uVar10 - uVar19)) &&
                ((unaff_r4[0x264] == 0 && unaff_r4[0x265] == 0 &&
                 (*(undefined1 *)(unaff_r4 + 4) = 1, unaff_r4[10] != 0)))) {
          in_stack_00000004 = uVar10 * 0x3c;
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
          uVar8 = uRam0c00e9c4;
          in_stack_00000004 = (uint)uVar23;
code_r0x0c00e7c6:
          in_stack_00000004 = in_stack_00000004 * 0x3c;
          func_0x0c029618(2,in_stack_00000000,uVar8,(int)cVar2);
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
  iVar11 = iRam0c00e9bc;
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
      in_stack_00000000 = iVar11;
      func_0x0c029618(2,iRam0c00e9bc,uRam0c00e9cc,iVar18);
    }
  }
code_r0x0c00e884:
  if (*(char *)((int)unaff_r4 + 0x97e) == '\x03') {
    if (*(char *)(unaff_r4 + 4) == '\0') {
      lVar25 = func_0x0c029398(unaff_r4[0x262],unaff_r4[0x263],uRam0c00e9a8,uRam0c00e9ac);
      lVar4 = (lVar25 - *(longlong *)(unaff_r4 + 0x266)) + -0x3d;
      uVar7 = (uint)((ulonglong)lVar4 >> 0x20);
      if (uVar7 != 0 || uVar7 < (0x31 < (uint)lVar4)) goto code_r0x0c00ec36;
      *(undefined1 *)(unaff_r4 + 4) = 1;
      if (unaff_r4[10] != 0) {
        in_stack_00000004 = (int)lVar25 * 0x3c;
        in_stack_00000000 = iVar11;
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
         (uVar7 = uVar7 - unaff_r4[0x267],
         uVar7 == uVar10 < uVar19 && (uint)(0x6f < uVar10 - uVar19) <= uVar7 - (uVar10 < uVar19))) {
        in_stack_00000000 = iVar11;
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
    uVar8 = unaff_r4[0x2d];
    *(undefined4 *)((int)register0x00000054 + -0x38) = unaff_r4[0x2c];
    *(undefined4 *)((int)register0x00000054 + -0x34) = uVar8;
    uVar27 = uVar5;
    func_0x0c010400(unaff_r4[5],0);
    uVar23 = uVar27;
    in_stack_00000004 = (uint)((ulonglong)uVar27 >> 0x20);
    in_stack_00000000 = (uint)uVar23;
    if (*(byte *)((int)unaff_r4 + 0x32b) != 0) {
      uVar8 = unaff_r4[200];
      *(uint *)((int)register0x00000054 + -0x30) = (uint)*(byte *)((int)unaff_r4 + 0x32b);
      *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar8;
      uVar8 = unaff_r4[0x2d];
      *(undefined4 *)((int)register0x00000054 + -0x38) = unaff_r4[0x2c];
      *(undefined4 *)((int)register0x00000054 + -0x34) = uVar8;
      uVar27 = uVar23;
      func_0x0c010400(unaff_r4[5],10,0);
      uVar23 = uVar27;
      in_stack_00000004 = (uint)((ulonglong)uVar27 >> 0x20);
      in_stack_00000000 = (uint)uVar23;
    }
    if (*(byte *)((int)unaff_r4 + 0x3b7) != 0) {
      uVar8 = unaff_r4[0xeb];
      *(uint *)((int)register0x00000054 + -0x30) = (uint)*(byte *)((int)unaff_r4 + 0x3b7);
      *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar8;
      uVar8 = unaff_r4[0x2d];
      *(undefined4 *)((int)register0x00000054 + -0x38) = unaff_r4[0x2c];
      *(undefined4 *)((int)register0x00000054 + -0x34) = uVar8;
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
    iVar11 = iRam0c006324 - (int)unaff_r4;
    puVar14 = unaff_r4 + 0x24;
    do {
      puVar1 = puVar14 + 2;
      uVar7 = puVar14[3];
      if ((uint)unaff_r4[0x19] <= uVar7 &&
          (uint)(*puVar1 <= (uint)unaff_r4[0x18]) <= unaff_r4[0x19] - uVar7) {
        *(uint *)((int)register0x00000054 + -0x38) = *puVar1;
        *(uint *)((int)register0x00000054 + -0x34) = uVar7;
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
          uVar7 = puVar14[3];
          *(uint *)((int)register0x00000054 + -0x38) = *puVar1;
          *(uint *)((int)register0x00000054 + -0x34) = uVar7;
          uVar27 = uVar23;
          func_0x0c010400(unaff_r4[5],0xc,1);
          uVar23 = uVar27;
          in_stack_00000004 = (uint)((ulonglong)uVar27 >> 0x20);
          in_stack_00000000 = (uint)uVar23;
          *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
          *(uint *)((int)register0x00000054 + -0x30) = (uint)*(byte *)((int)unaff_r4 + 0xda2);
          uVar7 = puVar14[3];
          *(uint *)((int)register0x00000054 + -0x38) = *puVar1;
          *(uint *)((int)register0x00000054 + -0x34) = uVar7;
          uVar27 = uVar23;
          func_0x0c010400(unaff_r4[5],0xd,1);
          uVar23 = uVar27;
          in_stack_00000004 = (uint)((ulonglong)uVar27 >> 0x20);
          in_stack_00000000 = (uint)uVar23;
          *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
          *(uint *)((int)register0x00000054 + -0x30) = (uint)*(byte *)((int)unaff_r4 + 0xda3);
          uVar7 = puVar14[3];
          *(uint *)((int)register0x00000054 + -0x38) = *puVar1;
          *(uint *)((int)register0x00000054 + -0x34) = uVar7;
          uVar27 = uVar23;
          func_0x0c010400(unaff_r4[5],0x12,1);
          uVar23 = uVar27;
          in_stack_00000004 = (uint)((ulonglong)uVar27 >> 0x20);
          in_stack_00000000 = (uint)uVar23;
        }
        if (*pbVar9 != 0) {
          uVar8 = *puVar17;
          *(uint *)((int)register0x00000054 + -0x30) = (uint)*pbVar9;
          *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar8;
          uVar7 = puVar14[3];
          *(uint *)((int)register0x00000054 + -0x38) = *puVar1;
          *(uint *)((int)register0x00000054 + -0x34) = uVar7;
          uVar27 = uVar23;
          func_0x0c010400(unaff_r4[5],10,0);
          uVar23 = uVar27;
          in_stack_00000004 = (uint)((ulonglong)uVar27 >> 0x20);
          in_stack_00000000 = (uint)uVar23;
        }
        if (pbVar9[0x8c] != 0) {
          uVar8 = puVar17[0x23];
          *(uint *)((int)register0x00000054 + -0x30) = (uint)pbVar9[0x8c];
          *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar8;
          uVar7 = puVar14[3];
          *(uint *)((int)register0x00000054 + -0x38) = *puVar1;
          *(uint *)((int)register0x00000054 + -0x34) = uVar7;
          uVar27 = uVar23;
          func_0x0c010400(unaff_r4[5],0xb,0);
          uVar23 = uVar27;
          in_stack_00000004 = (uint)((ulonglong)uVar27 >> 0x20);
          in_stack_00000000 = (uint)uVar23;
        }
        uVar7 = *puVar1;
        uVar10 = puVar14[3];
        unaff_r4[0x18] = uVar7;
        unaff_r4[0x19] = uVar10;
        *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
        uVar3 = *(ushort *)(iVar11 + (int)pbVar9 * 2);
        *(uint *)((int)register0x00000054 + -0x38) = uVar7;
        *(uint *)((int)register0x00000054 + -0x34) = uVar10;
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
      puVar14 = puVar1;
    } while (puVar1 != unaff_r4 + 0x2a);
  }
  return;
}

