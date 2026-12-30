// FUN_0c50abb4 @ 0xc50abb4  (thumb)

void FUN_0c50abb4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  ushort *puVar13;
  undefined *puVar14;
  int unaff_r4;
  int unaff_r5;
  uint uVar15;
  int unaff_r7;
  int iVar16;
  int unaff_r11;
  undefined8 uVar17;
  
  do {
    FUN_0c130d20(param_1,param_2,param_3,0x2cd2c54c);
    piVar4 = (int *)FUN_0c99fd64(*(undefined4 *)(unaff_r7 + 0xc));
    if (*(int *)(unaff_r4 + 0x18) == 0) {
      iVar16 = 6;
    }
    else {
      iVar16 = *(int *)(unaff_r4 + 0x18) + -1;
    }
    iVar5 = FUN_0c3fb858();
    if (((iVar5 == 0x11) || (iVar5 = FUN_0c3fb858(), iVar5 == 0x1c)) ||
       (iVar5 = FUN_0c3fb858(), iVar5 == 0x1d)) {
      iVar5 = FUN_0c3fb834();
      if (((iVar5 == 0) && (iVar5 = FUN_0c3fb858(), iVar5 != 0x1b)) &&
         (iVar5 = FUN_0c3fb858(), iVar5 != 6)) {
        bVar2 = true;
        goto LAB_0c50b430;
      }
LAB_0c50abf2:
      uVar6 = Keyboard(0x2010cf10);
      uVar7 = FUN_0c125c38(0x2cbc01c8);
      FUN_0c99fdf8(piVar4,uVar6,uVar7,*(int *)(unaff_r4 + 0x10) + 1);
LAB_0c50ac12:
      uVar6 = Keyboard(0x2010cf10);
      FUN_0c99fdf8(piVar4,uVar6,0x2cc124d0);
      bVar3 = true;
LAB_0c50ac26:
      switch(iVar16) {
      case 0:
        bVar2 = true;
code_r0x0c50bad6:
        uVar6 = Keyboard(0x2010cf10);
        uVar7 = 0x2cbc1b84;
        break;
      case 1:
        bVar2 = true;
code_r0x0c50bac4:
        uVar6 = Keyboard(0x2010cf10);
        uVar7 = 0x2cbc1b90;
        break;
      case 2:
        bVar2 = true;
code_r0x0c50bafa:
        uVar6 = Keyboard(0x2010cf10);
        uVar7 = 0x2cbc1b9c;
        break;
      case 3:
        bVar2 = true;
code_r0x0c50bae8:
        uVar6 = Keyboard(0x2010cf10);
        uVar7 = 0x2cbc1ba8;
        break;
      case 4:
        bVar2 = true;
code_r0x0c50bb0c:
        uVar6 = Keyboard(0x2010cf10);
        uVar7 = 0x2cbc1bb4;
        break;
      case 5:
        bVar2 = true;
code_r0x0c50bab2:
        uVar6 = Keyboard(0x2010cf10);
        uVar7 = 0x2cbc1bc0;
        break;
      case 6:
        bVar2 = true;
code_r0x0c50af5c:
        uVar6 = Keyboard(0x2010cf10);
        uVar7 = 0x2cbc1bcc;
        break;
      default:
        goto LAB_0c50afb4;
      }
      uVar7 = FUN_0c125c38(uVar7);
      FUN_0c99fdf8(piVar4,uVar6,0x2cb417c4,uVar7);
      if (!bVar2) {
LAB_0c50af7c:
        if (bVar3) goto LAB_0c50af84;
        uVar6 = Keyboard(0x2010cf10);
        FUN_0c99fdf8(piVar4,uVar6,0x2cc0f1cc);
        goto LAB_0c50af94;
      }
    }
    else {
      iVar5 = FUN_0c3fb858();
      bVar2 = iVar5 == 8;
      iVar5 = FUN_0c3fb834();
      if (((iVar5 == 0) && (iVar5 = FUN_0c3fb858(), iVar5 != 0x1b)) &&
         (iVar5 = FUN_0c3fb858(), iVar5 != 6)) {
LAB_0c50b430:
        iVar5 = FUN_0c3fb858();
        if (((((((iVar5 == 0x19) || (iVar5 = FUN_0c3fb858(), iVar5 == 3)) ||
               (iVar5 = FUN_0c3fb858(), iVar5 == 4)) ||
              ((iVar5 = FUN_0c3fb858(), iVar5 == 0x1c || (iVar5 = FUN_0c3fb858(), iVar5 == 0x1d))))
             || ((iVar5 = FUN_0c3fb858(), iVar5 == 0x1a ||
                 ((iVar5 = FUN_0c3fb858(), iVar5 == 0x18 || (iVar5 = FUN_0c3fb858(), iVar5 == 0x14))
                 )))) || (iVar5 = FUN_0c3fb858(), iVar5 == 0)) ||
           (iVar5 = FUN_0c3fb858(), iVar5 == 0x1e)) goto LAB_0c50b47a;
        uVar17 = FUN_0c3fb858();
        iVar5 = (int)uVar17;
        if (bVar2) {
          uVar6 = Keyboard(0x2010cf10);
          uVar7 = FUN_0c125c38(0x2cbc01c8);
          FUN_0c99fdf8(piVar4,uVar6,uVar7,*(int *)(unaff_r4 + 0x10) + 1);
          if (iVar5 == 0x25) goto LAB_0c50ac12;
          uVar6 = Keyboard(0x2010cf10);
          FUN_0c99fdf8(piVar4,uVar6,0x2cc0f1cc);
          bVar3 = false;
          goto LAB_0c50ac26;
        }
        bVar3 = iVar5 == 0x25;
        puVar14 = &UNK_0c50bd98;
        switch(iVar16) {
        case 4:
          do {
            iVar5 = 0x12;
            while( true ) {
              while( true ) {
                do {
                  FUN_0c130d20(7,0x2cbf3474,iVar5);
                  uVar6 = *(undefined4 *)(unaff_r7 + 0x14);
                  func_0x0c4c7fa0(uVar6,*(undefined4 *)(iVar5 * 4 + 0x2cd41054));
                  *(undefined4 *)(unaff_r7 + 0x14) = uVar6;
                  func_0x0c4c8ef0(uVar6,unaff_r5,0x14);
                  uVar6 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 0x10));
                  *(undefined2 *)(unaff_r7 + 0x30) = 0xffff;
                  *(undefined1 *)(unaff_r7 + 0x32) = 0xff;
                  func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0x30),0);
                  EsdRegRead(uVar6,0);
                  iVar5 = iRam00000004;
                  *piVar4 = unaff_r4;
                  piVar4[1] = unaff_r4;
                  piVar4[2] = unaff_r4;
                  piVar4[3] = unaff_r4;
                  iVar5 = iVar5 + iVar16;
                  piVar4[4] = unaff_r4;
                  uVar7 = *(undefined4 *)(iVar5 + 0x10);
                  iVar16 = iVar16 + 0x5c;
                  iVar12 = func_0x0c4c85b0(uVar7);
                  iVar12 = iVar12 + -3;
                  if (0x12 < iVar12) {
                    iVar12 = 0x13;
                  }
                  func_0x0c4c8db0(piVar4,uVar7,iVar12);
                  *(int *)(unaff_r7 + 0x4c) = unaff_r4;
                  *(int *)(unaff_r7 + 0x50) = unaff_r4;
                  *(int *)(unaff_r7 + 0x54) = unaff_r4;
                  *(int *)(unaff_r7 + 0x58) = unaff_r4;
                  *(int *)(unaff_r7 + 0x5c) = unaff_r4;
                  uVar7 = *(undefined4 *)(iVar5 + 0x14);
                  iVar5 = func_0x0c4c85b0(uVar7);
                  iVar5 = iVar5 + -3;
                  if (0x12 < iVar5) {
                    iVar5 = 0x13;
                  }
                  func_0x0c4c8db0(unaff_r7 + 0x4c,uVar7,iVar5);
                  func_0x0c4c8980(unaff_r7 + 0x60,0,0x40);
                  FUN_0c12a8bc(unaff_r7 + 0x60,0x40,0x2cbf3468,unaff_r7 + 0x4c);
                  func_0x0c4c9490(uVar6,unaff_r7 + 0x60);
                  func_0x0c4c8830(uVar6,3,0);
                  func_0x0c4c8628(uVar6,0xa8,0x28);
                  func_0x0c4c8ef0(uVar6,*(undefined4 *)(unaff_r7 + 0x14),0x14,0xffffffda);
                  iVar5 = *(int *)(unaff_r7 + 0xc) + 1;
                  *(int *)(unaff_r7 + 0xc) = iVar5;
                  if ((int)(uint)uRam00000000 <= iVar5) {
                    unaff_r11 = *(int *)(unaff_r7 + 4);
                    goto code_r0x0c5cb936;
                  }
                  iVar12 = *(int *)(unaff_r7 + 0xc);
                  uVar6 = func_0x0c4c8d58(*(undefined4 *)(unaff_r7 + 0x10),0);
                  iVar5 = iRam00000004;
                  *(undefined4 *)(unaff_r7 + 0x14) = uVar6;
                  if (*(int *)(iVar5 + iVar16 + 0x24) == 0) {
                    iVar5 = 0x22;
                  }
                  else {
                    iVar5 = FUN_0c12bcd8();
                  }
                  unaff_r5 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 0x10));
                  *(undefined2 *)(unaff_r7 + 0x34) = 0xffff;
                  *(undefined1 *)(unaff_r7 + 0x36) = 0xff;
                  func_0x0c4c8a70(unaff_r5,*(undefined4 *)(unaff_r7 + 0x34),0);
                  EsdRegRead(unaff_r5,0);
                  func_0x0c4c8628(unaff_r5,0x50,0x28);
                  func_0x0c4c8da0(unaff_r5,0xff,0);
                  uVar6 = *(undefined4 *)(iRam00000004 + iVar16 + 0x58);
                  *(undefined4 *)(unaff_r7 + 8) = uVar6;
                  uVar15 = func_0x0c4c85b0(uVar6);
                  if (uVar15 < 7) {
                    func_0x0c4c9490(unaff_r5);
                  }
                  else {
                    func_0x0c4c8d60(unaff_r5,0x2cbf3498,*(int *)(unaff_r7 + 8) + 6);
                  }
                  func_0x0c4c7c08(unaff_r5,10,iVar12 * 0x40 + 0x18);
                } while (iVar5 < 0x23);
                if (0x38 < iVar5) break;
                if (iVar5 < 0x35) {
                  if (iVar5 == 0x31) {
                    iVar5 = 0x14;
                  }
                  else {
                    iVar5 = 0x22;
                  }
                }
                else {
                  iVar5 = 0x14;
                }
              }
              if (iVar5 < 0x3b) break;
              if (iVar5 == 0x12d) {
                iVar5 = 0x15;
              }
              else {
                iVar5 = 0x22;
              }
            }
          } while( true );
        case 5:
          EsdRegRead(unaff_r5);
          func_0x0c4c8628(unaff_r5,0xb6,0x24);
        case 1:
          func_0x0c4c8830(unaff_r5,3);
          func_0x0c4c8da0(unaff_r5,0xff,unaff_r4);
        case 0:
          func_0x0c4c8ef0(unaff_r5,bVar3,0xf,unaff_r4);
          puVar14 = (undefined *)0x2cd410e0;
        case 3:
          func_0x0c4c9490(unaff_r5,*(undefined4 *)(puVar14 + iVar16 * 4));
          uVar17 = 0x2cbf344800000007;
        case 2:
          FUN_0c130d20((int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
code_r0x0c5cb936:
          uVar6 = FUN_0c5c4ec0(uRam2012043c,unaff_r11);
          func_0x0c4c9550(uVar6,0);
          return;
        case 6:
          func_0x0c4c8ef0(piVar4,iVar5,0xd,0);
          func_0x0c4c9490(piVar4,*(undefined4 *)(unaff_r5 + 8));
          return;
        }
        goto LAB_0c50af7c;
      }
