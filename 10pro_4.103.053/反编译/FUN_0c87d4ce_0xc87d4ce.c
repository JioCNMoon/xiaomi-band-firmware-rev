// FUN_0c87d4ce @ 0xc87d4ce  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c87d5ca */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c87d4ce(int param_1)

{
  short sVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  short sVar11;
  int unaff_r7;
  int unaff_r10;
  undefined8 uVar12;
  
  sVar11 = *(short *)(param_1 + 0x46);
  for (sVar1 = *(short *)(param_1 + 0x44); sVar1 < 0; sVar1 = sVar1 + 0x168) {
  }
  for (; sVar11 < 0; sVar11 = sVar11 + 0x168) {
  }
  piVar3 = (int *)func_0x0c596908();
  piVar9 = (int *)*piVar3;
  *(int *)(unaff_r7 + 0x80) = *piVar9 - *(int *)(unaff_r10 + 0x1c);
  iVar8 = piVar9[1];
  iVar10 = *(int *)(unaff_r10 + 0x20);
  iVar4 = func_0x0c596de8();
  iVar5 = func_0x0c596fa0();
  uVar12 = FUN_0ca9d338(*(int *)(unaff_r7 + 0x80) - iVar4 / 2);
  uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar7 = (undefined4)uVar12;
  uVar12 = FUN_0ca9d338((iVar8 - iVar10) - iVar5 / 2);
  *(undefined8 *)(unaff_r7 + 0x78) = uVar12;
  uVar12 = FUN_0ca9d40c();
  *(undefined8 *)(unaff_r7 + 0x80) = uVar12;
  uVar12 = FUN_0ca9d40c(uVar7,uVar6,uVar7,uVar6);
  uVar6 = FUN_0ca9d0a0(*(undefined4 *)(unaff_r7 + 0x80),*(undefined4 *)(unaff_r7 + 0x84),(int)uVar12
                       ,(int)((ulonglong)uVar12 >> 0x20));
  uVar12 = FUN_0caa097c(uVar6);
  iVar4 = FUN_0ca9d96c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  if ((iVar4 < *(short *)(unaff_r10 + 0x40)) || (*(short *)(unaff_r10 + 0x42) < iVar4)) {
    *(undefined1 *)(piVar3 + 1) = 0;
    return;
  }
  if ((sVar11 == sVar1) || (0x167 < *(short *)(unaff_r10 + 0x48))) {
LAB_0c87d99a:
    *(undefined1 *)(piVar3 + 1) = 1;
  }
  else {
    uVar12 = FUN_0caa0748((int)*(undefined8 *)(unaff_r7 + 0x78),
                          (int)((ulonglong)*(undefined8 *)(unaff_r7 + 0x78) >> 0x20),uVar7);
    uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar12 = norflash_calib_magic_word_valid_4((int)uVar12,uVar6,0x54442d11,0x400921fb);
    uVar12 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40668000);
    uVar7 = FUN_0ca9d0a0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40768000);
    uVar12 = FUN_0caa0910(uVar7,uVar6,0);
    sVar2 = FUN_0ca9d96c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    if (sVar1 < sVar11) {
      if (sVar2 < sVar1) {
        *(undefined1 *)(piVar3 + 1) = 0;
        return;
      }
    }
    else if (sVar1 <= sVar2) goto LAB_0c87d99a;
    *(bool *)(piVar3 + 1) = sVar2 <= sVar11;
  }
  return;
}


