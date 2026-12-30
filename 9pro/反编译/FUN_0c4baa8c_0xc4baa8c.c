// FUN_0c4baa8c @ 0xc4baa8c  (thumb)

void FUN_0c4baa8c(uint *param_1,int param_2,undefined4 *param_3,int *param_4)

{
  ushort uVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  float fVar17;
  undefined8 uVar18;
  float fStack_40;
  float fStack_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [8];
  
  uVar13 = 0;
  do {
    if (*param_1 <= uVar13) {
      return;
    }
    iVar12 = uVar13 * 0x44;
    iVar5 = uVar13 * 0x2c + *(int *)(param_2 + 8);
    iVar14 = *param_4;
    iVar11 = iVar14 + iVar12;
    if (*(char *)(iVar5 + 0x29) == '\0') {
      if (*(char *)(iVar14 + iVar12) != -1) {
        cVar4 = *(char *)(iVar14 + iVar12) + '\x01';
        goto LAB_0c4baae6;
      }
    }
    else {
      cVar4 = '\0';
LAB_0c4baae6:
      *(char *)(iVar14 + iVar12) = cVar4;
    }
    uVar16 = *param_3;
    param_3 = param_3 + 1;
    FUN_0c4b7438(uVar16,iVar11 + 4);
    uVar6 = (uint)*(byte *)((int)param_1 + 0x4a);
    uVar1 = *(ushort *)(iVar11 + 8);
    iVar7 = *(int *)(iVar11 + 4);
    cVar4 = (char)param_1[0x12];
    uVar8 = (uint)(byte)param_1[0x11];
    uVar18 = FUN_0c486028(*(undefined4 *)(iVar7 + (uint)uVar1 * 4 + -4));
    FUN_0c485d6c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,0x3fe00000);
    iVar2 = FUN_0c486638();
    uVar9 = uVar8;
    if ((int)uVar8 <= iVar2) {
      uVar9 = (uint)*(byte *)((int)param_1 + 0x49);
    }
    if ((int)uVar8 <= iVar2) {
      cVar4 = *(char *)((int)param_1 + 0x47);
      uVar6 = uVar9;
    }
    iVar2 = (int)cVar4;
    iVar15 = (uint)uVar1 - iVar2;
    if (iVar15 < 0) {
      fStack_40 = (float)uVar6 + 1.0;
      fStack_3c = 0.0;
    }
    else {
      FUN_0c4b7b00(iVar7 + iVar15 * 4,iVar2,&fStack_40,auStack_38);
      FUN_0c4b722e(*(int *)(iVar11 + 4) + ((uint)*(ushort *)(iVar11 + 8) - iVar2) * 4,iVar2,
                   &fStack_3c,auStack_34);
    }
    fVar17 = fStack_40 - fStack_3c;
    bVar3 = *(byte *)(iVar14 + iVar12);
    if ((int)(uint)bVar3 < iVar2) {
      bVar10 = 4;
    }
    else {
      bVar10 = 0;
    }
    if ((int)((uint)(fVar17 < 0.0) << 0x1f) < 0) {
      fVar17 = -fVar17;
    }
    iVar12 = (uint)((float)uVar6 < fVar17) << 0x1f;
    if (iVar12 < 0) {
      bVar3 = 0x80;
    }
    if (-1 < iVar12) {
      bVar3 = 0;
    }
    *(byte *)(iVar11 + 0x14) = bVar10 | bVar3;
    if ((*(byte *)(iVar5 + 0x29) & 7) == 0) {
      if (*(char *)(iVar11 + 0x15) != -1) {
        cVar4 = *(char *)(iVar11 + 0x15) + '\x01';
        goto LAB_0c4babba;
      }
    }
    else {
      cVar4 = '\0';
LAB_0c4babba:
      *(char *)(iVar11 + 0x15) = cVar4;
    }
    uVar13 = uVar13 + 1;
  } while( true );
}


