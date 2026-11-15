//  @ 0xc2201ac  (thumb)

void FUN_0c2201ac(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined1 *unaff_r11;
  char in_ZR;
  
code_r0x0c2201ac:
  if (in_ZR == '\0') goto LAB_0c220216;
LAB_0c2201ae:
  sVar1 = func_0x0c1bae24(unaff_r5,0);
  uVar4 = func_0x0c1bae32(unaff_r5,0);
  *unaff_r7 = uVar4;
  uVar4 = func_0x0c1ba64c(unaff_r5,0);
  unaff_r7[1] = uVar4;
  uVar4 = func_0x0c1ba65a(unaff_r5,0);
  unaff_r7[2] = uVar4;
  iVar5 = func_0x0c44f210(unaff_r5);
  iVar8 = unaff_r7[1];
  iVar6 = unaff_r7[2];
  uVar4 = *unaff_r7;
  if (iVar5 == 2) {
    *(short *)(unaff_r5 + 0x14) =
         *(short *)(unaff_r4 + 0x14) + sVar1 +
         (short)((short)((*(short *)(unaff_r4 + 0x18) + 1) - *(short *)(unaff_r4 + 0x14)) - iVar8 >>
                1);
    *(short *)(unaff_r5 + 0x16) = (short)uVar4 + *(short *)(unaff_r4 + 0x16);
  }
  else if (iVar5 == 8) {
    *(short *)(unaff_r5 + 0x14) = sVar1 + *(short *)(unaff_r4 + 0x18);
    *(short *)(unaff_r5 + 0x16) =
         *(short *)(unaff_r4 + 0x16) + (short)uVar4 +
         (short)((short)((*(short *)(unaff_r4 + 0x1a) + 1) - *(short *)(unaff_r4 + 0x16)) - iVar6 >>
                1);
  }
  *(short *)(unaff_r5 + 0x18) = (short)iVar8 + *(short *)(unaff_r5 + 0x14) + -1;
  *(short *)(unaff_r5 + 0x1a) = *(short *)(unaff_r5 + 0x16) + -1 + (short)iVar6;
LAB_0c220216:
  do {
    if (unaff_r10 == 0) goto LAB_0c2201a4;
    if ((*(char *)(unaff_r8 + 0x87c) != '\0') && (iVar5 = func_0x0c1c073c(unaff_r4,2), iVar5 != 0))
    {
      sVar2 = func_0x0c1bae24(iVar5,0);
      sVar3 = func_0x0c1bae32(iVar5,0);
      sVar2 = (*(short *)(unaff_r4 + 0x18) - *(short *)(iVar5 + 0x2c)) + sVar2;
      *(short *)(iVar5 + 0x14) = sVar2;
      sVar1 = *(short *)(unaff_r4 + 0x16);
      *(short *)(iVar5 + 0x18) = sVar2 + *(short *)(iVar5 + 0x2c) + -1;
      sVar3 = sVar3 + sVar1;
      *(short *)(iVar5 + 0x16) = sVar3;
      *(short *)(iVar5 + 0x1a) = sVar3 + *(short *)(iVar5 + 0x2e) + -1;
    }
    do {
      unaff_r6 = unaff_r6 + 1;
      if (unaff_r6 == unaff_r7[3]) {
        *unaff_r11 = 1;
        return;
      }
      unaff_r4 = func_0x0c1c073c();
    } while ((*(uint *)(unaff_r4 + 0x1c) & 0x60000) != 0);
    sVar1 = func_0x0c1bae24(unaff_r4,0);
    sVar2 = func_0x0c1bae32(unaff_r4,0);
    uVar4 = func_0x0c1ba64c(unaff_r4,0);
    unaff_r7[2] = uVar4;
    sVar3 = func_0x0c1ba65a(unaff_r4,0);
    uVar4 = unaff_r7[2];
    *(short *)(unaff_r4 + 0x14) = sVar1;
    *(byte *)(unaff_r4 + 0x23) = *(byte *)(unaff_r4 + 0x23) & 0xf9;
    *(short *)(unaff_r4 + 0x16) = sVar2;
    *(short *)(unaff_r4 + 0x18) = sVar1 + (short)uVar4 + -1;
    *(short *)(unaff_r4 + 0x1a) = sVar3 + sVar2 + -1;
    if (*(int *)(unaff_r8 + 0x874) != unaff_r4) {
      func_0x0c1c2fca(unaff_r4,0xff,0);
    }
    unaff_r10 = 0;
    while (unaff_r5 = func_0x0c1c073c(unaff_r4,unaff_r10), unaff_r5 != 0) {
      uVar7 = *(uint *)(unaff_r8 + 0x880) & 0xffff;
      if (unaff_r10 != 0) {
        in_ZR = uVar7 == 2;
        goto code_r0x0c2201ac;
      }
      if (uVar7 == 3) goto LAB_0c2201ae;
LAB_0c2201a4:
      unaff_r10 = 1;
    }
  } while( true );
}


