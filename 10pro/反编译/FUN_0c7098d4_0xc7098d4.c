// FUN_0c7098d4 @ 0xc7098d4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c7098d4(uint param_1,uint param_2)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r10;
  uint unaff_r11;
  char in_ZR;
  int in_stack_00000004;
  code *in_stack_00000044;
  
  do {
    uVar2 = param_2;
    if (in_ZR == '\0') {
      uVar2 = param_1;
    }
LAB_0c709754:
    while (uVar4 = uVar2, uVar4 == unaff_r11) {
      unaff_r6 = unaff_r6 - 0x10;
      unaff_r5 = unaff_r5 + 0x10;
      unaff_r8 = unaff_r8 + 0x10;
LAB_0c709936:
      uVar2 = 0x8c469842;
    }
    uVar2 = uVar4;
    if (uVar4 <= unaff_r11) {
      if (uVar4 == 0x2b1962c1) {
LAB_0c7097c8:
        uVar2 = 0xdf5adc4c;
      }
      else if (uVar4 < 0x2b1962c2) {
        if (uVar4 == 0x20cf38a5) {
          uVar1 = *(undefined1 *)(unaff_r5 + unaff_r4);
          *(byte *)(unaff_r8 + unaff_r4) =
               (&stack0x00000008)[unaff_r4] ^ *(byte *)(unaff_r7 + unaff_r4);
          *(undefined1 *)(unaff_r7 + unaff_r4) = uVar1;
          uVar2 = 0x4a9f3210;
        }
        else if (uVar4 < 0x20cf38a6) {
          uVar3 = 0x16618718;
          if (uVar4 == 0x16618718) {
            uVar2 = 0xd9a1511a;
          }
          else if (uVar4 < 0x16618719) {
            if (uVar4 == 0x396bf46) goto LAB_0c709816;
            if (uVar4 == 0xd419f11) {
              unaff_r10 = (uint)(unaff_r4 < unaff_r6);
              uVar2 = 0xaf1c1736;
            }
          }
          else if (uVar4 == 0x1c73ae5b) {
            unaff_r4 = unaff_r4 + 1;
            uVar2 = _FUN_0c709974;
          }
        }
        else if (uVar4 == 0x2301f807) {
          *(undefined1 *)(unaff_r7 + unaff_r4) = *(undefined1 *)(unaff_r5 + unaff_r4);
          uVar2 = _FUN_0c7099a4;
        }
        else {
          if (uVar4 == 0x2774cbbf) goto LAB_0c70979c;
          if (uVar4 == 0x218e374e) goto LAB_0c7097c8;
        }
      }
      else if (uVar4 == 0x50956443) {
        uVar2 = 0xaf63102b;
      }
      else if (uVar4 < 0x50956444) {
        if (uVar4 == 0x41008ffe) goto LAB_0c709936;
        uVar2 = _FUN_0c709974;
        if ((uVar4 != 0x4a9f3210) && (uVar2 = uVar4, uVar4 == 0x2bd42f7a)) goto LAB_0c7097f2;
      }
      else {
        uVar3 = 0x5a290a3f;
        if (uVar4 == 0x5a290a3f) {
          uVar2 = 0xaff46a85;
        }
        else if (uVar4 == 0x6da0db03) {
          unaff_r10 = 0;
          uVar2 = 0xd419f11;
        }
        else if (uVar4 == 0x58d26c57) {
LAB_0c709816:
          uVar2 = uVar3;
        }
      }
      goto LAB_0c709754;
    }
    if (uVar4 == 0xb03c3a6b) {
      uVar2 = _FUN_0c709944;
      if (in_stack_00000004 != 0) {
        uVar2 = 0x41008ffe;
      }
      goto LAB_0c709754;
    }
    if (0xb03c3a6b < uVar4) {
      if (uVar4 == 0xd64b245a) {
LAB_0c7097f2:
        uVar2 = 0x6da0db03;
        goto LAB_0c709754;
      }
      if (0xd64b245a < uVar4) {
        if (uVar4 == 0xdf5adc4c) {
          uVar2 = 0x58d26c57;
        }
        else {
          uVar3 = 0xd9a1511a;
          if (uVar4 == _FUN_0c709944) goto LAB_0c709816;
          if (uVar4 == 0xd9a1511a) {
            return;
          }
        }
        goto LAB_0c709754;
      }
      if (uVar4 == _FUN_0c709974) {
        unaff_r4 = unaff_r4 + 1;
        uVar2 = 0xd64b245a;
        goto LAB_0c709754;
      }
      if (uVar4 == _FUN_0c7099a4) {
        uVar2 = 0x9482d018;
        goto LAB_0c709754;
      }
      if (uVar4 != 0xb3a4e879) goto LAB_0c709754;
      *(undefined1 *)(unaff_r7 + unaff_r4) = *(undefined1 *)(unaff_r5 + unaff_r4);
LAB_0c7098a2:
      uVar2 = 0x2301f807;
      goto LAB_0c709754;
    }
    if (uVar4 == 0x9b4a1994) {
LAB_0c70979c:
      uVar2 = 0x396bf46;
      goto LAB_0c709754;
    }
    if (0x9b4a1994 < uVar4) {
      if (uVar4 == 0xaf63102b) {
        (*in_stack_00000044)(unaff_r5,&stack0x00000008);
        unaff_r4 = 0;
        uVar2 = 0x2bd42f7a;
        goto LAB_0c709754;
      }
      if (uVar4 != 0xaff46a85) {
        if ((uVar4 == 0xaf1c1736) && (uVar2 = 0x81fd8a55, unaff_r10 != 0)) {
          uVar2 = 0x20cf38a5;
        }
        goto LAB_0c709754;
      }
      goto LAB_0c7098a2;
    }
    if (uVar4 != 0x8c469842) {
      if (uVar4 == 0x9482d018) {
        unaff_r4 = unaff_r4 + 1;
        uVar2 = 0x5a290a3f;
      }
      else if ((uVar4 == 0x81fd8a55) && (uVar2 = 0x2b1962c1, 0x10 < unaff_r6)) {
        uVar2 = unaff_r11;
      }
      goto LAB_0c709754;
    }
    param_1 = 0x50956443;
    param_2 = 0xd9a1511a;
    in_ZR = unaff_r6 == 0;
  } while( true );
}


