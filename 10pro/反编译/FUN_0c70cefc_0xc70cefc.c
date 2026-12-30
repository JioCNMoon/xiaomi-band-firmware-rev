// FUN_0c70cefc @ 0xc70cefc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_0c70cefc(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5
                 ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  byte bVar1;
  uint uVar2;
  int unaff_r4;
  byte unaff_r5;
  byte unaff_r6;
  uint unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  char in_ZR;
  
code_r0x0c70cefc:
  if (in_ZR == '\0') {
    param_4 = param_3;
  }
LAB_0c70cdd0:
  while (uVar2 = param_4, uVar2 == 0x743e80fd) {
    param_4 = 0x17b0f1a6;
    if (((byte)param_8 & 1) == 0) {
      param_4 = unaff_r8;
    }
  }
  param_4 = uVar2;
  if (0x743e80fd < uVar2) {
    if (uVar2 == 0xc6a80a20) {
      param_7._3_1_ = unaff_r6;
      param_4 = 0xadcf1bef;
    }
    else {
      if (uVar2 < 0xc6a80a21) {
        if (uVar2 == 0xadcf1bef) {
          return param_7._3_1_ & 1;
        }
        if (uVar2 < 0xadcf1bf0) {
          param_4 = _FUN_0c70cfdc;
          if (uVar2 != 0x983905e5) {
            if (uVar2 == 0xa60f4830) {
              param_4 = 0x77b48577;
              if (*(int *)(unaff_r4 + 0x74) == 0) {
                param_4 = unaff_r7;
              }
            }
            else {
              param_4 = uVar2;
              if ((uVar2 == 0x77b48577) && (param_4 = unaff_r7, *(int *)(unaff_r4 + 0x28) != 0)) {
                param_4 = 0x983905e5;
              }
            }
          }
        }
        else if (uVar2 == 0xb4a74699) {
          param_4 = 0xa60f4830;
          bVar1 = param_8._2_1_;
LAB_0c70cf28:
          if ((bVar1 & 1) != 0) {
            param_4 = unaff_r7;
          }
        }
        else if (uVar2 == _FUN_0c70cfdc) {
          param_8._1_1_ = unaff_r5;
          param_4 = 0x5f727b6d;
        }
        goto LAB_0c70cdd0;
      }
      if (uVar2 != 0xf75cdc58) {
        if (uVar2 < 0xf75cdc59) {
          if (uVar2 == unaff_r8) {
            unaff_r6 = 1;
            param_4 = 0xfbd62a6;
            goto LAB_0c70cdd0;
          }
          if (uVar2 == 0xd39d02b2) {
            param_8._0_1_ = FUN_0c422830();
            param_8._0_1_ = (byte)param_8 & 1;
            param_4 = 0x743e80fd;
            goto LAB_0c70cdd0;
          }
          if (uVar2 != unaff_r7) goto LAB_0c70cdd0;
          FUN_0c4227b0(0x2cd91437,*(undefined4 *)(unaff_r4 + 0xbc),*(undefined4 *)(unaff_r4 + 0x98),
                       *(undefined4 *)(unaff_r4 + 0x74));
        }
        else {
          param_4 = 0xc6a80a20;
          if ((uVar2 == 0xfb7a74aa) || (param_4 = uVar2, uVar2 != 0xffeb74a9)) goto LAB_0c70cdd0;
          FUN_0c4227b0(0x2cd914af);
        }
FUN_0c70ced8:
        unaff_r6 = 0;
        param_4 = 0xfbd62a6;
        goto LAB_0c70cdd0;
      }
      bVar1 = FUN_0c70b628(unaff_r4 + 0x1ee);
      unaff_r5 = bVar1 & 1;
      param_8._3_1_ = *(int *)(unaff_r4 + 0xbc) == 0;
      param_4 = 0x616d0595;
    }
    goto LAB_0c70cdd0;
  }
  param_3 = 0x598121cc;
  if (uVar2 != 0x598121cc) {
    if (uVar2 < 0x598121cd) {
      if (uVar2 != 0x1d23dc9f) {
        if (uVar2 < 0x1d23dca0) {
          if (uVar2 == _FUN_0c70cfcc) goto FUN_0c70ced8;
          if (uVar2 == 0x17b0f1a6) {
            param_4 = 0xffeb74a9;
            if (*(int *)(unaff_r4 + 0x100) != 0) {
              param_4 = unaff_r8;
            }
          }
          else if (uVar2 == 0xfbd62a6) {
            param_4 = 0xc6a80a20;
          }
          goto LAB_0c70cdd0;
        }
        if (uVar2 == 0x2fd0a023) {
          FUN_0c422830();
          goto LAB_0c70ce52;
        }
        if (uVar2 != 0x37396ed9) goto LAB_0c70cdd0;
      }
      param_4 = 0x5b5bb3bd;
      goto LAB_0c70cdd0;
    }
    if (uVar2 == 0x5f727b6d) {
      param_4 = 0x65217d3f;
      if ((param_8._1_1_ & 1) == 0) {
        param_4 = unaff_r7;
      }
      goto LAB_0c70cdd0;
    }
    if (0x5f727b6d < uVar2) {
      if (uVar2 == 0x616d0595) {
        param_4 = 0x1d23dc9f;
        bVar1 = param_8._3_1_;
        goto LAB_0c70cf28;
      }
      if (uVar2 == 0x65217d3f) {
LAB_0c70ce52:
        param_4 = 0xd39d02b2;
      }
      goto LAB_0c70cdd0;
    }
    if (uVar2 == 0x5b5bb3bd) {
      param_8._2_1_ = *(int *)(unaff_r4 + 0x98) == 0;
      param_4 = 0xb4a74699;
      goto LAB_0c70cdd0;
    }
    if (uVar2 == unaff_r9) goto LAB_0c70cef6;
    if (uVar2 != 0x59812665) goto LAB_0c70cdd0;
    bVar1 = FUN_0c70b628(unaff_r4 + 0x1ee);
    unaff_r5 = bVar1 & 1;
  }
  param_4 = 0xf75cdc58;
  goto LAB_0c70cdd0;
LAB_0c70cef6:
  in_ZR = unaff_r4 == 0;
  param_4 = _FUN_0c70cfcc;
  goto code_r0x0c70cefc;
}


