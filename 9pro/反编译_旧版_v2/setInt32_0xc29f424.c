// setInt32 @ 0xc29f424  (thumb)

void setInt32(void)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int iVar5;
  uint uVar6;
  
  do {
    if ((*(char *)(unaff_r6 + 0x129) != '\0') &&
       ((((uVar6 = (uint)*(byte *)(unaff_r6 + 0x128), iVar2 = iRam200c91b4, bVar3 = bRam200c91c0,
          uVar6 == 1 || (iVar2 = iRam200c91b8, bVar3 = bRam200c91c1, uVar6 == 2)) ||
         (iVar2 = iRam200c91bc, bVar3 = bRam200c91c2, uVar6 == 3)) &&
        ((uVar1 = (uint)bVar3, uVar1 != 0 &&
         (iVar5 = (*(int *)(unaff_r6 + 0x124) + -0x2d) - uVar1, -1 < iVar5)))))) {
      iVar4 = (iVar5 * 0x15180 + 72000) - (unaff_r5[2] * 0xe10 + unaff_r5[1] * 0x3c + *unaff_r5);
      if (unaff_r7[1] == 0 && unaff_r8 == iVar2) {
        func_0x0c06b0e8(6,0x2c6cd6ac,0x2c6d1b07,0x2c6cf30d);
      }
      else if ((iVar4 <= *(int *)(unaff_r4 + 0x174)) || (*(int *)(unaff_r4 + 0x174) == 0)) {
        if (iVar4 < 0) {
          iVar4 = 1;
        }
        *(int *)(unaff_r4 + 0x170) = iVar5;
        *(int *)(unaff_r4 + 0x174) = iVar4;
        *(uint *)(unaff_r4 + 0x16c) = uVar6;
        *(undefined1 *)(unaff_r4 + 0x168) = 1;
        *(uint *)(unaff_r4 + 0x178) = uVar1;
        goto LAB_0c29f4e0;
      }
    }
    unaff_r6 = unaff_r6 + 0x1c;
    if (*unaff_r7 == unaff_r6) {
LAB_0c29f4e0:
      func_0x0c06b0e8(6,0x2c6cd6d2,0x2c6d1b07,0x2c6cf30d);
      func_0x0c06b0e8(6,0x2c6cd732,0x2c6d1b07,0x2c6cf30d);
      return;
    }
  } while( true );
}


