// FUN_0c70ced8 @ 0xc70ced8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_0c70ced8(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  byte unaff_r5;
  byte bVar4;
  uint unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  undefined4 in_stack_00000008;
  byte bStack0000000c;
  byte bStack0000000d;
  byte bStack0000000e;
  byte bStack0000000f;
  
code_r0x0c70ced8:
  do {
    bVar4 = 0;
    uVar3 = 0xfbd62a6;
LAB_0c70cdd0:
    while (uVar2 = uVar3, uVar2 == 0x743e80fd) {
      uVar3 = 0x17b0f1a6;
      if ((bStack0000000c & 1) == 0) {
        uVar3 = unaff_r8;
      }
    }
    uVar3 = uVar2;
    if (uVar2 < 0x743e80fe) {
      if (uVar2 != 0x598121cc) {
        if (uVar2 < 0x598121cd) {
          if (uVar2 != 0x1d23dc9f) {
            if (uVar2 < 0x1d23dca0) {
              if (uVar2 == _FUN_0c70cfcc) goto code_r0x0c70ced8;
              if (uVar2 == 0x17b0f1a6) {
                uVar3 = 0xffeb74a9;
                if (*(int *)(unaff_r4 + 0x100) != 0) {
                  uVar3 = unaff_r8;
                }
              }
              else if (uVar2 == 0xfbd62a6) {
                uVar3 = 0xc6a80a20;
              }
              goto LAB_0c70cdd0;
            }
            if (uVar2 == 0x2fd0a023) {
              FUN_0c422830();
LAB_0c70ce52:
              uVar3 = 0xd39d02b2;
              goto LAB_0c70cdd0;
            }
            if (uVar2 != 0x37396ed9) goto LAB_0c70cdd0;
          }
          uVar3 = 0x5b5bb3bd;
          goto LAB_0c70cdd0;
        }
        if (uVar2 == 0x5f727b6d) {
          uVar3 = 0x65217d3f;
          if ((bStack0000000d & 1) == 0) {
            uVar3 = unaff_r7;
          }
          goto LAB_0c70cdd0;
        }
        if (0x5f727b6d < uVar2) {
          if (uVar2 == 0x616d0595) {
            uVar3 = 0x1d23dc9f;
            bVar1 = bStack0000000f;
            goto LAB_0c70cf28;
          }
          if (uVar2 == 0x65217d3f) goto LAB_0c70ce52;
          goto LAB_0c70cdd0;
        }
        if (uVar2 == 0x5b5bb3bd) {
          bStack0000000e = *(int *)(unaff_r4 + 0x98) == 0;
          uVar3 = 0xb4a74699;
          goto LAB_0c70cdd0;
        }
        if (uVar2 == unaff_r9) {
          uVar3 = _FUN_0c70cfcc;
          if (unaff_r4 != 0) {
            uVar3 = 0x598121cc;
          }
          goto LAB_0c70cdd0;
        }
        if (uVar2 != 0x59812665) goto LAB_0c70cdd0;
        bVar1 = FUN_0c70b628(unaff_r4 + 0x1ee);
        unaff_r5 = bVar1 & 1;
      }
      uVar3 = 0xf75cdc58;
      goto LAB_0c70cdd0;
    }
    if (uVar2 == 0xc6a80a20) {
      in_stack_00000008._3_1_ = bVar4;
      uVar3 = 0xadcf1bef;
      goto LAB_0c70cdd0;
    }
    if (uVar2 < 0xc6a80a21) {
      if (uVar2 == 0xadcf1bef) {
        return in_stack_00000008._3_1_ & 1;
      }
      if (uVar2 < 0xadcf1bf0) {
        uVar3 = _FUN_0c70cfdc;
        if (uVar2 != 0x983905e5) {
          if (uVar2 == 0xa60f4830) {
            uVar3 = 0x77b48577;
            if (*(int *)(unaff_r4 + 0x74) == 0) {
              uVar3 = unaff_r7;
            }
          }
          else {
            uVar3 = uVar2;
            if ((uVar2 == 0x77b48577) && (uVar3 = unaff_r7, *(int *)(unaff_r4 + 0x28) != 0)) {
              uVar3 = 0x983905e5;
            }
          }
        }
      }
      else if (uVar2 == 0xb4a74699) {
        uVar3 = 0xa60f4830;
        bVar1 = bStack0000000e;
LAB_0c70cf28:
        if ((bVar1 & 1) != 0) {
          uVar3 = unaff_r7;
        }
      }
      else if (uVar2 == _FUN_0c70cfdc) {
        bStack0000000d = unaff_r5;
        uVar3 = 0x5f727b6d;
      }
      goto LAB_0c70cdd0;
    }
    if (uVar2 == 0xf75cdc58) {
      bVar1 = FUN_0c70b628(unaff_r4 + 0x1ee);
      unaff_r5 = bVar1 & 1;
      bStack0000000f = *(int *)(unaff_r4 + 0xbc) == 0;
      uVar3 = 0x616d0595;
      goto LAB_0c70cdd0;
    }
    if (uVar2 < 0xf75cdc59) {
      if (uVar2 == unaff_r8) {
        bVar4 = 1;
        uVar3 = 0xfbd62a6;
      }
      else if (uVar2 == 0xd39d02b2) {
        bStack0000000c = FUN_0c422830();
        bStack0000000c = bStack0000000c & 1;
        uVar3 = 0x743e80fd;
      }
      else if (uVar2 == unaff_r7) {
        FUN_0c4227b0(0x2cd91437,*(undefined4 *)(unaff_r4 + 0xbc),*(undefined4 *)(unaff_r4 + 0x98),
                     *(undefined4 *)(unaff_r4 + 0x74));
        goto code_r0x0c70ced8;
      }
      goto LAB_0c70cdd0;
    }
    uVar3 = 0xc6a80a20;
    if ((uVar2 == 0xfb7a74aa) || (uVar3 = uVar2, uVar2 != 0xffeb74a9)) goto LAB_0c70cdd0;
    FUN_0c4227b0(0x2cd914af);
  } while( true );
}


