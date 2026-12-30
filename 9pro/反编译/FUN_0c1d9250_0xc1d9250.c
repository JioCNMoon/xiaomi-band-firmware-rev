// FUN_0c1d9250 @ 0xc1d9250  (thumb)

void FUN_0c1d9250(int param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  char *pcVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  short sVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ushort uVar19;
  short sVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uStack_34;
  uint uStack_2c;
  
  uVar17 = 0;
  uVar16 = 0;
  *(undefined2 *)(param_1 + 0x32) = 1;
  while ((pcVar9 = *(char **)(param_2 + (uVar17 & 0xffff) * 4), pcVar9 != (char *)0x0 &&
         (*pcVar9 != '\0'))) {
    iVar11 = func_0x0c434c78(pcVar9,0x2c62929c);
    if (iVar11 == 0) {
      *(short *)(param_1 + 0x32) = *(short *)(param_1 + 0x32) + 1;
    }
    else {
      uVar16 = uVar16 + 1 & 0xffff;
    }
    uVar17 = uVar17 + 1;
  }
  if (*(ushort *)(param_1 + 0x30) != uVar16) {
    if (*(int *)(param_1 + 0x28) != 0) {
      FUN_0c1d8498();
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      FUN_0c1d8498();
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    uVar10 = FUN_0c1d78e8(uVar16 << 3);
    *(undefined4 *)(param_1 + 0x28) = uVar10;
    iVar11 = FUN_0c1d78e8(uVar16 << 1);
    *(int *)(param_1 + 0x2c) = iVar11;
    if (*(int *)(param_1 + 0x28) == 0) {
      uVar16 = 0;
    }
    else if (iVar11 == 0) {
      uVar16 = 0;
    }
    FUN_0c066740(iVar11,uVar16 << 1);
    *(short *)(param_1 + 0x30) = (short)uVar16;
  }
  *(int *)(param_1 + 0x24) = param_2;
  iVar11 = watch_stress(param_1,0);
  sVar3 = FUN_0c1ba2b8(param_1,0);
  sVar4 = FUN_0c1ba18c(param_1,0);
  sVar5 = FUN_0c434ef0(param_1);
  sVar6 = FUN_0c1c96b0(param_1,0);
  sVar7 = watch_sleep(param_1);
  uVar16 = 0;
  sVar8 = FUN_0c1bb024(param_1);
  iVar22 = 0;
  uStack_34 = 0;
  iVar15 = (int)(short)(sVar8 - (*(short *)(param_1 + 0x32) + -1) * sVar5);
  while( true ) {
    if (*(ushort *)(param_1 + 0x32) <= uStack_34) break;
    uStack_2c = 0;
    uVar19 = 0;
    while( true ) {
      uVar17 = (uint)uVar19;
      iVar12 = *(int *)(param_2 + uVar17 * 4);
      if (((iVar12 == 0) || (iVar12 = func_0x0c434c78(iVar12,0x2c62929c), iVar12 == 0)) ||
         (**(char **)(param_2 + uVar17 * 4) == '\0')) break;
      uVar1 = *(ushort *)(*(int *)(param_1 + 0x2c) + (uVar17 + iVar22) * 2);
      if ((uVar1 & 7) == 0) {
        uStack_2c = uStack_2c + 1;
      }
      else {
        uStack_2c = uStack_2c + (uVar1 & 7);
      }
      uStack_2c = uStack_2c & 0xffff;
      uVar19 = uVar19 + 1;
    }
    uStack_34 = uStack_34 + 1;
    if (uVar17 == 0) {
      param_2 = param_2 + 4;
    }
    else {
      uVar1 = *(ushort *)(param_1 + 0x32);
      iVar12 = iVar22 << 1;
      sVar8 = 0;
      iVar23 = 0;
      uVar18 = 0;
      uVar13 = (uint)(short)(sVar7 - (uVar19 - 1) * sVar6);
      uVar13 = uVar13 & ~((int)uVar13 >> 0x1f);
      do {
        sVar2 = (short)((iVar23 * uVar13) / uStack_2c) + sVar8;
        uVar19 = *(ushort *)(*(int *)(param_1 + 0x2c) + iVar12);
        if ((uVar19 & 7) == 0) {
          iVar23 = iVar23 + 1;
        }
        else {
          iVar23 = iVar23 + (uVar19 & 7);
        }
        sVar14 = (short)((iVar23 * uVar13) / uStack_2c) + sVar8 + -1;
        if (iVar11 == 1) {
          sVar20 = sVar7 - sVar14;
          sVar14 = sVar7 - sVar2;
          sVar2 = sVar20;
        }
        uVar18 = uVar18 + 1;
        iVar21 = *(int *)(param_1 + 0x28) + iVar12 * 4;
        *(short *)(*(int *)(param_1 + 0x28) + iVar12 * 4) = sVar2 + sVar3;
        *(short *)(iVar21 + 4) = sVar14 + sVar3;
        *(short *)(iVar21 + 6) = (short)((iVar15 + uVar16) / (uint)uVar1) + sVar4 + -1;
        sVar8 = sVar8 + sVar6;
        *(short *)(iVar21 + 2) = (short)(uVar16 / uVar1) + sVar4;
        iVar12 = iVar12 + 2;
      } while (uVar18 < uVar17);
      iVar12 = uVar17 - 1;
      if (uVar17 == 0) {
        iVar12 = 0;
      }
      iVar22 = iVar12 + iVar22 + 1;
      param_2 = param_2 + (uVar17 + 1) * 4;
    }
    uVar16 = uVar16 + iVar15;
    sVar4 = sVar4 + sVar5;
  }
  page_set_shown_state(param_1);
  FUN_0c1bb38a(param_1);
  return;
}


