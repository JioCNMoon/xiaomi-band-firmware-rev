// FUN_0c20f100 @ 0xc20f100  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c20f100(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  uint unaff_r5;
  uint uVar4;
  byte unaff_r6;
  int unaff_r7;
  uint unaff_r9;
  uint uVar5;
  undefined4 uVar6;
  int unaff_r11;
  int in_r12;
  undefined4 in_cr2;
  
  while( true ) {
    *(byte *)(unaff_r4 + param_2) = (byte)param_3 | unaff_r6;
    iVar1 = (int)(unaff_r9 + 4) >> 3;
    *(byte *)(unaff_r4 + iVar1) =
         (byte)(((param_4 << 0x1c) >> 0x1f) << (param_1 - unaff_r9 & 7)) |
         *(byte *)(unaff_r4 + iVar1);
    iVar1 = (int)(unaff_r9 + 5) >> 3;
    *(byte *)(unaff_r4 + iVar1) =
         (byte)(((param_4 << 0x1d) >> 0x1f) << (-unaff_r9 - 6 & 7)) | *(byte *)(unaff_r4 + iVar1);
    iVar1 = (int)(unaff_r9 + 7) >> 3;
    uVar5 = unaff_r9 + 8;
    *(byte *)(unaff_r4 + iVar1) =
         (byte)((param_4 & 1) << (-unaff_r9 & 7)) | *(byte *)(unaff_r4 + iVar1);
    param_4 = param_4 ^ 0xfd;
    if (unaff_r11 <= (int)uVar5) break;
    *(byte *)(unaff_r4 + ((int)uVar5 >> 3)) =
         (byte)((param_4 >> 7) << (~uVar5 & 7)) | *(byte *)(unaff_r4 + ((int)uVar5 >> 3));
    in_r12 = (int)(unaff_r9 + 9) >> 3;
    *(byte *)(unaff_r4 + in_r12) =
         *(byte *)(unaff_r4 + in_r12) | (byte)(((param_4 << 0x19) >> 0x1f) << (-uVar5 - 2 & 7));
    iVar1 = (int)(unaff_r9 + 10) >> 3;
    *(byte *)(unaff_r4 + iVar1) =
         (byte)(((param_4 << 0x1a) >> 0x1f) << (-uVar5 - 3 & 7)) | *(byte *)(unaff_r4 + iVar1);
    param_3 = ((param_4 << 0x1b) >> 0x1f) << (-uVar5 - 4 & 7);
    param_1 = -5;
    param_2 = (int)(unaff_r9 + 0xb) >> 3;
    unaff_r6 = *(byte *)(unaff_r4 + param_2);
    unaff_r9 = uVar5;
  }
  FUN_0c20bca8();
  FUN_0c20cdf4();
  if (unaff_r5 == 1) {
    iVar1 = 0x1a;
  }
  else {
    iVar1 = unaff_r5 / 7 + 2;
    iVar2 = *(int *)(unaff_r7 + 0x14) - (iVar1 * (iVar1 * 0x19 + -10) + -0x37);
    if ((int)unaff_r5 < 7) {
      iVar1 = iVar2;
      if (iVar2 < 0) {
        iVar1 = iVar2 + 7;
      }
    }
    else {
      iVar1 = iVar2 + -0x24;
      if (iVar2 + -0x24 < 0) {
        iVar1 = iVar2 + -0x1d;
      }
    }
    iVar1 = iVar1 >> 3;
  }
  FUN_0c20c76c(*(undefined4 *)(unaff_r7 + 0x48),iVar1);
  FUN_0c20dc7c();
  FUN_0c20cdf4();
  if (*(int *)(unaff_r7 + 0x40) == -1) {
    iVar1 = 0x7fffffff;
    uVar4 = 0;
    uVar6 = *(undefined4 *)(unaff_r7 + 4);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x48);
    uVar5 = 0xffffffff;
    do {
      FUN_0c20c100(uVar3);
      FUN_0c20e548(uVar6,(int)(char)uVar4);
      iVar2 = FUN_0c20c9f8();
      if (iVar2 < iVar1) {
        uVar5 = uVar4;
      }
      uVar4 = uVar4 + 1;
      if (iVar2 < iVar1) {
        iVar1 = iVar2;
      }
      FUN_0c20c100(uVar3);
    } while (uVar4 != 8);
    *(uint *)(unaff_r7 + 0x40) = uVar5;
    if (7 < uVar5) {
      iVar2 = 0x2cd862f8;
      func_0x0c596c78(3,0x2cbdfac8,0x11c);
      iVar1 = func_0x0c595d28();
      *(int *)(iVar1 + 0x3c) = iVar1;
      *(undefined4 *)(iVar2 + 0x30) = 0x2cbda4e4;
      coprocessor_load(0xc,in_cr2,in_r12);
      *(int *)(unaff_r7 + 0x2c) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  uVar3 = *(undefined4 *)(unaff_r7 + 0x40);
  FUN_0c20c100(*(undefined4 *)(unaff_r7 + 0x48));
  FUN_0c20e548(*(undefined4 *)(unaff_r7 + 4),(int)(char)uVar3);
  return 1;
}


