// shutter_start_vibration @ 0xc13ee34  (thumb)

int shutter_start_vibration(void)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  int unaff_r6;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  undefined4 *puVar18;
  uint uVar19;
  undefined1 *puVar20;
  undefined8 unaff_d8;
  int in_stack_0000025c;
  int in_stack_00000260;
  uint in_stack_00000278;
  char *in_stack_0000027c;
  int in_stack_00000320;
  int in_stack_0000036c;
  int in_stack_00000374;
  uint in_stack_00000378;
  byte in_stack_0000038c;
  char in_stack_0000039d;
  
  uVar14 = (uint)*(byte *)(unaff_r6 + 0xc);
  iVar3 = func_0x0c068350(10,0x4000,0x2c657c1f,0x2c657c1c);
  if ((iVar3 < 0) || (0x3fff < iVar3)) {
LAB_0c13f28e:
    on_create();
  }
  else {
    uVar12 = 0x4000 - iVar3;
    iVar3 = iVar3 + *(int *)(uVar14 + 0xc);
    uVar4 = func_0x0c068350(iVar3,uVar12,0x2c657c39,0x2c657c1c);
    if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
    uVar12 = uVar12 - uVar4;
    iVar3 = iVar3 + uVar4;
    uVar4 = in_stack_00000278;
    if (0x20 < in_stack_00000278) {
      uVar4 = 0x1c;
    }
    iVar5 = iVar3;
    uVar19 = uVar12;
    for (uVar15 = 0; uVar15 != uVar4; uVar15 = uVar15 + 1) {
      if (((uVar15 != 0) || (uVar4 == 1)) || (*in_stack_0000027c != '\0')) {
        uVar6 = func_0x0c068350(iVar5,uVar19,0x2c657c50,in_stack_0000027c[uVar15]);
        if (((int)uVar6 < 0) || (uVar19 <= uVar6)) goto LAB_0c13f28e;
        uVar19 = uVar19 - uVar6;
        iVar5 = iVar5 + uVar6;
      }
    }
    if (uVar15 != in_stack_00000278) {
      uVar4 = func_0x0c068350(iVar5,uVar19,0x2c695e2d);
      if (((int)uVar4 < 0) || (uVar19 <= uVar4)) goto LAB_0c13f28e;
      uVar19 = uVar19 - uVar4;
    }
    uVar4 = uVar12 - uVar19;
    if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
    iVar3 = iVar3 + uVar4;
    uVar4 = func_0x0c068350(iVar3,uVar19,0x2c657c57,0x2c657c1c);
    if (((int)uVar4 < 0) || (uVar19 <= uVar4)) goto LAB_0c13f28e;
    uVar19 = uVar19 - uVar4;
    iVar3 = iVar3 + uVar4;
    uVar4 = func_0x0c0a7a10(iVar3,uVar19,&stack0x000002a4);
    if (((int)uVar4 < 0) || (uVar19 <= uVar4)) goto LAB_0c13f28e;
    uVar19 = uVar19 - uVar4;
    iVar3 = iVar3 + uVar4;
    uVar4 = func_0x0c068350(iVar3,uVar19,0x2c657c6f,0x2c657c1c);
    if (((int)uVar4 < 0) || (uVar19 <= uVar4)) goto LAB_0c13f28e;
    uVar19 = uVar19 - uVar4;
    iVar3 = uVar4 + iVar3;
    uVar4 = func_0x0c0a7a10(iVar3,uVar19,&stack0x000002c4);
    if (((int)uVar4 < 0) || (uVar19 <= uVar4)) goto LAB_0c13f28e;
    uVar19 = uVar19 - uVar4;
    iVar3 = iVar3 + uVar4;
    uVar4 = func_0x0c068350(iVar3,uVar19,0x2c657c87,0x2c657c1c);
    if (((int)uVar4 < 0) || (uVar19 <= uVar4)) goto LAB_0c13f28e;
    uVar19 = uVar19 - uVar4;
    iVar3 = iVar3 + uVar4;
    uVar4 = func_0x0c068350(iVar3,uVar19,0x2c657cbc,0x2c657c1c);
    if (((int)uVar4 < 0) || (uVar19 <= uVar4)) goto LAB_0c13f28e;
    uVar19 = uVar19 - uVar4;
    iVar3 = iVar3 + uVar4;
    uVar4 = func_0x0c068350(iVar3,uVar19,0x2c657cf1);
    if (((int)uVar4 < 0) || (uVar19 <= uVar4)) goto LAB_0c13f28e;
    uVar19 = uVar19 - uVar4;
    iVar3 = iVar3 + uVar4;
    iVar5 = func_0x0c0a3130(&stack0x00000280);
    if (iVar5 == 0) {
      uVar4 = func_0x0c068350(iVar3,uVar19,0x2c657ae6);
    }
    else {
      uVar4 = func_0x0c068350(iVar3,uVar19,0x2c64bb12);
    }
    if (((int)uVar4 < 0) || (uVar19 <= uVar4)) goto LAB_0c13f28e;
    uVar12 = uVar19 - uVar4;
    if (in_stack_0000039d == '\x06') {
      uVar4 = func_0x0c068350(uVar4 + iVar3,uVar12,0x2c657d09);
      if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
      uVar12 = uVar12 - uVar4;
    }
    uVar4 = uVar19 - uVar12;
    if (((int)uVar4 < 0) || (uVar19 <= uVar4)) goto LAB_0c13f28e;
    if (in_stack_00000320 == 0) {
      uVar8 = 0x2c657aea;
    }
    else {
      uVar8 = *(undefined4 *)(in_stack_00000320 + 4);
    }
    uVar19 = func_0x0c068350(uVar14 + 0x1c,0x12,0x2c657d20,uVar8);
    if (0x11 < uVar19) goto LAB_0c13f28e;
    func_0x0c0ae6fc(&stack0x00000320);
    uVar19 = func_0x0c068350(iVar3 + uVar4,uVar12,0x2c657d2c,0x2c657c1c);
    if (((int)uVar19 < 0) || (uVar12 <= uVar19)) goto LAB_0c13f28e;
    uVar12 = uVar12 - uVar19;
    puVar13 = (undefined1 *)(iVar3 + uVar4 + uVar19);
    if (in_stack_0000036c << 0x17 < 0) {
      uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657d3e,0x2c657c1c);
      if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
      uVar12 = uVar12 - uVar4;
      puVar13 = puVar13 + uVar4;
      if (0 < in_stack_00000374) {
        uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657d5b,in_stack_00000374 + -1);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
    }
    if (in_stack_0000036c << 0x1a < 0) {
      uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657d6c,0x2c657c1c);
      if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
      uVar12 = uVar12 - uVar4;
      puVar13 = puVar13 + uVar4;
      puVar20 = &stack0x0000034c;
      do {
        func_0x0c4349c0(uVar14 + 0x30,0,0x28);
        iVar3 = func_0x0c0a7890(puVar20,uVar14 + 0x30);
        if (iVar3 == 0) {
          iVar3 = *(int *)(uVar14 + 0x30);
          if (iVar3 < 3) {
            if (iVar3 < 1) {
              if (iVar3 != 0) goto LAB_0c13f1e4;
              uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657dab,0x2c657c1c);
              if ((-1 < (int)uVar4) && (uVar4 < uVar12)) {
                uVar12 = uVar12 - uVar4;
                puVar13 = puVar13 + uVar4;
                if ((*(int *)(uVar14 + 0x44) == 8) &&
                   (iVar3 = func_0x0c06674e(0x2c62adfd,*(undefined4 *)(uVar14 + 0x48)), iVar3 == 0))
                goto LAB_0c13f3ec;
                uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657dbe,0x2c657c1c);
                if ((-1 < (int)uVar4) && (uVar4 < uVar12)) {
                  uVar12 = uVar12 - uVar4;
                  uVar19 = func_0x0c068350(puVar13 + uVar4,uVar12,0x2c657de0,0x2c657c1c);
                  if ((-1 < (int)uVar19) && (uVar19 < uVar12)) {
                    *(undefined1 **)(uVar14 + 4) = puVar13 + uVar4 + uVar19;
                    *(uint *)(uVar14 + 8) = uVar12 - uVar19;
                    if ((-1 < (int)(uVar12 - uVar19)) && (*(int *)(uVar14 + 0x44) != 0)) {
                      iVar3 = *(int *)(uVar14 + 4);
                      uVar12 = *(uint *)(uVar14 + 8);
                      uVar4 = 0;
                      while (*(char *)(*(int *)(uVar14 + 0x48) + uVar4) != -0x80) {
                        uVar19 = 0;
                        do {
                          uVar15 = (uint)*(byte *)(*(int *)(uVar14 + 0x48) + uVar4);
                          uVar19 = uVar15 & 0x7f | uVar19 << 7;
                          if (-1 < (int)(uVar15 << 0x18)) {
                            if (*(uint *)(uVar14 + 8) == uVar12) {
                              if (uVar19 < 0x50) {
                                if (uVar19 < 0x28) {
                                  uVar8 = 0x30;
                                }
                                else {
                                  uVar8 = 0x31;
                                }
                              }
                              else {
                                uVar8 = 0x32;
                              }
                              uVar15 = func_0x0c068350(iVar3,uVar12,0x2c657e09,uVar8);
                            }
                            else {
                              uVar15 = func_0x0c068350(iVar3,uVar12,0x2c657e0b,uVar19);
                            }
                            if (((int)uVar15 < 2) || (uVar12 <= uVar15)) goto LAB_0c13f28e;
                            uVar19 = 0;
                            uVar12 = uVar12 - uVar15;
                            iVar3 = iVar3 + uVar15;
                          }
                          uVar4 = uVar4 + 1;
                          if (*(uint *)(uVar14 + 0x44) <= uVar4) {
                            if (uVar19 != 0) goto LAB_0c13f28e;
                            uVar4 = *(uint *)(uVar14 + 8) - uVar12;
                            if (((int)uVar4 < 0) || (*(uint *)(uVar14 + 8) <= uVar4))
                            goto LAB_0c13f28e;
                            iVar3 = *(int *)(uVar14 + 4) + uVar4;
                            uVar4 = func_0x0c068350(iVar3,uVar12,0x2c657e0f,0x2c657c1c);
                            if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
                            uVar12 = uVar12 - uVar4;
                            puVar13 = (undefined1 *)(iVar3 + uVar4);
                            uVar4 = 0;
                            goto LAB_0c13f3e4;
                          }
                          if (0x1ffffff < uVar19) goto LAB_0c13f28e;
                        } while (uVar19 != 0);
                      }
                    }
                  }
                }
              }
              goto LAB_0c13f28e;
            }
            uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657e5c,0x2c657c1c);
            if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
            uVar12 = uVar12 - uVar4;
            puVar13 = puVar13 + uVar4;
            if (uVar12 <= *(uint *)(uVar14 + 0x38)) {
              *puVar13 = 0;
              goto LAB_0c13f28e;
            }
          }
          else {
            if (iVar3 != 6) goto LAB_0c13f1e4;
            uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657e38,0x2c657c1c);
            if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
            uVar12 = uVar12 - uVar4;
            puVar13 = puVar13 + uVar4;
            if (uVar12 <= *(uint *)(uVar14 + 0x38)) {
              *puVar13 = 0;
              goto LAB_0c13f28e;
            }
          }
          func_0x0c4349f0(puVar13,*(undefined4 *)(uVar14 + 0x3c));
          puVar13 = puVar13 + *(int *)(uVar14 + 0x38);
          uVar12 = uVar12 - *(int *)(uVar14 + 0x38);
        }
        else {
          if (iVar3 == -0x2080) {
LAB_0c13f1e4:
            uVar8 = 0x2c657d83;
          }
          else {
            uVar8 = 0x2c657d98;
          }
          uVar4 = func_0x0c068350(puVar13,uVar12,uVar8,0x2c657c1c);
          if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
          uVar12 = uVar12 - uVar4;
          puVar13 = puVar13 + uVar4;
        }
