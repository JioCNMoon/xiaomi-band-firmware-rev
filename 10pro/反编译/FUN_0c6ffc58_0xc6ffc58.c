// FUN_0c6ffc58 @ 0xc6ffc58  (thumb)

undefined4 FUN_0c6ffc58(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  undefined4 unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  uint in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  
code_r0x0c6ffc58:
  uVar2 = 0x1c28baf2;
  uVar4 = 0x8c9b31fb;
  bVar1 = in_stack_00000008._3_1_;
  do {
    if ((bVar1 & 1) != 0) {
      uVar4 = uVar2;
    }
LAB_0c6ffbb4:
    if (uVar4 == 0xa778d4f2) {
      return unaff_r8;
    }
    if (uVar4 < 0xa778d4f3) {
      if (uVar4 != unaff_r11) {
        if (unaff_r11 < uVar4) {
          if (uVar4 != 0x6cea7dbf) {
            if (uVar4 < 0x6cea7dc0) {
              if (uVar4 == 0x657e6d8c) {
                uVar4 = 0xdb0ff0ff;
              }
              else if (uVar4 == 0x6cde25f5) {
                iVar3 = unaff_r4[1];
                unaff_r4[1] = iVar3 + 1;
                unaff_r8 = 1;
                *(undefined4 *)(*unaff_r4 + iVar3 * 4) = in_stack_00000004;
                uVar4 = 0xa778d4f2;
              }
            }
            else if (uVar4 == 0x8c9b31fb) {
              unaff_r5 = 0x20;
              uVar4 = unaff_r9;
            }
            goto LAB_0c6ffbb4;
          }
        }
        else if (uVar4 != 0x1af6a005) {
          if (uVar4 < 0x1af6a006) {
            if (uVar4 == 0x8004301) {
              func_0x0c4c8db0(unaff_r6,*unaff_r4,unaff_r4[1] << 2);
              uVar4 = 0x657e6d8c;
            }
            else if (uVar4 == 0x191e124b) {
              unaff_r6 = FUN_0c70a760(in_stack_0000000c << 2);
              unaff_r7 = in_stack_0000000c;
              uVar2 = in_stack_0000000c;
LAB_0c6ffc70:
              in_stack_0000000c = uVar2;
              uVar4 = 0xbce97ac5;
            }
          }
          else if (uVar4 == 0x1c28baf2) {
            unaff_r5 = (uint)(unaff_r4[2] * 3) >> 1;
            uVar4 = unaff_r9;
          }
          else if (uVar4 == 0x2a341614) {
            unaff_r8 = 0;
            uVar4 = 0xa778d4f2;
          }
          goto LAB_0c6ffbb4;
        }
        uVar4 = 0xebca5876;
        goto LAB_0c6ffbb4;
      }
      uVar4 = 0x1af6a005;
      if (in_stack_00000014 != in_stack_00000010) {
        uVar4 = 0x6cde25f5;
      }
      goto LAB_0c6ffbb4;
    }
    if (uVar4 == 0xd71f4925) {
      func_0x0c4c8db0(unaff_r6,*unaff_r4,unaff_r4[1] << 2);
LAB_0c6ffd14:
      uVar4 = 0x8004301;
      goto LAB_0c6ffbb4;
    }
    if (uVar4 < 0xd71f4926) {
      if (uVar4 == unaff_r10) goto LAB_0c6ffd14;
      if (uVar4 < 0xcd5f17ff) {
        if (uVar4 == 0xbce97ac5) {
          unaff_r6 = FUN_0c70a760(in_stack_0000000c << 2);
          in_stack_00000008._2_1_ = unaff_r6 == 0;
          unaff_r7 = in_stack_0000000c;
          uVar4 = 0xf42d84b0;
        }
        else if (uVar4 == 0xca2cf70c) goto code_r0x0c6ffc58;
      }
      else {
        uVar2 = unaff_r5;
        if (uVar4 == unaff_r9) goto LAB_0c6ffc70;
      }
      goto LAB_0c6ffbb4;
    }
    if (uVar4 == 0xebca5876) {
      iVar3 = unaff_r4[2];
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      in_stack_00000008._3_1_ = (byte)iVar3;
      uVar4 = 0xca2cf70c;
      goto LAB_0c6ffbb4;
    }
    if (uVar4 < 0xebca5877) {
      if (uVar4 == 0xdb0ff0ff) {
        FUN_0c70a6dc(*unaff_r4);
        *unaff_r4 = unaff_r6;
        unaff_r4[2] = unaff_r7;
        uVar4 = 0x6cde25f5;
      }
      else if ((uVar4 == 0xe710cc50) && (uVar4 = unaff_r10, unaff_r4[1] == 0)) {
        uVar4 = 0xdb0ff0ff;
      }
      goto LAB_0c6ffbb4;
    }
    if (uVar4 != 0xf42d84b0) goto LAB_0c6ffbb4;
    uVar2 = 0x2a341614;
    uVar4 = 0xe710cc50;
    bVar1 = in_stack_00000008._2_1_;
  } while( true );
}


