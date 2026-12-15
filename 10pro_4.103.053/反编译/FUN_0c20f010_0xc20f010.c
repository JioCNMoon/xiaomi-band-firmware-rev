// FUN_0c20f010 @ 0xc20f010  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c20f010(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint in_lr;
  undefined4 in_cr2;
  
  while( true ) {
    bVar1 = *(byte *)(unaff_r4 + ((int)unaff_r9 >> 3));
    uVar9 = (uint)bVar1;
    *(byte *)(unaff_r4 + ((int)unaff_r9 >> 3)) =
         (byte)(((int)param_4 >> (in_lr & 7) & 1U) << (param_3 & 7)) | bVar1;
    param_2 = param_2 + 1;
    unaff_r9 = unaff_r9 + 1;
    if (*(int *)(unaff_r6 + 0xc) <= (int)param_2) break;
    in_lr = ~param_2;
    param_3 = ~unaff_r9;
    param_4 = (uint)*(byte *)(*(int *)(unaff_r6 + 8) + ((int)param_2 >> 3));
  }
  if (unaff_r8 == unaff_r9) {
    iVar3 = FUN_0c20bac8();
    uVar8 = iVar3 * 8;
    if (unaff_r8 == iVar3 * 8 || (int)(unaff_r8 + iVar3 * -8) < 0 != SBORROW4(unaff_r8,iVar3 * 8)) {
      iVar3 = uVar8 - unaff_r9;
      if (3 < iVar3) {
        iVar3 = 4;
      }
      if (uVar8 != unaff_r9) {
        unaff_r9 = unaff_r9 + iVar3;
      }
      if (((-unaff_r9 & 7) == 0) || (unaff_r9 = unaff_r9 + (-unaff_r9 & 7), (unaff_r9 & 7) == 0)) {
        if ((int)unaff_r9 < (int)uVar8) {
          uVar4 = 0xec;
          do {
            *(byte *)(unaff_r4 + ((int)unaff_r9 >> 3)) =
                 (byte)((uVar4 >> 7) << (~unaff_r9 & 7)) |
                 *(byte *)(unaff_r4 + ((int)unaff_r9 >> 3));
            uVar9 = (int)(unaff_r9 + 1) >> 3;
            *(byte *)(unaff_r4 + uVar9) =
                 *(byte *)(unaff_r4 + uVar9) |
                 (byte)(((uVar4 << 0x19) >> 0x1f) << (-unaff_r9 - 2 & 7));
            iVar3 = (int)(unaff_r9 + 2) >> 3;
            *(byte *)(unaff_r4 + iVar3) =
                 (byte)(((uVar4 << 0x1a) >> 0x1f) << (-unaff_r9 - 3 & 7)) |
                 *(byte *)(unaff_r4 + iVar3);
            iVar3 = (int)(unaff_r9 + 3) >> 3;
            *(byte *)(unaff_r4 + iVar3) =
                 (byte)(((uVar4 << 0x1b) >> 0x1f) << (-unaff_r9 - 4 & 7)) |
                 *(byte *)(unaff_r4 + iVar3);
            iVar3 = (int)(unaff_r9 + 4) >> 3;
            *(byte *)(unaff_r4 + iVar3) =
                 (byte)(((uVar4 << 0x1c) >> 0x1f) << (-unaff_r9 - 5 & 7)) |
                 *(byte *)(unaff_r4 + iVar3);
            iVar3 = (int)(unaff_r9 + 5) >> 3;
            *(byte *)(unaff_r4 + iVar3) =
                 (byte)(((uVar4 << 0x1d) >> 0x1f) << (-unaff_r9 - 6 & 7)) |
                 *(byte *)(unaff_r4 + iVar3);
            iVar3 = (int)(unaff_r9 + 7) >> 3;
            uVar2 = -unaff_r9;
            unaff_r9 = unaff_r9 + 8;
            *(byte *)(unaff_r4 + iVar3) =
                 (byte)((uVar4 & 1) << (uVar2 & 7)) | *(byte *)(unaff_r4 + iVar3);
            uVar4 = uVar4 ^ 0xfd;
          } while ((int)unaff_r9 < (int)uVar8);
        }
        FUN_0c20bca8();
        FUN_0c20cdf4();
        if (unaff_r5 == 1) {
          iVar3 = 0x1a;
        }
        else {
          iVar3 = unaff_r5 / 7 + 2;
          iVar5 = *(int *)(unaff_r7 + 0x14) - (iVar3 * (iVar3 * 0x19 + -10) + -0x37);
          if ((int)unaff_r5 < 7) {
            iVar3 = iVar5;
            if (iVar5 < 0) {
              iVar3 = iVar5 + 7;
            }
          }
          else {
            iVar3 = iVar5 + -0x24;
            if (iVar5 + -0x24 < 0) {
              iVar3 = iVar5 + -0x1d;
            }
          }
          iVar3 = iVar3 >> 3;
        }
        FUN_0c20c76c(*(undefined4 *)(unaff_r7 + 0x48),iVar3);
        FUN_0c20dc7c();
        FUN_0c20cdf4();
        if (*(int *)(unaff_r7 + 0x40) == -1) {
          iVar3 = 0x7fffffff;
          uVar4 = 0;
          uVar7 = *(undefined4 *)(unaff_r7 + 4);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x48);
          uVar8 = 0xffffffff;
          do {
            FUN_0c20c100(uVar6);
            FUN_0c20e548(uVar7,(int)(char)uVar4);
            iVar5 = FUN_0c20c9f8();
            if (iVar5 < iVar3) {
              uVar8 = uVar4;
            }
            uVar4 = uVar4 + 1;
            if (iVar5 < iVar3) {
              iVar3 = iVar5;
            }
            FUN_0c20c100(uVar6);
          } while (uVar4 != 8);
          *(uint *)(unaff_r7 + 0x40) = uVar8;
          if (7 < uVar8) {
            uVar6 = 0x11c;
            goto LAB_0c20edf4;
          }
        }
        uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
        FUN_0c20c100(*(undefined4 *)(unaff_r7 + 0x48));
        FUN_0c20e548(*(undefined4 *)(unaff_r7 + 4),(int)(char)uVar6);
        return 1;
      }
      uVar6 = 0x100;
    }
    else {
      uVar6 = 0xfa;
    }
  }
  else {
    uVar6 = 0xf6;
  }
LAB_0c20edf4:
  iVar5 = 0x2cd862f8;
  func_0x0c596c78(3,0x2cbdfac8,uVar6);
  iVar3 = func_0x0c595d28();
  *(int *)(iVar3 + 0x3c) = iVar3;
  *(undefined4 *)(iVar5 + 0x30) = 0x2cbda4e4;
  coprocessor_load(0xc,in_cr2,uVar9);
  *(int *)(unaff_r7 + 0x2c) = iVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


