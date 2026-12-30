// FUN_0c701be0 @ 0xc701be0  (thumb)

void FUN_0c701be0(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint in_r12;
  uint in_lr;
  
code_r0x0c701be0:
  if (param_4 == in_r12) {
    FUN_0c70a6dc(*(undefined4 *)*unaff_r4);
    goto LAB_0c701c8c;
  }
  if (in_r12 <= param_4 && param_4 != in_r12) {
    if (param_4 == 0x4b01e3c3) goto LAB_0c701cfc;
    if (0x4b01e3c3 < param_4) {
      if (param_4 != 0x5dabf40d) goto LAB_0c701bd8;
      param_4 = 0xf657dcd0;
      if ((*(byte *)(unaff_r7 + 5) & 1) != 0) goto LAB_0c701bcc;
      param_4 = unaff_r10;
      goto LAB_0c701bcc;
    }
    if (param_4 == in_lr) {
      FUN_0c70a6dc(*(undefined4 *)*unaff_r4);
      param_4 = 0x4b01e3c3;
      goto LAB_0c701bcc;
    }
    if (param_4 != 0x452d8dc7) goto LAB_0c701bd8;
    return;
  }
  if (param_4 == 0x11626671) {
    FUN_0c70aa24(*(undefined4 *)*unaff_r4,((undefined4 *)*unaff_r4)[2] << 2);
    goto LAB_0c701cc4;
  }
  if (0x11626671 < param_4) {
    if (param_4 != 0x27d86672) goto LAB_0c701bd8;
    unaff_r4 = (undefined4 *)((int)register0x00000054 + -8);
    unaff_r8 = (int *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r6;
    iVar1 = FUN_0c701ba8();
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    *(char *)(unaff_r7 + 5) = (char)iVar1;
    param_4 = 0x5dabf40d;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    goto LAB_0c701bcc;
  }
  if (param_4 == 0x3549395) goto LAB_0c701c08;
  if (param_4 != 0xa1803f4) goto LAB_0c701bd8;
LAB_0c701c04:
  param_4 = 0xa629305e;
LAB_0c701bcc:
  do {
    param_2 = 0x71dd5e95;
    param_1 = 0x7bda645b;
    in_r12 = 0x3f3a2458;
    in_lr = 0x43d865b5;
LAB_0c701bd8:
    if (param_4 != unaff_r9) {
      if (param_4 <= unaff_r9) goto code_r0x0c701be0;
      if (param_4 == 0xa79ffbeb) goto LAB_0c701c04;
      if (0xa79ffbeb < param_4) {
        if (param_4 == 0xf34c2cbc) {
          *(undefined4 *)((int)register0x00000054 + -8) = unaff_r5;
          *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r6;
          param_4 = 0x27d86672;
          register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
          goto LAB_0c701bcc;
        }
        if (param_4 < 0xf34c2cbd) {
          if (param_4 == 0xa93fe4b6) {
            param_4 = 0x27d86672;
            if (((*(byte *)(unaff_r7 + 7) ^ *(byte *)(unaff_r7 + 6) |
                 *(byte *)(unaff_r7 + 7) & *(byte *)(unaff_r7 + 6)) & 1) == 0) {
              param_4 = 0xf34c2cbc;
            }
            goto LAB_0c701bcc;
          }
          if (param_4 == unaff_r10) {
            param_4 = 0x7bda645b;
            if (*unaff_r8 != 0) {
              param_4 = unaff_r9;
            }
            goto LAB_0c701bcc;
          }
        }
        else if (param_4 == 0xf657dcd0) goto LAB_0c701cc4;
        goto LAB_0c701bd8;
      }
      if (param_4 == 0x904feee3) break;
      if (param_4 < 0x904feee4) {
        if (param_4 == param_2) {
          FUN_0c70aa24(*(undefined4 *)*unaff_r4,((undefined4 *)*unaff_r4)[2] << 2);
          param_4 = 0x3549395;
          goto LAB_0c701bcc;
        }
        if (param_4 == param_1) goto LAB_0c701c8c;
        goto LAB_0c701bd8;
      }
      if (param_4 == 0xa629305e) goto code_r0x0c701c96;
      goto LAB_0c701bd8;
    }
    FUN_0c70a8a8(*(undefined4 *)*unaff_r4,((undefined4 *)*unaff_r4)[2] << 2);
LAB_0c701cfc:
    param_4 = 0x904feee3;
  } while( true );
LAB_0c701c08:
  param_4 = 0xa79ffbeb;
  goto LAB_0c701bcc;
code_r0x0c701c96:
  param_4 = 0x452d8dc7;
  goto LAB_0c701bcc;
LAB_0c701c8c:
  param_4 = 0x43d865b5;
  goto LAB_0c701bcc;
LAB_0c701cc4:
  param_4 = 0x71dd5e95;
  goto LAB_0c701bcc;
}


