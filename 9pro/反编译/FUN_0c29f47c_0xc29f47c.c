// FUN_0c29f47c @ 0xc29f47c  (thumb)

void FUN_0c29f47c(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int iVar3;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  uint in_r12;
  char in_ZR;
  
  do {
    if (in_ZR == '\0') {
      if ((param_3 <= *(int *)(unaff_r4 + 0x174)) || (*(int *)(unaff_r4 + 0x174) == 0)) {
        if (param_3 < 0) {
          param_3 = 1;
        }
        *(int *)(unaff_r4 + 0x170) = unaff_r10;
        *(int *)(unaff_r4 + 0x174) = param_3;
        *(uint *)(unaff_r4 + 0x16c) = in_r12;
        *(undefined1 *)(unaff_r4 + 0x168) = 1;
        *(uint *)(unaff_r4 + 0x178) = param_4;
LAB_0c29f4e0:
        FUN_0c06b0e8(6,0x2c6cd6d2,0x2c6d1b07,0x2c6cf30d);
        FUN_0c06b0e8(6,0x2c6cd732,0x2c6d1b07,0x2c6cf30d);
        return;
      }
    }
    else {
      FUN_0c06b0e8(6,0x2c6cd6ac,0x2c6d1b07,0x2c6cf30d);
    }
    do {
      iVar3 = unaff_r6;
      unaff_r6 = iVar3 + 0x1c;
      if (*unaff_r7 == unaff_r6) goto LAB_0c29f4e0;
    } while (((*(char *)(iVar3 + 0x145) == '\0') ||
             (((in_r12 = (uint)*(byte *)(iVar3 + 0x144), iVar1 = iRam200c91b4, bVar2 = bRam200c91c0,
               in_r12 != 1 && (iVar1 = iRam200c91b8, bVar2 = bRam200c91c1, in_r12 != 2)) &&
              (iVar1 = iRam200c91bc, bVar2 = bRam200c91c2, in_r12 != 3)))) ||
            ((param_4 = (uint)bVar2, param_4 == 0 ||
             (unaff_r10 = (*(int *)(iVar3 + 0x140) + -0x2d) - param_4, unaff_r10 < 0))));
    param_3 = (unaff_r10 * 0x15180 + 72000) - (unaff_r5[2] * 0xe10 + unaff_r5[1] * 0x3c + *unaff_r5)
    ;
    in_ZR = unaff_r7[1] == 0;
    if ((bool)in_ZR) {
      in_ZR = unaff_r8 == iVar1;
    }
  } while( true );
}


