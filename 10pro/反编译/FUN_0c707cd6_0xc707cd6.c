// FUN_0c707cd6 @ 0xc707cd6  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c707e76) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c707cd6(undefined2 param_1,uint param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint unaff_r9;
  uint unaff_r10;
  int in_stack_0000001c;
  uint uStack_14;
  
  iVar4 = param_4;
  pcVar1 = (code *)func_0x0b75df44();
  software_bkpt(0x80);
  uVar3 = (uint)pcVar1 >> 0x18;
  (*pcVar1)();
  *(char *)(uVar3 + 0x12) = (char)unaff_r5;
  *(uint *)(iVar4 + 0x48) = unaff_r4;
  uStack_14 = param_2;
  if (unaff_r6 != 0) {
    *(undefined2 *)(((uint)pcVar1 >> 0x18) + 0x1e) = param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    uVar2 = 0xc46535ff;
LAB_0c707d2c:
    uVar3 = unaff_r4;
    if (uVar3 != unaff_r9) {
      unaff_r4 = uVar3;
      if (unaff_r9 < uVar3) {
        if (uVar3 == 0xa27354f7) {
          unaff_r4 = 0x21f545d8;
          if ((uStack_14 & 0x1000000) == 0) {
            unaff_r4 = 0xcef06b22;
          }
          goto LAB_0c707d2c;
        }
        if (uVar3 < 0xa27354f8) {
          if (uVar3 == _FUN_0c707ed0) {
            uVar2 = 0xc46535fd;
            unaff_r4 = 0x5c0d6928;
          }
          else if (_FUN_0c707ed0 < uVar3) {
            if (uVar3 == 0x9927c528) {
              unaff_r4 = 0x1b5105b3;
            }
            else if ((uVar3 == 0x9d776564) && (unaff_r4 = 0x10376b76, in_stack_0000001c == 1)) {
              unaff_r4 = 0x7dc516be;
            }
          }
          else {
            unaff_r4 = unaff_r10;
            if (((uVar3 != 0x7dc516be) && (unaff_r4 = uVar3, uVar3 == 0x80a20acb)) &&
               (unaff_r4 = 0x1b5105b3, unaff_r5 != 0)) {
              unaff_r4 = 0xf1c4c122;
            }
          }
          goto LAB_0c707d2c;
        }
        if (uVar3 != 0xcef06b22) {
          if (uVar3 < 0xcef06b23) {
            if (uVar3 == 0xb2dac081) {
              unaff_r4 = 0x4a1eed29;
              if (param_4 != 0) {
                unaff_r4 = 0x9927c528;
              }
            }
            else if (uVar3 == unaff_r10) {
              iVar4 = in_stack_0000001c;
              if (in_stack_0000001c != 0) {
                iVar4 = 1;
              }
              uStack_14 = iVar4 << 0x18;
              unaff_r4 = 0xa27354f7;
            }
          }
          else {
            if (uVar3 == 0xecb74422) goto LAB_0c707dd4;
            if (uVar3 == 0xf1c4c122) {
              unaff_r4 = 0x9d776564;
            }
          }
          goto LAB_0c707d2c;
        }
        uVar2 = FUN_0c707050();
      }
      else {
        unaff_r4 = unaff_r9;
        if (uVar3 == 0x4a1eed29) goto LAB_0c707d2c;
        if (uVar3 < 0x4a1eed2a) {
          if (uVar3 == 0x21f545d8) {
LAB_0c707dc2:
            unaff_r4 = 0x58f1cd98;
            goto LAB_0c707d2c;
          }
          if (0x21f545d8 < uVar3) {
            if (uVar3 == 0x2812d22a) {
              unaff_r4 = 0x13702a9e;
LAB_0c707d74:
              uVar2 = 0xc46535fb;
            }
            else {
              unaff_r4 = uVar3;
              if (uVar3 == 0x32f4fcb0) {
                unaff_r4 = 0x2812d22a;
              }
            }
            goto LAB_0c707d2c;
          }
          if (uVar3 != 0x13702a9e) {
            if (uVar3 == 0x1b5105b3) {
              uVar2 = 0xc46535fe;
              unaff_r4 = 0x5c0d6928;
            }
            else {
              unaff_r4 = uVar3;
              if ((uVar3 == 0x10376b76) && (unaff_r4 = 0x32f4fcb0, in_stack_0000001c == 0)) {
                unaff_r4 = 0x7dc516be;
              }
            }
            goto LAB_0c707d2c;
          }
        }
        else {
          if (uVar3 == 0x58f1cd98) {
            uVar2 = FUN_0c7066fc();
            unaff_r4 = 0xecb74422;
            goto LAB_0c707d2c;
          }
          if (uVar3 < 0x58f1cd99) {
            if (uVar3 == 0x50964cad) {
              unaff_r4 = 0x2812d22a;
              goto LAB_0c707d74;
            }
            unaff_r4 = uVar3;
            if (uVar3 == 0x531ccb3e) {
              uVar2 = FUN_0c7066fc();
              goto LAB_0c707dc2;
            }
            goto LAB_0c707d2c;
          }
          if (uVar3 == 0x5c0d6928) {
            return uVar2;
          }
          unaff_r4 = uVar3;
          if (uVar3 != 0x5f22443a) goto LAB_0c707d2c;
        }
      }
LAB_0c707dd4:
      unaff_r4 = 0x5c0d6928;
      goto LAB_0c707d2c;
    }
    unaff_r4 = 0x5f22443a;
  } while( true );
}


