// FUN_0c1d80d6 @ 0xc1d80d6  (thumb)

void FUN_0c1d80d6(void)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  short *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  short *unaff_r10;
  int unaff_r11;
  undefined8 uVar5;
  
  sVar3 = (short)unaff_r11;
  *(int *)(unaff_r7 + 8) = unaff_r11 + 1;
  uVar1 = FUN_0c1d8000((int)sVar3);
  *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
  uVar1 = FUN_0c1d8000((int)(short)*(undefined4 *)(unaff_r7 + 8));
  *(undefined4 *)(unaff_r7 + 8) = uVar1;
  uVar1 = FUN_0c1d8000((int)(short)(sVar3 + 0x5a));
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  uVar5 = FUN_0c1d8000((int)(short)(sVar3 + 0x5b));
  uRam200a1cdc = (undefined4)((ulonglong)uVar5 >> 0x20);
  iRam200bfc14 = (*(int *)(unaff_r7 + 0xc) * (10 - unaff_r4) + *(int *)(unaff_r7 + 8) * unaff_r4) /
                 10 >> 5;
  iRam200bfbdc = (*(int *)(unaff_r7 + 4) * (10 - unaff_r4) + (int)uVar5 * unaff_r4) / 10 >> 5;
  iVar2 = unaff_r9 * iRam200bfbdc - iRam200bfc14 * unaff_r5;
  iVar4 = unaff_r9 * iRam200bfc14 + iRam200bfbdc * unaff_r5;
  if (unaff_r8 == 0x100) {
    *unaff_r6 = *unaff_r10 + (short)(iVar2 >> 10);
    sVar3 = unaff_r10[1] + (short)(iVar4 >> 10);
  }
  else {
    *unaff_r6 = *unaff_r10 + (short)(iVar2 * unaff_r8 >> 0x12);
    sVar3 = unaff_r10[1] + (short)(iVar4 * unaff_r8 >> 0x12);
  }
  unaff_r6[1] = sVar3;
  return;
}


