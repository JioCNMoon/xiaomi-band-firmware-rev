// FUN_0c70cd7c @ 0xc70cd7c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_0c70cd7c(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5
                 ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  byte bVar1;
  uint uVar2;
  int unaff_r4;
  byte unaff_r5;
  byte bVar3;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint in_r12;
  uint in_lr;
  
  bVar3 = 0;
  if (unaff_r7 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(short *)(param_1 * 0x1000000 + 6) = (short)param_1;
code_r0x0c70cdf8:
  if (param_4 != 0xfbd62a6) goto LAB_0c70cdd0;
  uVar2 = 0xc6a80a20;
LAB_0c70cdc2:
  do {
    param_1 = 0xb4a74699;
    in_r12 = 0x5f727b6d;
    in_lr = 0x65217d3f;
    unaff_r10 = 0x37396ed9;
    param_4 = uVar2;
LAB_0c70cdd0:
    do {
      if (param_4 == 0x743e80fd) {
        uVar2 = 0x17b0f1a6;
        if (((byte)param_8 & 1) == 0) {
          uVar2 = unaff_r8;
        }
        goto LAB_0c70cdc2;
      }
      if (param_4 < 0x743e80fe) {
        if (param_4 != 0x598121cc) {
          if (param_4 < 0x598121cd) {
            if (param_4 != 0x1d23dc9f) {
              if (param_4 < 0x1d23dca0) {
                if (param_4 == _FUN_0c70cfcc) goto FUN_0c70ced8;
                if (param_4 != 0x17b0f1a6) goto code_r0x0c70cdf8;
                uVar2 = 0xffeb74a9;
                if (*(int *)(unaff_r4 + 0x100) != 0) {
                  uVar2 = unaff_r8;
                }
                goto LAB_0c70cdc2;
              }
              if (param_4 == 0x2fd0a023) {
                FUN_0c422830();
                goto LAB_0c70ce52;
              }
              if (param_4 != unaff_r10) goto LAB_0c70cdd0;
            }
            uVar2 = 0x5b5bb3bd;
            goto LAB_0c70cdc2;
          }
          if (param_4 == in_r12) {
            uVar2 = 0x65217d3f;
            if ((param_8._1_1_ & 1) == 0) {
              uVar2 = 0;
            }
            goto LAB_0c70cdc2;
          }
          if (in_r12 <= param_4 && param_4 != in_r12) {
            if (param_4 == 0x616d0595) {
              uVar2 = 0x1d23dc9f;
              bVar1 = param_8._3_1_;
              goto LAB_0c70cf28;
            }
            if (param_4 == in_lr) {
LAB_0c70ce52:
              uVar2 = 0xd39d02b2;
              goto LAB_0c70cdc2;
            }
            goto LAB_0c70cdd0;
          }
          if (param_4 == 0x5b5bb3bd) {
            param_8._2_1_ = *(int *)(unaff_r4 + 0x98) == 0;
            uVar2 = 0xb4a74699;
            goto LAB_0c70cdc2;
          }
          if (param_4 == unaff_r9) {
            uVar2 = _FUN_0c70cfcc;
            if (unaff_r4 != 0) {
              uVar2 = 0x598121cc;
            }
            goto LAB_0c70cdc2;
          }
          if (param_4 != 0x59812665) goto LAB_0c70cdd0;
          bVar1 = FUN_0c70b628(unaff_r4 + 0x1ee);
          unaff_r5 = bVar1 & 1;
        }
        uVar2 = 0xf75cdc58;
        goto LAB_0c70cdc2;
      }
      if (param_4 == 0xc6a80a20) {
        uVar2 = 0xadcf1bef;
        param_7._3_1_ = bVar3;
        goto LAB_0c70cdc2;
      }
      if (param_4 < 0xc6a80a21) {
        if (param_4 == 0xadcf1bef) {
          return param_7._3_1_ & 1;
        }
        if (param_4 < 0xadcf1bf0) {
          uVar2 = _FUN_0c70cfdc;
          if (param_4 == 0x983905e5) goto LAB_0c70cdc2;
          if (param_4 == 0xa60f4830) {
            uVar2 = 0x77b48577;
            if (*(int *)(unaff_r4 + 0x74) == 0) {
              uVar2 = 0;
            }
            goto LAB_0c70cdc2;
          }
          if (param_4 == 0x77b48577) {
            if (*(int *)(unaff_r4 + 0x28) == 0) {
              uVar2 = 0;
            }
            else {
              uVar2 = 0x983905e5;
            }
            goto LAB_0c70cdc2;
          }
        }
        else {
          if (param_4 == param_1) {
            uVar2 = 0xa60f4830;
            bVar1 = param_8._2_1_;
LAB_0c70cf28:
            if ((bVar1 & 1) != 0) {
              uVar2 = 0;
            }
            goto LAB_0c70cdc2;
          }
          if (param_4 == _FUN_0c70cfdc) {
            uVar2 = 0x5f727b6d;
            param_8._1_1_ = unaff_r5;
            goto LAB_0c70cdc2;
          }
        }
        goto LAB_0c70cdd0;
      }
      if (param_4 == 0xf75cdc58) {
        bVar1 = FUN_0c70b628(unaff_r4 + 0x1ee);
        unaff_r5 = bVar1 & 1;
        param_8._3_1_ = *(int *)(unaff_r4 + 0xbc) == 0;
        uVar2 = 0x616d0595;
        goto LAB_0c70cdc2;
      }
      if (0xf75cdc58 < param_4) {
        uVar2 = 0xc6a80a20;
        if (param_4 == 0xfb7a74aa) goto LAB_0c70cdc2;
        if (param_4 == 0xffeb74a9) {
          FUN_0c4227b0(0x2cd914af);
          goto FUN_0c70ced8;
        }
        goto LAB_0c70cdd0;
      }
      if (param_4 == unaff_r8) {
        bVar3 = 1;
        uVar2 = 0xfbd62a6;
        goto LAB_0c70cdc2;
      }
      if (param_4 == 0xd39d02b2) {
        param_8._0_1_ = FUN_0c422830();
        param_8._0_1_ = (byte)param_8 & 1;
        uVar2 = 0x743e80fd;
        goto LAB_0c70cdc2;
      }
    } while (param_4 != 0);
    FUN_0c4227b0(0x2cd91437,*(undefined4 *)(unaff_r4 + 0xbc),*(undefined4 *)(unaff_r4 + 0x98),
                 *(undefined4 *)(unaff_r4 + 0x74));
FUN_0c70ced8:
    bVar3 = 0;
    uVar2 = 0xfbd62a6;
  } while( true );
}


