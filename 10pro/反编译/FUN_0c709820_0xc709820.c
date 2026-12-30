// FUN_0c709820 @ 0xc709820  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c709820(int param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5,int param_6)

{
  undefined1 uVar1;
  uint uVar2;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r10;
  uint unaff_r11;
  uint in_r12;
  undefined1 in_ZR;
  undefined1 in_CY;
  code *in_stack_00000044;
  
code_r0x0c709820:
  if ((bool)in_CY && !(bool)in_ZR) {
    if (param_2 == 0xd64b245a) goto LAB_0c7097f2;
    if (0xd64b245a < param_2) {
      if (param_2 == param_3) {
        uVar2 = 0x58d26c57;
      }
      else {
        uVar2 = 0xd9a1511a;
        if (param_2 != param_4) {
          if (param_2 != 0xd9a1511a) goto LAB_0c709754;
          return;
        }
      }
      goto LAB_0c70974c;
    }
    if (param_2 == _FUN_0c709974) {
      uVar2 = 0xd64b245a;
      unaff_r4 = unaff_r4 + 1;
      goto LAB_0c70974c;
    }
    if (param_2 == _FUN_0c7099a4) {
      uVar2 = 0x9482d018;
      goto LAB_0c70974c;
    }
    if (param_2 != 0xb3a4e879) goto LAB_0c709754;
    *(undefined1 *)(unaff_r7 + unaff_r4) = *(undefined1 *)(unaff_r5 + unaff_r4);
  }
  else {
    if (param_2 == param_1 + 0xeb0ddf29U) goto LAB_0c70979c;
    if (param_2 <= param_1 + 0xeb0ddf29U) {
      if (param_2 == in_r12) {
        uVar2 = 0xd9a1511a;
        if (unaff_r6 != 0) {
          uVar2 = 0x50956443;
        }
      }
      else if (param_2 == param_1 + 0xe44695adU) {
        uVar2 = 0x5a290a3f;
        unaff_r4 = unaff_r4 + 1;
      }
      else {
        if (param_2 != 0x81fd8a55) goto LAB_0c709754;
        uVar2 = 0x2b1962c1;
        if (0x10 < unaff_r6) {
          uVar2 = unaff_r11;
        }
      }
      goto LAB_0c70974c;
    }
    if (param_2 == 0xaf63102b) {
      (*in_stack_00000044)(unaff_r5,&stack0x00000008);
      unaff_r4 = 0;
      uVar2 = 0x2bd42f7a;
      goto LAB_0c70974c;
    }
    if (param_2 != 0xaff46a85) {
      if (param_2 != 0xaf1c1736) goto LAB_0c709754;
      uVar2 = 0x81fd8a55;
      if (unaff_r10 != 0) {
        uVar2 = 0x20cf38a5;
      }
      goto LAB_0c70974c;
    }
  }
  uVar2 = 0x2301f807;
LAB_0c70974c:
  do {
    param_3 = 0xdf5adc4c;
    in_r12 = 0x8c469842;
    param_2 = uVar2;
    param_4 = _FUN_0c709944;
LAB_0c709754:
    do {
      if (param_2 == unaff_r11) {
        unaff_r6 = unaff_r6 - 0x10;
        unaff_r5 = unaff_r5 + 0x10;
        unaff_r8 = unaff_r8 + 0x10;
LAB_0c709936:
        uVar2 = 0x8c469842;
        goto LAB_0c70974c;
      }
      if (unaff_r11 <= param_2 && param_2 != unaff_r11) {
        param_1 = -0x4fc3c595;
        in_CY = 0xb03c3a6a < param_2;
        in_ZR = param_2 == 0xb03c3a6b;
        if (!(bool)in_ZR) goto code_r0x0c709820;
        uVar2 = _FUN_0c709944;
        if (param_6 != 0) {
          uVar2 = 0x41008ffe;
        }
        goto LAB_0c70974c;
      }
      if (param_2 == 0x2b1962c1) {
LAB_0c7097c8:
        uVar2 = 0xdf5adc4c;
        goto LAB_0c70974c;
      }
      if (0x2b1962c1 < param_2) {
        if (param_2 == 0x50956443) {
          uVar2 = 0xaf63102b;
          goto LAB_0c70974c;
        }
        if (param_2 < 0x50956444) {
          if (param_2 == 0x41008ffe) goto LAB_0c709936;
          uVar2 = _FUN_0c709974;
          if (param_2 == 0x4a9f3210) goto LAB_0c70974c;
          if (param_2 == 0x2bd42f7a) goto LAB_0c7097f2;
        }
        else {
          uVar2 = 0x5a290a3f;
          if (param_2 == 0x5a290a3f) {
            uVar2 = 0xaff46a85;
            goto LAB_0c70974c;
          }
          if (param_2 == 0x6da0db03) {
            unaff_r10 = 0;
            uVar2 = 0xd419f11;
            goto LAB_0c70974c;
          }
          if (param_2 == 0x58d26c57) goto LAB_0c70974c;
        }
        goto LAB_0c709754;
      }
      if (param_2 == 0x20cf38a5) {
        uVar1 = *(undefined1 *)(unaff_r5 + unaff_r4);
        *(byte *)(unaff_r8 + unaff_r4) =
             (&stack0x00000008)[unaff_r4] ^ *(byte *)(unaff_r7 + unaff_r4);
        uVar2 = 0x4a9f3210;
        *(undefined1 *)(unaff_r7 + unaff_r4) = uVar1;
        goto LAB_0c70974c;
      }
      if (0x20cf38a5 < param_2) {
        if (param_2 == 0x2301f807) {
          *(undefined1 *)(unaff_r7 + unaff_r4) = *(undefined1 *)(unaff_r5 + unaff_r4);
          uVar2 = _FUN_0c7099a4;
          goto LAB_0c70974c;
        }
        if (param_2 == 0x2774cbbf) goto LAB_0c70979c;
        if (param_2 == 0x218e374e) goto LAB_0c7097c8;
        goto LAB_0c709754;
      }
      uVar2 = 0x16618718;
      if (param_2 == 0x16618718) {
        uVar2 = 0xd9a1511a;
        goto LAB_0c70974c;
      }
      if (param_2 < 0x16618719) {
        if (param_2 == 0x396bf46) goto LAB_0c70974c;
        if (param_2 == 0xd419f11) {
          unaff_r10 = (uint)(unaff_r4 < unaff_r6);
          uVar2 = 0xaf1c1736;
          goto LAB_0c70974c;
        }
        goto LAB_0c709754;
      }
    } while (param_2 != 0x1c73ae5b);
    unaff_r4 = unaff_r4 + 1;
    uVar2 = _FUN_0c709974;
  } while( true );
LAB_0c70979c:
  uVar2 = 0x396bf46;
  goto LAB_0c70974c;
LAB_0c7097f2:
  uVar2 = 0x6da0db03;
  goto LAB_0c70974c;
}


