// FUN_0c7097f4 @ 0xc7097f4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c7097f4(undefined4 param_1,uint param_2)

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
  int in_stack_00000004;
  code *in_stack_00000044;
  
  uVar2 = param_2;
LAB_0c709754:
  while (uVar4 = uVar2, uVar4 == unaff_r11) {
    unaff_r6 = unaff_r6 - 0x10;
    unaff_r5 = unaff_r5 + 0x10;
    unaff_r8 = unaff_r8 + 0x10;
LAB_0c709936:
    uVar2 = 0x8c469842;
  }
  uVar2 = uVar4;
  if (unaff_r11 < uVar4) {
    if (uVar4 == 0xb03c3a6b) {
      uVar2 = _FUN_0c709944;
      if (in_stack_00000004 != 0) {
        uVar2 = 0x41008ffe;
      }
    }
    else if (uVar4 < 0xb03c3a6c) {
      if (uVar4 == 0x9b4a1994) {
LAB_0c70979c:
        uVar2 = 0x396bf46;
      }
      else if (uVar4 < 0x9b4a1995) {
        if (uVar4 == 0x8c469842) {
          uVar2 = 0xd9a1511a;
          if (unaff_r6 != 0) {
            uVar2 = 0x50956443;
          }
        }
        else if (uVar4 == 0x9482d018) {
          unaff_r4 = unaff_r4 + 1;
          uVar2 = 0x5a290a3f;
        }
        else if ((uVar4 == 0x81fd8a55) && (uVar2 = 0x2b1962c1, 0x10 < unaff_r6)) {
          uVar2 = unaff_r11;
        }
      }
      else if (uVar4 == 0xaf63102b) {
        (*in_stack_00000044)(unaff_r5,&stack0x00000008);
        unaff_r4 = 0;
        uVar2 = 0x2bd42f7a;
      }
      else if (uVar4 == 0xaff46a85) {
LAB_0c7098a2:
        uVar2 = 0x2301f807;
      }
      else if ((uVar4 == 0xaf1c1736) && (uVar2 = 0x81fd8a55, unaff_r10 != 0)) {
        uVar2 = 0x20cf38a5;
      }
    }
    else if (uVar4 == 0xd64b245a) {
LAB_0c7097f2:
      uVar2 = 0x6da0db03;
    }
    else if (uVar4 < 0xd64b245b) {
      if (uVar4 == _FUN_0c709974) {
        unaff_r4 = unaff_r4 + 1;
        uVar2 = 0xd64b245a;
      }
      else if (uVar4 == _FUN_0c7099a4) {
        uVar2 = 0x9482d018;
      }
      else if (uVar4 == 0xb3a4e879) {
        *(undefined1 *)(unaff_r7 + unaff_r4) = *(undefined1 *)(unaff_r5 + unaff_r4);
        goto LAB_0c7098a2;
      }
    }
    else if (uVar4 == 0xdf5adc4c) {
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
  if (uVar4 == 0x2b1962c1) {
LAB_0c7097c8:
    uVar2 = 0xdf5adc4c;
    goto LAB_0c709754;
  }
  if (uVar4 < 0x2b1962c2) {
    if (uVar4 == 0x20cf38a5) {
      uVar1 = *(undefined1 *)(unaff_r5 + unaff_r4);
      *(byte *)(unaff_r8 + unaff_r4) = (&stack0x00000008)[unaff_r4] ^ *(byte *)(unaff_r7 + unaff_r4)
      ;
      *(undefined1 *)(unaff_r7 + unaff_r4) = uVar1;
      uVar2 = 0x4a9f3210;
      goto LAB_0c709754;
    }
    if (0x20cf38a5 < uVar4) {
      if (uVar4 == 0x2301f807) {
        *(undefined1 *)(unaff_r7 + unaff_r4) = *(undefined1 *)(unaff_r5 + unaff_r4);
        uVar2 = _FUN_0c7099a4;
      }
      else {
        if (uVar4 == 0x2774cbbf) goto LAB_0c70979c;
        if (uVar4 == 0x218e374e) goto LAB_0c7097c8;
      }
      goto LAB_0c709754;
    }
    uVar3 = 0x16618718;
    if (uVar4 == 0x16618718) {
      uVar2 = 0xd9a1511a;
      goto LAB_0c709754;
    }
    if (0x16618718 < uVar4) {
      if (uVar4 == 0x1c73ae5b) {
        unaff_r4 = unaff_r4 + 1;
        uVar2 = _FUN_0c709974;
      }
      goto LAB_0c709754;
    }
    if (uVar4 != 0x396bf46) {
      if (uVar4 == 0xd419f11) {
        unaff_r10 = (uint)(unaff_r4 < unaff_r6);
        uVar2 = 0xaf1c1736;
      }
      goto LAB_0c709754;
    }
  }
  else {
    if (uVar4 == 0x50956443) {
      uVar2 = 0xaf63102b;
      goto LAB_0c709754;
    }
    if (uVar4 < 0x50956444) {
      if (uVar4 == 0x41008ffe) goto LAB_0c709936;
      uVar2 = _FUN_0c709974;
      if ((uVar4 != 0x4a9f3210) && (uVar2 = uVar4, uVar4 == 0x2bd42f7a)) goto LAB_0c7097f2;
      goto LAB_0c709754;
    }
    uVar3 = 0x5a290a3f;
    if (uVar4 == 0x5a290a3f) {
      uVar2 = 0xaff46a85;
      goto LAB_0c709754;
    }
    if (uVar4 == 0x6da0db03) {
      unaff_r10 = 0;
      uVar2 = 0xd419f11;
      goto LAB_0c709754;
    }
    if (uVar4 != 0x58d26c57) goto LAB_0c709754;
  }
LAB_0c709816:
  uVar2 = uVar3;
  goto LAB_0c709754;
}


