// FUN_0c701bb2 @ 0xc701bb2  (thumb)

void FUN_0c701bb2(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *unaff_r4;
  int *unaff_r8;
  undefined1 *puVar3;
  undefined4 auStack_40 [4];
  undefined1 auStack_30 [5];
  byte bStack_2b;
  byte bStack_2a;
  byte bStack_29;
  
  bStack_29 = param_4;
  bStack_2a = param_4;
  puVar3 = auStack_30;
  uVar2 = 0xa93fe4b6;
LAB_0c701bd8:
  do {
    while (uVar2 == 0x615bc80e) {
      FUN_0c70a8a8(*(undefined4 *)*unaff_r4,((undefined4 *)*unaff_r4)[2] << 2);
LAB_0c701cfc:
      uVar2 = 0x904feee3;
    }
    if (0x615bc80e < uVar2) {
      if (uVar2 == 0xa79ffbeb) {
LAB_0c701c04:
        uVar2 = 0xa629305e;
      }
      else if (uVar2 < 0xa79ffbec) {
        if (uVar2 == 0x904feee3) {
LAB_0c701c08:
          uVar2 = 0xa79ffbeb;
        }
        else if (uVar2 < 0x904feee4) {
          if (uVar2 == 0x71dd5e95) {
            FUN_0c70aa24(*(undefined4 *)*unaff_r4,((undefined4 *)*unaff_r4)[2] << 2);
            uVar2 = 0x3549395;
          }
          else if (uVar2 == 0x7bda645b) {
LAB_0c701c8c:
            uVar2 = 0x43d865b5;
          }
        }
        else if (uVar2 == 0xa629305e) {
          uVar2 = 0x452d8dc7;
        }
      }
      else if (uVar2 == 0xf34c2cbc) {
        *(undefined4 *)(puVar3 + -8) = param_1;
        uVar2 = 0x27d86672;
        *(undefined4 *)(puVar3 + -0x10) = param_2;
        puVar3 = puVar3 + -0x10;
      }
      else if (uVar2 < 0xf34c2cbd) {
        if (uVar2 == 0xa93fe4b6) {
          uVar2 = 0x27d86672;
          if (((bStack_29 ^ bStack_2a | bStack_29 & bStack_2a) & 1) == 0) {
            uVar2 = 0xf34c2cbc;
          }
        }
        else if ((uVar2 == 0xaea5d776) && (uVar2 = 0x7bda645b, *unaff_r8 != 0)) {
          uVar2 = 0x615bc80e;
        }
      }
      else if (uVar2 == 0xf657dcd0) {
LAB_0c701cc4:
        uVar2 = 0x71dd5e95;
      }
      goto LAB_0c701bd8;
    }
    if (uVar2 == 0x3f3a2458) {
      FUN_0c70a6dc(*(undefined4 *)*unaff_r4);
      goto LAB_0c701c8c;
    }
    if (uVar2 < 0x3f3a2459) {
      if (uVar2 == 0x11626671) {
        FUN_0c70aa24(*(undefined4 *)*unaff_r4,((undefined4 *)*unaff_r4)[2] << 2);
        goto LAB_0c701cc4;
      }
      if (uVar2 < 0x11626672) {
        if (uVar2 == 0x3549395) goto LAB_0c701c08;
        if (uVar2 == 0xa1803f4) goto LAB_0c701c04;
      }
      else if (uVar2 == 0x27d86672) {
        unaff_r4 = (undefined4 *)(puVar3 + -8);
        unaff_r8 = (int *)(puVar3 + -0x10);
        *(undefined4 *)(puVar3 + -8) = param_1;
        *(undefined4 *)(puVar3 + -0x10) = param_2;
        iVar1 = FUN_0c701ba8(param_1,8);
        if (iVar1 != 0) {
          iVar1 = 1;
        }
        bStack_2b = (byte)iVar1;
        puVar3 = puVar3 + -0x10;
        uVar2 = 0x5dabf40d;
      }
    }
    else {
      if (uVar2 == 0x4b01e3c3) goto LAB_0c701cfc;
      if (uVar2 < 0x4b01e3c4) {
        if (uVar2 == 0x43d865b5) {
          FUN_0c70a6dc(*(undefined4 *)*unaff_r4);
          uVar2 = 0x4b01e3c3;
        }
        else if (uVar2 == 0x452d8dc7) {
          return;
        }
      }
      else if ((uVar2 == 0x5dabf40d) && (uVar2 = 0xf657dcd0, (bStack_2b & 1) == 0)) {
        uVar2 = 0xaea5d776;
      }
    }
  } while( true );
}


