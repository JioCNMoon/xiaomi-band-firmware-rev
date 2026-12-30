// FUN_0c8a3d44 @ 0xc8a3d44  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8a3d44(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_cr8;
  
  FUN_0c8a39f0(unaff_r7 + 4);
  uVar4 = (uint)*(ushort *)((int)unaff_r4 + 0xe);
  if (uVar4 == 3) {
    if ((*(int *)(unaff_r7 + 4) != unaff_r4[2] + *unaff_r4 * 0x20) &&
       (*(short *)(*(int *)(unaff_r7 + 4) + 0x1e) == 10)) {
      func_0x0c4c8530();
      func_0x0c4c82d0();
      return;
    }
    return;
  }
  FUN_0c124180(0x2cc8eadc,0x437);
  if ((int)unaff_r4 + -0xb3 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(9,in_cr8,0x6832842f);
  if (uVar4 != 3) goto LAB_0c8a3fdc;
  if (iRam6832843b != unaff_r4[2] + *unaff_r4 * 0x20) {
    if ((int)((uint)*(ushort *)(iRam6832843b + 0x1e) << 0x15) < 0) {
      unaff_r6 = (uint)*(ushort *)(iRam6832843b + 0x1e) << 0x13;
      if (unaff_r6 < 0) {
        iVar2 = iRam6832843b + 0x10;
      }
      else {
        iVar2 = *(int *)(iRam6832843b + 0x18);
      }
      uVar1 = FUN_0c9718b8(iVar2);
      *(undefined1 *)(unaff_r5 + 0x294) = uVar1;
    }
    else {
      FUN_0c9089b4(1,0x2cca6b2c,0x2cca6b14);
    }
  }
  FUN_0c8a39f0(0x6832843b);
  if (*(short *)((int)unaff_r4 + 0xe) != 3) goto LAB_0c8a3fdc;
  if (iRam6832843b != unaff_r4[2] + *unaff_r4 * 0x20) {
    if ((int)((uint)*(ushort *)(iRam6832843b + 0x1e) << 0x1a) < 0) {
      *(short *)(unaff_r5 + 0x296) = (short)*(undefined4 *)(iRam6832843b + 0x10);
    }
    else {
      FUN_0c9089b4(1,0x2cca6b2c,0x2cca6b44);
    }
  }
  FUN_0c8a39f0(0x6832843b);
  if (*(short *)((int)unaff_r4 + 0xe) != 3) goto LAB_0c8a3fdc;
  if (iRam6832843b != unaff_r4[2] + *unaff_r4 * 0x20) {
    if ((int)((uint)*(ushort *)(iRam6832843b + 0x1e) << 0x1a) < 0) {
      *(short *)(unaff_r5 + 0x298) = (short)*(undefined4 *)(iRam6832843b + 0x10);
    }
    else {
      FUN_0c9089b4(1,0x2cca6b2c,0x2cca6b5c);
    }
  }
  FUN_0c8a39f0(0x6832843b);
  if (*(short *)((int)unaff_r4 + 0xe) != 3) goto LAB_0c8a3fdc;
  unaff_r6 = unaff_r5 + 0x294;
  if (iRam6832843b != unaff_r4[2] + *unaff_r4 * 0x20) {
    if (-1 < (int)((uint)*(ushort *)(iRam6832843b + 0x1e) << 0x15)) goto LAB_0c8a3fe8;
    if ((int)((uint)*(ushort *)(iRam6832843b + 0x1e) << 0x13) < 0) {
      iVar2 = iRam6832843b + 0x10;
    }
    else {
      iVar2 = *(int *)(iRam6832843b + 0x18);
    }
    uRam68328433 = FUN_0c9704d8(iVar2);
    uVar3 = FUN_0c971878();
    *(char *)(unaff_r5 + 0x29d) = (char)uVar3;
    *(char *)(unaff_r5 + 0x29e) = (char)((uint)uVar3 >> 8);
    *(char *)(unaff_r5 + 0x29f) = (char)((uint)uVar3 >> 0x10);
  }
  do {
    FUN_0c8a39f0(0x6832843b);
    if (*(short *)((int)unaff_r4 + 0xe) == 3) {
      if (iRam6832843b != unaff_r4[2] + *unaff_r4 * 0x20) {
        if ((int)((uint)*(ushort *)(iRam6832843b + 0x1e) << 0x15) < 0) {
          if ((int)((uint)*(ushort *)(iRam6832843b + 0x1e) << 0x13) < 0) {
            iVar2 = iRam6832843b + 0x10;
          }
          else {
            iVar2 = *(int *)(iRam6832843b + 0x18);
          }
          uRam68328437 = FUN_0c9704d8(iVar2);
          uVar3 = FUN_0c971878();
          *(char *)(unaff_r6 + 6) = (char)uVar3;
          *(char *)(unaff_r6 + 7) = (char)((uint)uVar3 >> 8);
          *(char *)(unaff_r6 + 8) = (char)((uint)uVar3 >> 0x10);
        }
        else {
          FUN_0c9089b4(1,0x2cca6b2c,0x2cca6bac);
        }
      }
      FUN_0c8a39f0(0x6832843b);
      if (*(short *)((int)unaff_r4 + 0xe) == 3) {
        if ((iRam6832843b != unaff_r4[2] + *unaff_r4 * 0x20) &&
           (*(short *)(iRam6832843b + 0x1e) == 9)) {
          *(undefined1 *)(unaff_r5 + 0x294) = 0;
        }
        return;
      }
    }
LAB_0c8a3fdc:
    FUN_0c124180(0x2cc8eadc,0x437,0);
LAB_0c8a3fe8:
    FUN_0c9089b4(1,0x2cca6b2c,0x2cca6b84);
  } while( true );
}


