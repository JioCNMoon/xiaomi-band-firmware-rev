// FUN_0c70cec8 @ 0xc70cec8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_0c70cec8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  uint unaff_r5;
  byte bVar4;
  uint unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  
code_r0x0c70cec8:
  param_5 = param_4;
  param_6 = unaff_r5;
  FUN_0c4227b0(0x2cd91437,*(undefined4 *)(unaff_r4 + 0xbc),param_3,*(undefined4 *)(unaff_r4 + 0x74))
  ;
FUN_0c70ced8:
  do {
    bVar4 = 0;
    uVar2 = 0xfbd62a6;
LAB_0c70cdd0:
    while (uVar3 = uVar2, uVar3 == 0x743e80fd) {
      uVar2 = 0x17b0f1a6;
      if (((byte)param_8 & 1) == 0) {
        uVar2 = unaff_r8;
      }
    }
    uVar2 = uVar3;
    if (uVar3 < 0x743e80fe) {
      if (uVar3 != 0x598121cc) {
        if (uVar3 < 0x598121cd) {
          if (uVar3 != 0x1d23dc9f) {
            if (uVar3 < 0x1d23dca0) {
              if (uVar3 == _FUN_0c70cfcc) goto FUN_0c70ced8;
              if (uVar3 == 0x17b0f1a6) {
                uVar2 = 0xffeb74a9;
                if (*(int *)(unaff_r4 + 0x100) != 0) {
                  uVar2 = unaff_r8;
                }
              }
              else if (uVar3 == 0xfbd62a6) {
                uVar2 = 0xc6a80a20;
              }
              goto LAB_0c70cdd0;
            }
            if (uVar3 == 0x2fd0a023) {
              FUN_0c422830();
LAB_0c70ce52:
              uVar2 = 0xd39d02b2;
              goto LAB_0c70cdd0;
            }
            if (uVar3 != 0x37396ed9) goto LAB_0c70cdd0;
          }
          uVar2 = 0x5b5bb3bd;
          goto LAB_0c70cdd0;
        }
        if (uVar3 == 0x5f727b6d) {
          uVar2 = 0x65217d3f;
          if ((param_8._1_1_ & 1) == 0) {
            uVar2 = unaff_r7;
          }
          goto LAB_0c70cdd0;
        }
        if (0x5f727b6d < uVar3) {
          if (uVar3 == 0x616d0595) {
            uVar2 = 0x1d23dc9f;
            bVar1 = param_8._3_1_;
            goto LAB_0c70cf28;
          }
          if (uVar3 == 0x65217d3f) goto LAB_0c70ce52;
          goto LAB_0c70cdd0;
        }
        if (uVar3 == 0x5b5bb3bd) {
          param_8._2_1_ = *(int *)(unaff_r4 + 0x98) == 0;
          uVar2 = 0xb4a74699;
          goto LAB_0c70cdd0;
        }
        if (uVar3 == unaff_r9) {
          uVar2 = _FUN_0c70cfcc;
          if (unaff_r4 != 0) {
            uVar2 = 0x598121cc;
          }
          goto LAB_0c70cdd0;
        }
        if (uVar3 != 0x59812665) goto LAB_0c70cdd0;
        uVar2 = FUN_0c70b628(unaff_r4 + 0x1ee);
        unaff_r5 = uVar2 & 1;
      }
      uVar2 = 0xf75cdc58;
      goto LAB_0c70cdd0;
    }
    if (uVar3 == 0xc6a80a20) {
      param_7._3_1_ = bVar4;
      uVar2 = 0xadcf1bef;
      goto LAB_0c70cdd0;
    }
    if (uVar3 < 0xc6a80a21) {
      if (uVar3 == 0xadcf1bef) {
        return param_7._3_1_ & 1;
      }
      if (uVar3 < 0xadcf1bf0) {
        uVar2 = _FUN_0c70cfdc;
        if (uVar3 != 0x983905e5) {
          if (uVar3 == 0xa60f4830) {
            uVar2 = 0x77b48577;
            if (*(int *)(unaff_r4 + 0x74) == 0) {
              uVar2 = unaff_r7;
            }
          }
          else {
            uVar2 = uVar3;
            if ((uVar3 == 0x77b48577) && (uVar2 = unaff_r7, *(int *)(unaff_r4 + 0x28) != 0)) {
              uVar2 = 0x983905e5;
            }
          }
        }
      }
      else if (uVar3 == 0xb4a74699) {
        uVar2 = 0xa60f4830;
        bVar1 = param_8._2_1_;
LAB_0c70cf28:
        if ((bVar1 & 1) != 0) {
          uVar2 = unaff_r7;
        }
      }
      else if (uVar3 == _FUN_0c70cfdc) {
        param_8._1_1_ = (byte)unaff_r5;
        uVar2 = 0x5f727b6d;
      }
      goto LAB_0c70cdd0;
    }
    if (uVar3 == 0xf75cdc58) {
      uVar2 = FUN_0c70b628(unaff_r4 + 0x1ee);
      unaff_r5 = uVar2 & 1;
      param_8._3_1_ = *(int *)(unaff_r4 + 0xbc) == 0;
      uVar2 = 0x616d0595;
      goto LAB_0c70cdd0;
    }
    if (uVar3 < 0xf75cdc59) {
      if (uVar3 == unaff_r8) {
        bVar4 = 1;
        uVar2 = 0xfbd62a6;
      }
      else if (uVar3 == 0xd39d02b2) {
        param_8._0_1_ = FUN_0c422830();
        param_8._0_1_ = (byte)param_8 & 1;
        uVar2 = 0x743e80fd;
      }
      else if (uVar3 == unaff_r7) {
        param_4 = *(undefined4 *)(unaff_r4 + 0x28);
        param_3 = *(undefined4 *)(unaff_r4 + 0x98);
        goto code_r0x0c70cec8;
      }
      goto LAB_0c70cdd0;
    }
    uVar2 = 0xc6a80a20;
    if ((uVar3 == 0xfb7a74aa) || (uVar2 = uVar3, uVar3 != 0xffeb74a9)) goto LAB_0c70cdd0;
    FUN_0c4227b0(0x2cd914af);
  } while( true );
}


