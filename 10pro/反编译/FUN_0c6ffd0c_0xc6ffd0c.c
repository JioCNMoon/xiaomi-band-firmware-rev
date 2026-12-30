// FUN_0c6ffd0c @ 0xc6ffd0c  (thumb)

undefined4
FUN_0c6ffd0c(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,uint param_8,int param_9,int param_10)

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
  
code_r0x0c6ffd0c:
  func_0x0c4c8db0(param_1,*unaff_r4,param_3 << 2);
  param_1 = unaff_r6;
  do {
    uVar4 = 0x8004301;
LAB_0c6ffbb4:
    while( true ) {
      if (uVar4 == 0xa778d4f2) {
        return unaff_r8;
      }
      if (0xa778d4f2 < uVar4) break;
      if (uVar4 == unaff_r11) {
        uVar4 = 0x1af6a005;
        if (param_10 != param_9) {
          uVar4 = 0x6cde25f5;
        }
      }
      else if (unaff_r11 < uVar4) {
        if (uVar4 == 0x6cea7dbf) {
LAB_0c6ffbe4:
          uVar4 = 0xebca5876;
        }
        else if (uVar4 < 0x6cea7dc0) {
          if (uVar4 == 0x657e6d8c) {
            uVar4 = 0xdb0ff0ff;
          }
          else if (uVar4 == 0x6cde25f5) {
            iVar3 = unaff_r4[1];
            unaff_r4[1] = iVar3 + 1;
            unaff_r8 = 1;
            *(undefined4 *)(*unaff_r4 + iVar3 * 4) = param_6;
            uVar4 = 0xa778d4f2;
          }
        }
        else if (uVar4 == 0x8c9b31fb) {
          unaff_r5 = 0x20;
          uVar4 = unaff_r9;
        }
      }
      else {
        if (uVar4 == 0x1af6a005) goto LAB_0c6ffbe4;
        if (uVar4 < 0x1af6a006) {
          if (uVar4 == 0x8004301) {
            func_0x0c4c8db0(param_1,*unaff_r4,unaff_r4[1] << 2);
            uVar4 = 0x657e6d8c;
          }
          else if (uVar4 == 0x191e124b) {
            param_1 = FUN_0c70a760(param_8 << 2);
            unaff_r7 = param_8;
            uVar2 = param_8;
            goto LAB_0c6ffc70;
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
      }
    }
    if (uVar4 == 0xd71f4925) {
      param_3 = unaff_r4[1];
      unaff_r6 = param_1;
      goto code_r0x0c6ffd0c;
    }
    if (0xd71f4925 < uVar4) {
      if (uVar4 == 0xebca5876) {
        iVar3 = unaff_r4[2];
        if (iVar3 != 0) {
          iVar3 = 1;
        }
        param_7._3_1_ = (byte)iVar3;
        uVar4 = 0xca2cf70c;
      }
      else if (uVar4 < 0xebca5877) {
        if (uVar4 == 0xdb0ff0ff) {
          FUN_0c70a6dc(*unaff_r4);
          *unaff_r4 = param_1;
          unaff_r4[2] = unaff_r7;
          uVar4 = 0x6cde25f5;
        }
        else if ((uVar4 == 0xe710cc50) && (uVar4 = unaff_r10, unaff_r4[1] == 0)) {
          uVar4 = 0xdb0ff0ff;
        }
      }
      else if (uVar4 == 0xf42d84b0) {
        uVar2 = 0x2a341614;
        uVar4 = 0xe710cc50;
        bVar1 = param_7._2_1_;
LAB_0c6ffc64:
        if ((bVar1 & 1) != 0) {
          uVar4 = uVar2;
        }
      }
      goto LAB_0c6ffbb4;
    }
  } while (uVar4 == unaff_r10);
  if (0xcd5f17fe < uVar4) goto LAB_0c6ffc6a;
  if (uVar4 == 0xbce97ac5) {
    param_1 = FUN_0c70a760(param_8 << 2);
    param_7._2_1_ = param_1 == 0;
    unaff_r7 = param_8;
    uVar4 = 0xf42d84b0;
  }
  else if (uVar4 == 0xca2cf70c) {
    uVar2 = 0x1c28baf2;
    uVar4 = 0x8c9b31fb;
    bVar1 = param_7._3_1_;
    goto LAB_0c6ffc64;
  }
  goto LAB_0c6ffbb4;
LAB_0c6ffc6a:
  uVar2 = unaff_r5;
  if (uVar4 == unaff_r9) {
LAB_0c6ffc70:
    param_8 = uVar2;
    uVar4 = 0xbce97ac5;
  }
  goto LAB_0c6ffbb4;
}


