// FUN_0cac66e8 @ 0xcac66e8  (thumb)

void FUN_0cac66e8(int param_1,int param_2,int param_3,float *param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float *pfVar9;
  
  bVar1 = *(byte *)(param_1 + 4);
  if (bVar1 < 0x12) {
    bVar4 = 0;
    bVar2 = bVar1;
  }
  else {
    bVar4 = bVar1;
    bVar2 = bVar1 - 1;
  }
  param_2 = param_3 * (uint)*(byte *)(param_1 + 5) + param_2;
  if (0x11 < bVar1) {
    bVar4 = bVar4 - 0x11;
  }
  fVar6 = (float)(longlong)
                 ((int)((1 << (uint)bVar2) - 1U & *(uint *)(*(int *)(param_1 + 8) + param_2 * 4)) >>
                 (uint)bVar4);
  *param_4 = fVar6;
  *(undefined1 *)(param_4 + 2) = *(undefined1 *)(*(int *)(param_1 + 0xc) + param_2);
  if ((*(int *)(param_1 + 0x34) == 0) || (*(int *)(param_1 + 0x34) != 1)) {
    iVar3 = 0x2ce47878;
  }
  else {
    iVar3 = 0x2ce4785c;
  }
  iVar3 = *(int *)(iVar3 + *(char *)(*(int *)(param_1 + 0x20) + param_2) * 4);
  if ((iVar3 == 0) ||
     (iVar5 = *(int *)(*(int *)(param_1 + 0x18) + param_2 * 4) +
              *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4), iVar5 == 0)) {
    fVar6 = 0.0;
  }
  else {
    pfVar9 = param_4;
    uVar7 = FUN_0ca9d35c(fVar6);
    uVar7 = FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0xcccccccd,0x3ffccccc,pfVar9);
    uVar7 = FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3ee00000);
    uVar8 = FUN_0ca9d338(iVar3);
    uVar7 = norflash_calib_magic_word_valid_4
                      ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                       (int)((ulonglong)uVar8 >> 0x20));
    uVar8 = FUN_0ca9d338(iVar5);
    uVar7 = norflash_calib_magic_word_valid_4
                      ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                       (int)((ulonglong)uVar8 >> 0x20));
    FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x41cdcd65);
    fVar6 = (float)FUN_0ca9d9fc();
  }
  param_4[1] = fVar6;
  return;
}


