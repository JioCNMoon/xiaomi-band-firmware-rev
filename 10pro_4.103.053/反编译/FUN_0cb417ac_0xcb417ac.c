// FUN_0cb417ac @ 0xcb417ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_0cb417ac(void)

{
  uint uVar1;
  int in_r3;
  int iVar2;
  int *piVar3;
  undefined1 *unaff_r5;
  undefined1 *unaff_r6;
  uint uVar4;
  undefined1 *puVar5;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  bool bVar6;
  uint in_stack_00000004;
  undefined4 in_stack_00000008;
  byte bStack0000000c;
  byte bStack0000000d;
  byte bStack0000000e;
  byte bStack0000000f;
  int in_stack_00000010;
  int in_stack_00000014;
  
  piVar3 = (int *)(uint)*(ushort *)(in_r3 + 0x16);
  puVar5 = &stack0x00000284;
LAB_0cb417b8:
  FUN_0cb44db0(puVar5,8);
  uVar4 = 0x7635943d;
LAB_0cb41422:
  do {
    while( true ) {
      while (uVar1 = uVar4, uVar4 = _FUN_0cb417ac, uVar1 == _FUN_0cb417ac) {
        FUN_0cb436f0(puVar5);
        iVar2 = (~in_stack_00000004 | 0xfffffff7) + 1;
        if (iVar2 != 0) {
          iVar2 = 1;
        }
        bStack0000000d = (byte)iVar2;
        uVar4 = 0xc5b90b52;
      }
      if (uVar1 <= _FUN_0cb417ac) goto code_r0x0cb41430;
      if (uVar1 != 0xbffaa552) break;
LAB_0cb41882:
      uVar4 = 0xa34b86af;
    }
    if (uVar1 < 0xbffaa553) {
      if (uVar1 == 0xa700a53a) goto LAB_0cb41472;
      if (0xa700a53a < uVar1) {
        if (uVar1 == 0xb0c727c4) {
          uVar1 = 0x7290bf29;
          bVar6 = (in_stack_00000008._2_1_ & 1) == 0;
          uVar4 = 0x7f64773b;
          goto LAB_0cb416a0;
        }
        if (uVar1 < 0xb0c727c5) {
          if (uVar1 == 0xa8da052f) goto LAB_0cb41538;
          uVar4 = uVar1;
          if (uVar1 == 0xad74e79e) {
            uVar1 = 0x78eb694d;
            bVar6 = (in_stack_00000008._3_1_ & 1) == 0;
            uVar4 = 0xd994f9c7;
            goto LAB_0cb416a0;
          }
        }
        else {
          if (uVar1 == 0xb150cf4d) goto LAB_0cb41870;
          uVar4 = uVar1;
          if (uVar1 == 0xb252a630) {
            in_stack_00000008._2_1_ = (piVar3[3] & 0xfU) == 0;
            uVar4 = 0xb0c727c4;
          }
        }
        goto LAB_0cb41422;
      }
      if (uVar1 == 0xa34b86af) {
        piVar3[4] = piVar3[4] + 0x10;
        piVar3[3] = piVar3[3] + 1;
        unaff_r6 = unaff_r5;
        uVar4 = 0x4b214d16;
        goto LAB_0cb41422;
      }
      if (uVar1 < 0xa34b86b0) {
        if (uVar1 == 0x8b82dab2) {
          iVar2 = piVar3[3];
          if (iVar2 != 0) {
            iVar2 = 1;
          }
          in_stack_00000008._3_1_ = (byte)iVar2;
          uVar4 = 0xad74e79e;
          goto LAB_0cb41422;
        }
        if (uVar1 == 0xa11fe013) {
          piVar3[4] = piVar3[4] + 0x10;
          piVar3[3] = piVar3[3] + 1;
          unaff_r6 = unaff_r5;
          goto LAB_0cb41882;
        }
        uVar4 = uVar1;
        if (uVar1 != 0x8af4410c) goto LAB_0cb41422;
        uVar1 = 0x5293dbe9;
        bVar6 = (bStack0000000e & 1) == 0;
        uVar4 = 0xe332b647;
      }
      else {
        if (uVar1 != 0xa3ae776f) {
          uVar4 = uVar1;
          if (uVar1 == 0xa669aa33) {
LAB_0cb415d6:
            uVar4 = 0xe852f1c7;
          }
          goto LAB_0cb41422;
        }
        uVar1 = 0xb150cf4d;
        bVar6 = (bStack0000000c & 1) == 0;
        uVar4 = 0x335e2681;
      }
LAB_0cb416a0:
      if (!bVar6) {
        uVar4 = uVar1;
      }
      goto LAB_0cb41422;
    }
    if (uVar1 == unaff_r10) {
      uVar4 = 0xe25f0d2b;
    }
    else if (unaff_r10 < uVar1) {
      if (uVar1 == 0xe852f1c7) {
        puVar5 = puVar5 + 0x14;
        uVar4 = unaff_r10;
      }
      else if (uVar1 < 0xe852f1c8) {
        if (uVar1 == 0xe25f0d2b) goto LAB_0cb41858;
        uVar4 = uVar1;
        if (uVar1 == 0xe332b647) goto LAB_0cb41680;
      }
      else if (uVar1 == 0xf1f8f42d) {
        uVar4 = piVar3[3];
        piVar3[3] = uVar4 + 1;
        unaff_r6 = (undefined1 *)((uVar4 & 0xf) * 0x14 + piVar3[1]);
        uVar4 = 0x4423afa1;
      }
      else {
        uVar4 = uVar1;
        if (uVar1 == 0xfa20cdbd) {
          uVar1 = 0x66adbdb6;
          bVar6 = (bStack0000000f & 1) == 0;
          uVar4 = 0x5936c99f;
          goto LAB_0cb416a0;
        }
      }
    }
    else {
      if (uVar1 == unaff_r9) goto LAB_0cb41898;
      if (uVar1 < unaff_r9 || uVar1 == unaff_r9) {
        if (uVar1 == 0xc5003cf8) {
          puVar5 = puVar5 + 0x14;
          goto LAB_0cb415d6;
        }
        uVar4 = uVar1;
        if (uVar1 == 0xc5b90b52) {
          uVar1 = 0x47bd1c01;
          bVar6 = (bStack0000000d & 1) == 0;
          uVar4 = 0x7635943d;
          goto LAB_0cb416a0;
        }
      }
      else if (uVar1 == 0xd89123c9) {
        *(int *)(unaff_r5 + 0x140) = piVar3[2];
        *(undefined4 *)(unaff_r5 + 0x144) = 0;
        bStack0000000c = *piVar3 == 0;
        uVar4 = 0xa3ae776f;
      }
      else {
        uVar4 = uVar1;
        if (uVar1 == 0xd994f9c7) {
          piVar3[1] = *piVar3;
          goto LAB_0cb41582;
        }
      }
    }
  } while( true );
code_r0x0cb41430:
  if (uVar1 == 0x5293dbe9) goto LAB_0cb41422;
  if (uVar1 < 0x5293dbea) {
    if (uVar1 == 0x38ddd8e9) {
      return unaff_r6;
    }
    if (0x38ddd8e9 < uVar1) {
      if (uVar1 != 0x4423afa1) {
        if (uVar1 < 0x4423afa2) {
          if (uVar1 != 0x3a51541f) {
            uVar4 = uVar1;
            if (uVar1 == 0x4247e0cb) {
              *(int *)(unaff_r5 + 0x140) = piVar3[2];
              *(undefined4 *)(unaff_r5 + 0x144) = 0;
LAB_0cb41680:
              uVar4 = 0xd89123c9;
            }
            goto LAB_0cb41422;
          }
          goto LAB_0cb41494;
        }
        if (uVar1 == 0x47bd1c01) goto LAB_0cb417b8;
        uVar4 = uVar1;
        if (uVar1 != 0x4b214d16) goto LAB_0cb41422;
      }
      uVar4 = 0x38ddd8e9;
      goto LAB_0cb41422;
    }
    if (uVar1 == 0x26d36b06) {
      bStack0000000e = unaff_r8 < 0x10;
      unaff_r8 = unaff_r8 + 1;
      uVar4 = 0x8af4410c;
      goto LAB_0cb41422;
    }
    if (0x26d36b06 < uVar1) {
      if (uVar1 == 0x307a7e11) {
        unaff_r8 = unaff_r8 + 1;
LAB_0cb41858:
        uVar4 = 0x26d36b06;
        goto LAB_0cb41422;
      }
      uVar4 = uVar1;
      if (uVar1 != 0x335e2681) goto LAB_0cb41422;
      *(undefined1 **)(piVar3[2] + 0x144) = unaff_r5;
      piVar3[1] = (int)unaff_r5;
      piVar3[2] = (int)unaff_r5;
LAB_0cb41494:
      uVar4 = 0xbffaa552;
      goto LAB_0cb41422;
    }
    if (uVar1 == 0x11ea2f8d) {
      uVar4 = 0x13b266b9;
      if (in_stack_00000014 != in_stack_00000010) {
        uVar4 = 0x6ddfed13;
      }
      goto LAB_0cb41422;
    }
    if (uVar1 != 0x13b266b9) {
      uVar4 = uVar1;
      if (uVar1 == 0xf5ab6e5) {
        piVar3[1] = (int)unaff_r5;
        piVar3[2] = (int)unaff_r5;
        *piVar3 = (int)unaff_r5;
        uVar4 = 0x3a51541f;
      }
      goto LAB_0cb41422;
    }
  }
  else {
    if (uVar1 == 0x6fec71bc) {
      FUN_0cb436f0(puVar5);
      goto LAB_0cb41422;
    }
    if (uVar1 < 0x6fec71bd) {
      if (uVar1 == 0x66adbdb6) {
        unaff_r6 = (undefined1 *)0x0;
        uVar4 = 0x38ddd8e9;
      }
      else if (uVar1 < 0x66adbdb7) {
        if (uVar1 == 0x60cd0d1d) {
          unaff_r5 = (undefined1 *)FUN_0cb4bbb8(0x148);
          bStack0000000f = unaff_r5 == (undefined1 *)0x0;
          uVar4 = 0xfa20cdbd;
        }
        else if (uVar1 == 0x64c45738) {
          uVar4 = piVar3[3];
          piVar3[3] = uVar4 + 1;
          unaff_r6 = (undefined1 *)((uVar4 & 0xf) * 0x14 + piVar3[1]);
LAB_0cb41898:
          uVar4 = 0xf1f8f42d;
        }
        else {
          uVar4 = uVar1;
          if (uVar1 == 0x5936c99f) {
            unaff_r8 = 0;
            puVar5 = unaff_r5;
            uVar4 = 0xe25f0d2b;
          }
        }
      }
      else if (uVar1 == 0x6838988e) {
        piVar3[1] = (int)unaff_r5;
        piVar3[2] = (int)unaff_r5;
        *piVar3 = (int)unaff_r5;
LAB_0cb41870:
        uVar4 = 0xf5ab6e5;
      }
      else {
        uVar4 = uVar1;
        if (uVar1 == 0x6ddfed13) {
LAB_0cb41538:
          uVar4 = 0x8b82dab2;
        }
      }
      goto LAB_0cb41422;
    }
    if (uVar1 != 0x78515576) {
      if (uVar1 < 0x78515577) {
        if (uVar1 == 0x7290bf29) {
          piVar3[1] = *(int *)(piVar3[1] + 0x144);
          uVar4 = 0x7f64773b;
        }
        else {
          uVar4 = uVar1;
          if (uVar1 == 0x7635943d) {
            uVar4 = 0xa669aa33;
          }
        }
      }
      else if (uVar1 == 0x78eb694d) {
LAB_0cb41472:
        uVar4 = 0xb252a630;
      }
      else {
        uVar4 = uVar1;
        if (uVar1 == 0x7f64773b) {
LAB_0cb41582:
          uVar4 = unaff_r9;
        }
      }
      goto LAB_0cb41422;
    }
    unaff_r5 = (undefined1 *)FUN_0cb4bbb8(0x148);
  }
  uVar4 = 0x60cd0d1d;
  goto LAB_0cb41422;
}


