// FUN_0c20f04e @ 0xc20f04e  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c20f04e(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  uint unaff_r9;
  undefined4 uVar6;
  uint uVar7;
  int in_r12;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 in_cr2;
  
  uVar7 = param_1 * 8;
  if (in_ZR || in_NG != in_OV) {
    iVar2 = uVar7 - unaff_r9;
    if (3 < iVar2) {
      iVar2 = 4;
    }
    if (uVar7 != unaff_r9) {
      unaff_r9 = unaff_r9 + iVar2;
    }
    if (((-unaff_r9 & 7) == 0) || (unaff_r9 = unaff_r9 + (-unaff_r9 & 7), (unaff_r9 & 7) == 0)) {
      if ((int)unaff_r9 < (int)uVar7) {
        uVar3 = 0xec;
        do {
          *(byte *)(unaff_r4 + ((int)unaff_r9 >> 3)) =
               (byte)((uVar3 >> 7) << (~unaff_r9 & 7)) | *(byte *)(unaff_r4 + ((int)unaff_r9 >> 3));
          in_r12 = (int)(unaff_r9 + 1) >> 3;
          *(byte *)(unaff_r4 + in_r12) =
               *(byte *)(unaff_r4 + in_r12) |
               (byte)(((uVar3 << 0x19) >> 0x1f) << (-unaff_r9 - 2 & 7));
          iVar2 = (int)(unaff_r9 + 2) >> 3;
          *(byte *)(unaff_r4 + iVar2) =
               (byte)(((uVar3 << 0x1a) >> 0x1f) << (-unaff_r9 - 3 & 7)) |
               *(byte *)(unaff_r4 + iVar2);
          iVar2 = (int)(unaff_r9 + 3) >> 3;
          *(byte *)(unaff_r4 + iVar2) =
               (byte)(((uVar3 << 0x1b) >> 0x1f) << (-unaff_r9 - 4 & 7)) |
               *(byte *)(unaff_r4 + iVar2);
          iVar2 = (int)(unaff_r9 + 4) >> 3;
          *(byte *)(unaff_r4 + iVar2) =
               (byte)(((uVar3 << 0x1c) >> 0x1f) << (-unaff_r9 - 5 & 7)) |
               *(byte *)(unaff_r4 + iVar2);
          iVar2 = (int)(unaff_r9 + 5) >> 3;
          *(byte *)(unaff_r4 + iVar2) =
               (byte)(((uVar3 << 0x1d) >> 0x1f) << (-unaff_r9 - 6 & 7)) |
               *(byte *)(unaff_r4 + iVar2);
          iVar2 = (int)(unaff_r9 + 7) >> 3;
          uVar1 = -unaff_r9;
          unaff_r9 = unaff_r9 + 8;
          *(byte *)(unaff_r4 + iVar2) =
               (byte)((uVar3 & 1) << (uVar1 & 7)) | *(byte *)(unaff_r4 + iVar2);
          uVar3 = uVar3 ^ 0xfd;
        } while ((int)unaff_r9 < (int)uVar7);
      }
      FUN_0c20bca8();
      FUN_0c20cdf4();
      if (unaff_r5 == 1) {
        iVar2 = 0x1a;
      }
      else {
        iVar2 = unaff_r5 / 7 + 2;
        iVar4 = *(int *)(unaff_r7 + 0x14) - (iVar2 * (iVar2 * 0x19 + -10) + -0x37);
        if ((int)unaff_r5 < 7) {
          iVar2 = iVar4;
          if (iVar4 < 0) {
            iVar2 = iVar4 + 7;
          }
        }
        else {
          iVar2 = iVar4 + -0x24;
          if (iVar4 + -0x24 < 0) {
            iVar2 = iVar4 + -0x1d;
          }
        }
        iVar2 = iVar2 >> 3;
      }
      FUN_0c20c76c(*(undefined4 *)(unaff_r7 + 0x48),iVar2);
      FUN_0c20dc7c();
      FUN_0c20cdf4();
      if (*(int *)(unaff_r7 + 0x40) == -1) {
        iVar2 = 0x7fffffff;
        uVar3 = 0;
        uVar6 = *(undefined4 *)(unaff_r7 + 4);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x48);
        uVar7 = 0xffffffff;
        do {
          FUN_0c20c100(uVar5);
          FUN_0c20e548(uVar6,(int)(char)uVar3);
          iVar4 = FUN_0c20c9f8();
          if (iVar4 < iVar2) {
            uVar7 = uVar3;
          }
          uVar3 = uVar3 + 1;
          if (iVar4 < iVar2) {
            iVar2 = iVar4;
          }
          FUN_0c20c100(uVar5);
        } while (uVar3 != 8);
        *(uint *)(unaff_r7 + 0x40) = uVar7;
        if (7 < uVar7) {
          uVar5 = 0x11c;
          goto LAB_0c20edf4;
        }
      }
      uVar5 = *(undefined4 *)(unaff_r7 + 0x40);
      FUN_0c20c100(*(undefined4 *)(unaff_r7 + 0x48));
      FUN_0c20e548(*(undefined4 *)(unaff_r7 + 4),(int)(char)uVar5);
      return 1;
    }
    uVar5 = 0x100;
  }
  else {
    uVar5 = 0xfa;
  }
LAB_0c20edf4:
  iVar4 = 0x2cd862f8;
  func_0x0c596c78(3,0x2cbdfac8,uVar5);
  iVar2 = func_0x0c595d28();
  *(int *)(iVar2 + 0x3c) = iVar2;
  *(undefined4 *)(iVar4 + 0x30) = 0x2cbda4e4;
  coprocessor_load(0xc,in_cr2,in_r12);
  *(int *)(unaff_r7 + 0x2c) = iVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