LAB_0c50b47a:
      if (bVar2) goto LAB_0c50abf2;
      switch(iVar16) {
      case 0:
        bVar3 = true;
        goto code_r0x0c50bad6;
      case 1:
        bVar3 = true;
        goto code_r0x0c50bac4;
      case 2:
        bVar3 = true;
        goto code_r0x0c50bafa;
      case 3:
        bVar3 = true;
        goto code_r0x0c50bae8;
      case 4:
        bVar3 = true;
        goto code_r0x0c50bb0c;
      case 5:
        bVar3 = true;
        goto code_r0x0c50bab2;
      case 6:
        bVar3 = true;
        goto code_r0x0c50af5c;
      }
LAB_0c50af84:
      uVar6 = Keyboard(0x2010cf10);
      FUN_0c99fdf8(piVar4,uVar6,0x2cc124d0);
LAB_0c50af94:
      uVar6 = Keyboard(0x2010cf10);
      uVar7 = FUN_0c125c38(0x2cbc01c8);
      FUN_0c99fdf8(piVar4,uVar6,uVar7,*(int *)(unaff_r4 + 0x10) + 1);
    }
LAB_0c50afb4:
    *(undefined2 *)(unaff_r7 + 0x54) = 0x9999;
    *(undefined1 *)(unaff_r7 + 0x56) = 0x99;
    FUN_0c99fdcc(piVar4,0,*(undefined4 *)(unaff_r7 + 0x54));
    *(undefined2 *)(unaff_r7 + 0x50) = 0x9999;
    *(undefined1 *)(unaff_r7 + 0x52) = 0x99;
    FUN_0c99fdcc(piVar4,1,*(undefined4 *)(unaff_r7 + 0x50));
    *(undefined2 *)(unaff_r7 + 0x4c) = 0x9999;
    *(undefined1 *)(unaff_r7 + 0x4e) = 0x99;
    FUN_0c99fdcc(piVar4,2,*(undefined4 *)(unaff_r7 + 0x4c));
    if (*(int *)(unaff_r7 + 0x10) == 0) {
      func_0x0c4c9188(piVar4,2,0);
    }
    else {
      func_0x0c4c8ef0(piVar4,*(int *)(unaff_r7 + 0x10),0xe,0);
    }
    uVar1 = *(ushort *)(unaff_r4 + 0x18);
    *(int **)(unaff_r7 + 0x10) = piVar4;
    *(uint *)(unaff_r7 + 8) = (uint)uVar1;
    do {
      uVar6 = func_0x0c4c81e0(*(undefined4 *)(unaff_r7 + 0xc),0);
      func_0x0c4c8628(uVar6,0x148,0x70);
      func_0x0c4c8770(uVar6,0);
      func_0x0c4c91b0(uVar6,0x10);
      *(undefined2 *)(unaff_r7 + 0x44) = 0x2222;
      *(undefined1 *)(unaff_r7 + 0x46) = 0x22;
      func_0x0c4c8cb8(uVar6,*(undefined4 *)(unaff_r7 + 0x44),0);
      func_0x0c4c8500(uVar6,0x18,0);
      func_0x0c4c89c0(uVar6,0);
      func_0x0c4c7c60(uVar6,0);
      func_0x0c4c80a0(uVar6,0);
      func_0x0c4c93c0(uVar6,0);
      uVar7 = func_0x0c4c8f30(uVar6);
      func_0x0c4c8628(uVar7,0x130,0x200007d1);
      iVar16 = **(int **)(unaff_r7 + 0x14) + (unaff_r5 - unaff_r11) * 4;
      iVar16 = FUN_0c503c2c(*(undefined4 *)(iVar16 + 0x14),*(undefined2 *)(iVar16 + 4),0x2011768c,
                            0x32);
      if (iVar16 == 0) {
        FUN_0c4cdc74(*(undefined2 *)(**(int **)(unaff_r7 + 0x14) + (unaff_r5 - unaff_r11) * 4 + 4));
        uVar8 = FUN_0c125c38();
        func_0x0c4c9490(uVar7,uVar8);
      }
      else {
        uVar8 = FUN_0c125c38(0x2011768c);
        func_0x0c4c9490(uVar7,uVar8);
      }
      func_0x0c4c8830(uVar7,1,0);
      FUN_0c3ff898(uVar7,0x2010cf28,0xff,0);
      func_0x0c4c8bf8(uVar7,3);
      func_0x0c4c9188(uVar7,1,0xc,0xd);
      func_0x0c4c8090(uVar7);
      uVar8 = func_0x0c4c79b0(uVar7);
      *(undefined4 *)(unaff_r7 + 4) = uVar8;
      uVar8 = FUN_0c99fd64(uVar6);
      func_0x0c4c7c60(uVar8,0);
      iVar16 = **(int **)(unaff_r7 + 0x14) + (unaff_r5 - unaff_r11) * 4;
      if (*(short *)(iVar16 + 0x1a) == 5) {
        uVar15 = *(uint *)(iVar16 + 0x1c);
        if (uVar15 < 1000) {
          uVar9 = Keyboard(0x2010cef8);
          FUN_0c99fdf8(uVar8,uVar9,0x2cbbd668,uVar15);
          uVar9 = Keyboard(0x2010cef8);
          uVar10 = FUN_0c125c38(0x2cbb399c);
        }
        else {
          uVar17 = FUN_0c67ddb8(uVar15);
          uVar17 = _fusion_center_update_image
                             ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x408f4000);
          uVar9 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x40590000);
          uVar17 = FUN_0c685550(uVar9);
          _fusion_center_update_image((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x40590000);
          uVar9 = FUN_0c67e49c();
          uVar10 = Keyboard(0x2010cef8);
          FUN_0c67ddfc(uVar9);
          FUN_0c99fdf8(uVar8,uVar10,0x2cc1ff78);
          uVar9 = Keyboard(0x2010cef8);
          uVar10 = FUN_0c125c38(0x2cbb36b4);
        }
      }
      else {
        uVar9 = Keyboard(0x2010cef8);
        FUN_0c99fdf8(uVar8,uVar9,0x2cbbd668,
                     *(undefined2 *)
                      (**(int **)(unaff_r7 + 0x14) + (unaff_r5 - unaff_r11) * 4 + 0x1c));
        uVar9 = Keyboard(0x2010cef8);
        uVar10 = FUN_0c125c54(0x2cbb3cd0,0x2cbb3cbc,1);
      }
      FUN_0c99fdf8(uVar8,uVar9,0x2cb4c0ac,uVar10);
      func_0x0c4c8ef0(uVar8,uVar7,0xd);
      *(undefined2 *)(unaff_r7 + 0x40) = 0x9999;
      *(undefined1 *)(unaff_r7 + 0x42) = 0x99;
      FUN_0c99fdcc(uVar8,0,*(undefined4 *)(unaff_r7 + 0x40));
      *(undefined2 *)(unaff_r7 + 0x3c) = 0x9999;
      *(undefined1 *)(unaff_r7 + 0x3e) = 0x99;
      FUN_0c99fdcc(uVar8,1,*(undefined4 *)(unaff_r7 + 0x3c));
      uVar9 = func_0x0c4c8f30(uVar6);
      FUN_0c12a8bc(unaff_r7 + 0x90,0x10,0x2cbbd668,
         *(undefined2 *)(**(int **)(unaff_r7 + 0x14) + (unaff_r5 - unaff_r11) * 4 + 0x18));
      func_0x0c4c9490(uVar9,unaff_r7 + 0x90);
      *(undefined1 *)(unaff_r7 + 0x3a) = 0x99;
      *(undefined2 *)(unaff_r7 + 0x38) = 0x9999;
      func_0x0c4c8a70(uVar9,*(undefined4 *)(unaff_r7 + 0x38),0);
      uVar10 = Keyboard(0x2010cef8);
      func_0x0c4c8e78(uVar9,uVar10,0);
      func_0x0c4c8420(uVar9,0x200007d1);
      uVar10 = func_0x0c4c8f30(uVar6);
      uVar11 = FUN_0c125c38(0x2cbc1bd8);
      func_0x0c4c8d60(uVar10,0x2cb417c4,uVar11);
      *(undefined1 *)(unaff_r7 + 0x36) = 0x99;
      *(undefined2 *)(unaff_r7 + 0x34) = 0x9999;
      func_0x0c4c8a70(uVar10,*(undefined4 *)(unaff_r7 + 0x34),0);
      uVar11 = Keyboard(0x2010cef8);
      func_0x0c4c8e78(uVar10,uVar11,0);
      func_0x0c4c8420(uVar10,0x200007d1);
      func_0x0c4c8ef0(uVar6,*(undefined4 *)(unaff_r7 + 0x10),0xe,0);
      func_0x0c4c8090(uVar8);
      func_0x0c4c8090(uVar9);
      func_0x0c4c8090(uVar10);
      iVar16 = func_0x0c4c8100(uVar9);
      uVar11 = func_0x0c4c8100(uVar10);
      *(undefined4 *)(unaff_r7 + 0x10) = uVar11;
      iVar5 = func_0x0c4c8100(uVar8);
      if (iVar16 + *(int *)(unaff_r7 + 0x10) + 0xc + iVar5 < 0x12d) {
        iVar16 = func_0x0c4c8100(uVar10);
        func_0x0c4c8bf8(uVar10,4);
        func_0x0c4c8ef0(uVar9,uVar7,0xf,-0xc - iVar16);
        func_0x0c4c8ef0(uVar10,uVar9,0x14,0xc);
        iVar16 = FUN_0c3fb834();
      }
      else {
        func_0x0c4c8ef0(uVar9,uVar8,0xd);
        func_0x0c4c8ef0(uVar10,uVar9,0x14,0xc);
        iVar16 = func_0x0c4c79b0(uVar9);
        if (*(int *)(unaff_r7 + 4) < 0x30) {
          iVar16 = iVar16 + 0x30;
        }
        else {
          iVar16 = iVar16 + *(int *)(unaff_r7 + 4);
        }
        func_0x0c4c80e8(uVar6,iVar16 + 0x48);
        func_0x0c4c8420(uVar10,0x104);
        func_0x0c4c8bf8(uVar10,3);
        iVar16 = FUN_0c3fb834();
      }
      if (iVar16 != 0) {
        __proto__(uVar6);
      }
      unaff_r11 = unaff_r11 + 1;
      puVar13 = (ushort *)**(undefined4 **)(unaff_r7 + 0x14);
      if ((int)(uint)*puVar13 <= unaff_r11) {
        return;
      }
      *(undefined4 *)(unaff_r7 + 0x10) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(puVar13 + unaff_r11 * 0xe + 10);
      *(undefined4 *)(unaff_r7 + 0x84) = 0;
      unaff_r4 = FUN_0c134990(unaff_r7 + 0x80);
      unaff_r5 = unaff_r11 * 8;
    } while (*(int *)(unaff_r4 + 0x18) == *(int *)(unaff_r7 + 8));
    param_1 = 6;
    param_3 = 0x2cb7aa24;
    param_2 = 0x2cbc1b5c;
  } while( true );
}


