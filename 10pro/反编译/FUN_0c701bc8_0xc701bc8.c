// FUN_0c701bc8 @ 0xc701bc8  (thumb)

void FUN_0c701bc8(void)

{
  int iVar1;
  uint in_r3;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)register0x00000054;
LAB_0c701bd8:
  do {
    while (in_r3 == unaff_r9) {
      FUN_0c70a8a8(*(undefined4 *)*unaff_r4,((undefined4 *)*unaff_r4)[2] << 2);
LAB_0c701cfc:
      in_r3 = 0x904feee3;
    }
    if (unaff_r9 < in_r3) {
      if (in_r3 == 0xa79ffbeb) {
LAB_0c701c04:
        in_r3 = 0xa629305e;
      }
      else if (in_r3 < 0xa79ffbec) {
        if (in_r3 == 0x904feee3) {
LAB_0c701c08:
          in_r3 = 0xa79ffbeb;
        }
        else if (in_r3 < 0x904feee4) {
          if (in_r3 == 0x71dd5e95) {
            FUN_0c70aa24(*(undefined4 *)*unaff_r4,((undefined4 *)*unaff_r4)[2] << 2);
            in_r3 = 0x3549395;
          }
          else if (in_r3 == 0x7bda645b) {
LAB_0c701c8c:
            in_r3 = 0x43d865b5;
          }
        }
        else if (in_r3 == 0xa629305e) {
          in_r3 = 0x452d8dc7;
        }
      }
      else if (in_r3 == 0xf34c2cbc) {
        *(undefined4 *)(puVar2 + -8) = unaff_r5;
        *(undefined4 *)(puVar2 + -0x10) = unaff_r6;
        puVar2 = puVar2 + -0x10;
        in_r3 = 0x27d86672;
      }
      else if (in_r3 < 0xf34c2cbd) {
        if (in_r3 == 0xa93fe4b6) {
          in_r3 = 0x27d86672;
          if (((*(byte *)(unaff_r7 + 7) ^ *(byte *)(unaff_r7 + 6) |
               *(byte *)(unaff_r7 + 7) & *(byte *)(unaff_r7 + 6)) & 1) == 0) {
            in_r3 = 0xf34c2cbc;
          }
        }
        else if ((in_r3 == 0xaea5d776) && (in_r3 = 0x7bda645b, *unaff_r8 != 0)) {
          in_r3 = unaff_r9;
        }
      }
      else if (in_r3 == 0xf657dcd0) {
LAB_0c701cc4:
        in_r3 = 0x71dd5e95;
      }
      goto LAB_0c701bd8;
    }
    if (in_r3 == 0x3f3a2458) {
      FUN_0c70a6dc(*(undefined4 *)*unaff_r4);
      goto LAB_0c701c8c;
    }
    if (in_r3 < 0x3f3a2459) {
      if (in_r3 == 0x11626671) {
        FUN_0c70aa24(*(undefined4 *)*unaff_r4,((undefined4 *)*unaff_r4)[2] << 2);
        goto LAB_0c701cc4;
      }
      if (in_r3 < 0x11626672) {
        if (in_r3 == 0x3549395) goto LAB_0c701c08;
        if (in_r3 == 0xa1803f4) goto LAB_0c701c04;
      }
      else if (in_r3 == 0x27d86672) {
        unaff_r4 = (undefined4 *)(puVar2 + -8);
        unaff_r8 = (int *)(puVar2 + -0x10);
        *(undefined4 *)(puVar2 + -8) = unaff_r5;
        *(undefined4 *)(puVar2 + -0x10) = unaff_r6;
        iVar1 = FUN_0c701ba8();
        if (iVar1 != 0) {
          iVar1 = 1;
        }
        *(char *)(unaff_r7 + 5) = (char)iVar1;
        puVar2 = puVar2 + -0x10;
        in_r3 = 0x5dabf40d;
      }
    }
    else {
      if (in_r3 == 0x4b01e3c3) goto LAB_0c701cfc;
      if (in_r3 < 0x4b01e3c4) {
        if (in_r3 == 0x43d865b5) {
          FUN_0c70a6dc(*(undefined4 *)*unaff_r4);
          in_r3 = 0x4b01e3c3;
        }
        else if (in_r3 == 0x452d8dc7) {
          return;
        }
      }
      else if ((in_r3 == 0x5dabf40d) && (in_r3 = 0xf657dcd0, (*(byte *)(unaff_r7 + 5) & 1) == 0)) {
        in_r3 = 0xaea5d776;
      }
    }
  } while( true );
}