LAB_0c13f3ec:
        puVar20 = *(undefined1 **)(puVar20 + 0xc);
      } while (puVar20 != (undefined1 *)0x0);
      *puVar13 = 0;
    }
    if (in_stack_0000036c << 0xf < 0) {
      uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657e69,0x2c657c1c);
      if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
      uVar12 = uVar12 - uVar4;
      uVar8 = 0x2c62996e;
      puVar13 = puVar13 + uVar4;
      if ((char)in_stack_0000038c < '\0') {
        uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657e81,0x2c62996e);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((in_stack_0000038c & 0x40) != 0) {
        uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657e8e,uVar8);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((in_stack_0000038c & 0x20) != 0) {
        uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657e9b,uVar8);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((in_stack_0000038c & 0x10) != 0) {
        uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657ea3,uVar8);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((in_stack_0000038c & 8) != 0) {
        uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657eb4,uVar8);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((in_stack_0000038c & 4) != 0) {
        uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657ebf,uVar8);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((in_stack_0000038c & 2) != 0) {
        uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657ec8,uVar8);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((in_stack_0000038c & 1) != 0) {
        uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657ed3,uVar8);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
    }
    if (in_stack_0000036c << 0x1d < 0) {
      uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657ee7,0x2c657c1c);
      if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
      uVar8 = 0x2c62996e;
      uVar12 = uVar12 - uVar4;
      puVar13 = puVar13 + uVar4;
      if ((in_stack_00000378 & 0x80) != 0) {
        uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657eff,0x2c62996e);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((in_stack_00000378 & 0x40) != 0) {
        uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657f13,uVar8);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((in_stack_00000378 & 0x20) != 0) {
        uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657f25,uVar8);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((in_stack_00000378 & 0x10) != 0) {
        uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657f38,uVar8);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((in_stack_00000378 & 8) != 0) {
        uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657f4c,uVar8);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((in_stack_00000378 & 4) != 0) {
        uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657f5c,uVar8);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((in_stack_00000378 & 2) != 0) {
        uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657f6c,uVar8);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((in_stack_00000378 & 1) != 0) {
        uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657f77,uVar8);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((in_stack_00000378 & 0x8000) != 0) {
        uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657f87,uVar8);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
    }
    if (in_stack_0000036c << 0x14 < 0) {
      uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657f97,0x2c657c1c);
      if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
      uVar8 = 0x2c62996e;
      uVar12 = uVar12 - uVar4;
      puVar13 = puVar13 + uVar4;
      puVar20 = &stack0x0000037c;
      do {
        piVar16 = (int *)0x2c658f18;
        while ((*piVar16 != 0 &&
               ((piVar16[1] != *(int *)(puVar20 + 4) ||
                (iVar3 = func_0x0c06674e(*piVar16,*(undefined4 *)(puVar20 + 8)), iVar3 != 0))))) {
          piVar16 = piVar16 + 4;
        }
        uVar4 = func_0x0c068350(puVar13,uVar12,0x2c77db45,uVar8);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        puVar20 = *(undefined1 **)(puVar20 + 0xc);
        uVar8 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      } while (puVar20 != (undefined1 *)0x0);
    }
    if (in_stack_0000036c << 0x1c < 0) {
      uVar4 = func_0x0c068350(puVar13,uVar12,0x2c657faf,0x2c657c1c);
      if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
      uVar8 = 0x2c62996e;
      uVar12 = uVar12 - uVar4;
      puVar13 = puVar13 + uVar4;
      puVar20 = &stack0x0000035c;
      do {
        piVar16 = (int *)0x2c658ef8;
        while ((*piVar16 != 0 &&
               ((piVar16[1] != *(int *)(puVar20 + 4) ||
                (iVar3 = func_0x0c06674e(*piVar16,*(undefined4 *)(puVar20 + 8)), iVar3 != 0))))) {
          piVar16 = piVar16 + 4;
        }
        uVar4 = func_0x0c068350(puVar13,uVar12,0x2c77db45,uVar8);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        puVar20 = *(undefined1 **)(puVar20 + 0xc);
        uVar8 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      } while (puVar20 != (undefined1 *)0x0);
    }
    uVar4 = func_0x0c068350(puVar13,uVar12,0x2c62929c);
    if ((((int)uVar4 < 0) || (uVar12 <= uVar4)) || ((int)((uVar4 - uVar12) + 0x4000) < 1))
    goto LAB_0c13f28e;
    on_create();
  }
  (*pcRam200a19cc)(*(undefined4 *)(uVar14 + 0xc));
  if ((int)((ulonglong)unaff_d8 >> 0x20) == 0) goto LAB_0c13ecce;
  if ((in_stack_00000260 == 0) || (in_stack_0000025c == 0)) {
    FUN_0c12f298();
    return 0x5a;
  }
  iVar3 = (*pcRam200a19c8)(1,0x154);
  if (iVar3 == 0) {
    return 0x1b;
  }
  uVar4 = (*pcRam200a19d0)(0x826);
  if (uVar4 == 0) {
LAB_0c13fc88:
    iVar17 = 0x1b;
  }
  else {
    func_0x0c0b4bf8(iVar3);
    iVar5 = func_0x0c0bacf4(iVar3,in_stack_00000260,in_stack_0000025c);
    if (iVar5 == 0) {
      puVar18 = (undefined4 *)(iVar3 + 0xcc);
      *(uint *)(uVar14 + 0x1c) = uVar4 + 0x826;
      iVar5 = func_0x0c0ae710(puVar18);
      if (iVar5 == 1) {
        uVar8 = func_0x0c09edfc(*puVar18,*(undefined4 *)(iVar3 + 0xd0));
        func_0x0c484654(uVar14 + 0x30);
        iVar5 = func_0x0c450836(uVar8,0,uVar14 + 0x30);
        if ((iVar5 == 0) &&
           (iVar17 = func_0x0c0a7310(uVar14 + 0x1c,uVar4,uVar14 + 0x30), iVar5 = iVar17, -1 < iVar17
           )) {
          iVar5 = func_0x0c450836(uVar8,uVar14 + 0x30,0);
          if ((iVar5 == 0) &&
             (iVar5 = func_0x0c0a7310(uVar14 + 0x1c,uVar4,uVar14 + 0x30), -1 < iVar5)) {
            iVar17 = iVar17 + iVar5;
          }
        }
        else {
          iVar17 = 0;
        }
        func_0x0c484664(uVar14 + 0x30);
        if ((-1 < iVar5) && (iVar5 = func_0x0c0a7224(uVar14 + 0x1c,uVar4,iVar17), -1 < iVar5)) {
          iVar9 = *(int *)(uVar14 + 0x1c);
          if (0 < (int)(iVar9 - uVar4)) {
            *(int *)(uVar14 + 0x1c) = iVar9 + -1;
            *(undefined1 *)(iVar9 + -1) = 0x30;
            uVar15 = iVar5 + iVar17 + 1;
joined_r0x0c13fcd2:
            uVar19 = uVar15;
            if (-1 < (int)uVar19) goto LAB_0c13fadc;
          }
        }
      }
      else if (iVar5 == 2) {
        iVar5 = func_0x0c09ee1a(*puVar18,*(undefined4 *)(iVar3 + 0xd0));
        uVar12 = func_0x0c4848e6(iVar5 + 4);
        iVar17 = func_0x0c09f9cc(iVar5);
        if (iVar17 == 2) {
          if (0x85 < uVar12) goto LAB_0c13f93c;
          uVar15 = func_0x0c484948(iVar5 + 0x88,uVar14 + 0x30,uVar12);
          if (uVar15 != 0) goto joined_r0x0c13fcd2;
          iVar17 = 0;
          uVar19 = uVar12;
        }
        else {
          iVar17 = -0x4e80;
          uVar19 = 0;
        }
        iVar9 = func_0x0c09f9cc(iVar5);
        if (iVar9 == 1) {
          iVar17 = func_0x0c484b22(iVar5 + 0xa0,0);
          if (iVar17 == 0) {
            *(undefined1 *)(uVar14 + 0x30) = 0;
            uVar19 = 1;
          }
          else {
            uVar19 = uVar12 * 2 + 1;
            if (0x85 < uVar19) goto LAB_0c13f93c;
            *(undefined1 *)(uVar14 + 0x30) = 4;
            uVar15 = func_0x0c48495a(iVar5 + 0x88,uVar14 + 0x31,uVar12);
            if ((uVar15 != 0) ||
               (uVar15 = func_0x0c48495a(iVar5 + 0x94,uVar12 + uVar14 + 0x31,uVar12), uVar15 != 0))
            goto joined_r0x0c13fcd2;
          }
        }
        else if (iVar17 != 0) goto LAB_0c13f93c;
        uVar12 = *(uint *)(uVar14 + 0x1c);
        if ((uVar4 <= uVar12) && (uVar19 <= uVar12 - uVar4)) {
          *(uint *)(uVar14 + 0x1c) = uVar12 - uVar19;
          func_0x0c4349f0(uVar12 - uVar19,uVar14 + 0x30,uVar19);
LAB_0c13fadc:
          iVar5 = *(int *)(uVar14 + 0x1c);
          if (0 < (int)(iVar5 - uVar4)) {
            iVar17 = 0;
            *(int *)(uVar14 + 0x1c) = iVar5 + -1;
            *(undefined1 *)(iVar5 + -1) = 0;
            iVar5 = func_0x0c0a7224(uVar14 + 0x1c,uVar4,uVar19 + 1);
            if ((-1 < iVar5) && (iVar9 = *(int *)(uVar14 + 0x1c), 0 < (int)(iVar9 - uVar4))) {
              *(int *)(uVar14 + 0x1c) = iVar9 + -1;
              *(undefined1 *)(iVar9 + -1) = 3;
              uVar12 = func_0x0c0ae710(puVar18);
              if (uVar12 != 2) {
LAB_0c13fb48:
                piVar16 = (int *)0x2c62ac78;
LAB_0c13fb4a:
                iVar9 = *piVar16;
                if (iVar9 != 0) {
                  if (*(byte *)(piVar16 + 4) != uVar12) goto LAB_0c13fce4;
                  iVar10 = piVar16[1];
                  if (iVar17 == 0) {
                    *(int *)(uVar14 + 0xc) = iVar10;
                    iVar17 = func_0x0c0a7224(uVar14 + 0x1c,uVar4,0);
                    if ((iVar17 < 0) ||
                       (iVar11 = *(int *)(uVar14 + 0x1c), (int)(iVar11 - uVar4) < 1))
                    goto LAB_0c13f93c;
                    *(int *)(uVar14 + 0x1c) = iVar11 + -1;
                    iVar17 = iVar17 + 1;
                    iVar10 = *(int *)(uVar14 + 0xc);
                    *(undefined1 *)(iVar11 + -1) = 5;
                    if (iVar17 < 0) goto LAB_0c13f93c;
                  }
                  iVar9 = func_0x0c0a7398(uVar14 + 0x1c,uVar4,iVar9,iVar10);
                  if (-1 < iVar9) {
                    iVar10 = func_0x0c0a7224(uVar14 + 0x1c,uVar4,iVar17 + iVar9);
                    if (-1 < iVar10) {
                      iVar11 = *(int *)(uVar14 + 0x1c);
                      if (0 < (int)(iVar11 - uVar4)) {
                        iVar10 = iVar10 + iVar17 + iVar9 + 1;
                        *(int *)(uVar14 + 0x1c) = iVar11 + -1;
                        *(undefined1 *)(iVar11 + -1) = 0x30;
                        if (-1 < iVar10) {
                          iVar10 = uVar19 + 2 + iVar5 + iVar10;
                          iVar5 = func_0x0c0a7224(uVar14 + 0x1c,uVar4,iVar10);
                          if (-1 < iVar5) {
                            if (0 < (int)(*(int *)(uVar14 + 0x1c) - uVar4)) {
                              uVar12 = iVar5 + iVar10 + 1;
                              *(undefined1 *)(*(int *)(uVar14 + 0x1c) + -1) = 0x30;
                              if (0 < (int)uVar12) {
                                iVar17 = (0x826 - uVar12) + uVar4;
                                *(undefined4 *)(uVar14 + 0x18) = 0;
                                iVar5 = func_0x0c066608();
                                if (iVar5 == 0) {
                                  if (*(int *)(iRam200a1a08 + 0x5c) == 0) goto LAB_0c13f944;
                                  iVar5 = (*pcRam200a19d0)(0x20);
                                  if (iVar5 == 0) goto LAB_0c13fc88;
                                  iVar17 = (**(code **)(iRam200a1a08 + 0x5c))
                                                     (iVar17,uVar12,iVar5,0x20);
                                  if (iVar17 != 0) goto LAB_0c13fd9c;
                                  iVar17 = func_0x0c12c690(iVar5,0x20,uVar14 + 0x30,uVar14 + 0x1c);
                                  (*pcRam200a19cc)(iVar5);
                                  if (iVar17 != 0) goto LAB_0c13fd9c;
                                  uVar8 = *(undefined4 *)(uVar14 + 0x30);
                                  on_create();
                                  iVar5 = func_0x0c434888();
                                  pcVar2 = pcRam200a19d0;
                                  *(int *)(uVar14 + 0xc) = iVar5 + 1;
                                  iVar5 = (*pcVar2)(iVar5 + 1);
                                  if (iVar5 == 0) {
                                    (*pcRam200a19cc)(uVar8);
                                    goto LAB_0c13fc88;
                                  }
                                  func_0x0c4349f0();
                                  iVar9 = iVar5;
                                  goto LAB_0c13fd50;
                                }
                                iVar5 = func_0x0c064ea8();
                                if (iVar5 == 0) goto LAB_0c13f944;
                                iVar9 = func_0x0c06b6bc(iVar5,0,2);
                                if (iVar9 != 0) {
LAB_0c13ff22:
                                  iVar17 = 0x5a;
                                  iVar9 = 0;
                                  goto LAB_0c13fe6a;
                                }
                                uVar19 = func_0x0c06b5f2(iVar5);
                                iVar9 = func_0x0c06b6bc(iVar5,0);
                                if ((((iVar9 != 0) || (0x100000 < uVar19)) || (uVar19 < uVar12)) ||
                                   (iVar9 = (*pcRam200a19d0)(uVar19 + 1), iVar9 == 0))
                                goto LAB_0c13ff22;
                                iVar10 = func_0x0c069f18(iVar9,uVar19,1,iVar5);
                                if (iVar10 != 1) goto LAB_0c13ff2a;
                                if (uVar12 == uVar19) {
                                  iVar17 = func_0x0c06674e(iVar17,iVar9,uVar12);
                                  if (iVar17 == 0) {
                                    iVar17 = 0;
                                  }
                                  else {
                                    iVar17 = 0x5a;
                                  }
                                  goto LAB_0c13fe6a;
                                }
                                *(undefined1 *)(iVar9 + uVar19) = 0;
                                iVar10 = func_0x0c06683a(iVar9,0x2c62a338);
                                if ((iVar10 == 0) ||
                                   ((iVar10 = iVar10 - iVar9, iVar10 != 0 &&
                                    (*(char *)(iVar9 + iVar10 + -1) != '\n')))) goto LAB_0c13ff2a;
                                uVar19 = iVar10 + 0x1a;
                                iVar10 = func_0x0c06683a(iVar9 + uVar19,0x2c6580a5);
                                pcVar2 = pcRam200a19d0;
                                if (iVar10 == 0) goto LAB_0c13ff2a;
                                *(int *)(uVar14 + 0xc) = iVar10 - iVar9;
                                iVar10 = (*pcVar2)((1 - uVar19) + (iVar10 - iVar9));
                                if (iVar10 == 0) goto LAB_0c13ff2a;
                                iVar11 = 0;
                                uVar15 = *(uint *)(uVar14 + 0xc);
                                for (; pcVar7 = (char *)(iVar10 + iVar11), uVar19 < uVar15;
                                    uVar19 = uVar19 + 1) {
                                  cVar1 = *(char *)(iVar9 + uVar19);
                                  if ((cVar1 != '\n') && (cVar1 != '\r')) {
                                    iVar11 = iVar11 + 1;
                                    *pcVar7 = cVar1;
                                  }
                                }
                                *pcVar7 = '\0';
                                iVar11 = FUN_0c12df80(iVar10,uVar14 + 0x18,uVar14 + 0x30);
                                (*pcRam200a19cc)(iVar10);
                                if ((iVar11 == 0) && (uVar12 == *(uint *)(uVar14 + 0x30))) {
                                  iVar10 = func_0x0c06674e(iVar17,*(undefined4 *)(uVar14 + 0x18),
                                                           uVar12);
                                  iVar17 = 0;
                                  if (iVar10 != 0) {
                                    iVar17 = 0x5a;
                                  }
                                }
                                else {
LAB_0c13ff2a:
                                  iVar17 = 0x5a;
                                }
LAB_0c13fe6a:
                                (*pcRam200a19cc)(iVar9);
                                (*pcRam200a19cc)(*(undefined4 *)(uVar14 + 0x18));
                                func_0x0c06a1e0(iVar5);
                                goto LAB_0c13fd9c;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                goto LAB_0c13f93c;
              }
              pcVar7 = (char *)func_0x0c09ee1a(*puVar18,*(undefined4 *)(iVar3 + 0xd0));
              for (piVar16 = (int *)0x2c62aafc; *piVar16 != 0; piVar16 = piVar16 + 5) {
                if ((char)piVar16[4] == *pcVar7) {
                  iVar17 = func_0x0c0a7398(uVar14 + 0x1c,uVar4,*piVar16,piVar16[1]);
                  if (-1 < iVar17) goto LAB_0c13fb48;
                  break;
                }
              }
            }
          }
        }
      }
    }
LAB_0c13f93c:
    FUN_0c12f298();
LAB_0c13f944:
    iVar17 = 0x5a;
  }
  goto LAB_0c13fd9c;
LAB_0c13f3e4:
  if (*(uint *)(uVar14 + 0x50) <= uVar4) goto LAB_0c13f3ec;
  uVar19 = func_0x0c068350(puVar13,uVar12,0x2c6e736b,
                           *(undefined1 *)(*(int *)(uVar14 + 0x54) + uVar4));
  if (((int)uVar19 < 0) || (uVar12 <= uVar19)) goto LAB_0c13f28e;
  uVar12 = uVar12 - uVar19;
  puVar13 = puVar13 + uVar19;
  uVar4 = uVar4 + 1;
  goto LAB_0c13f3e4;
LAB_0c13fce4:
  piVar16 = piVar16 + 5;
  goto LAB_0c13fb4a;
  while( true ) {
    *puVar13 = 0x3b;
    iVar9 = func_0x0c06683a(puVar13,0x2c65809c);
    if (iVar9 == 0) break;
LAB_0c13fd50:
    *(int *)(uVar14 + 0xc) = iVar9;
    puVar13 = (undefined1 *)func_0x0c06683a(iVar9,0x2c65809b);
    iVar9 = *(int *)(uVar14 + 0xc);
    if (puVar13 != (undefined1 *)0x0) {
      *puVar13 = 0;
    }
    iVar9 = iVar9 + 8;
    *(int *)(uVar14 + 0xc) = iVar9;
    iVar9 = func_0x0c434888(iVar9);
    if ((iVar9 == *(int *)(uVar14 + 0x1c)) &&
       (iVar9 = func_0x0c06674e(uVar8,*(undefined4 *)(uVar14 + 0xc),iVar9), iVar9 == 0))
    goto LAB_0c13fd8e;
    if (puVar13 == (undefined1 *)0x0) break;
  }
  iVar17 = 0x5a;
LAB_0c13fd8e:
  (*pcRam200a19cc)(uVar8);
  (*pcRam200a19cc)(iVar5);
LAB_0c13fd9c:
  func_0x0c0b4c08(iVar3);
  (*pcRam200a19cc)(iVar3);
  (*pcRam200a19cc)(uVar4);
  if (iVar17 != 0) {
    return iVar17;
  }
LAB_0c13ecce:
  *(undefined1 *)(*(int *)(uVar14 + 0x10) * 0xc + *(int *)(uVar14 + 0x14) + 0x159) = 4;
  on_create();
  return 0;
}


