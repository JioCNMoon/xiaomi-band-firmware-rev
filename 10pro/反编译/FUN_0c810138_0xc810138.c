// FUN_0c810138 @ 0xc810138  (thumb)

void FUN_0c810138(void)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *unaff_r4;
  int iVar9;
  int *piVar10;
  int unaff_r7;
  undefined4 uVar11;
  int *piVar12;
  undefined8 uVar13;
  
  if (*(code **)(*unaff_r4 + 0x28) == (code *)&UNK_0c898879) {
    iVar9 = unaff_r4[0x19];
  }
  else {
    iVar9 = (**(code **)(*unaff_r4 + 0x28))();
  }
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 3;
  uVar11 = *(undefined4 *)(iVar9 + 0x14);
  *(undefined2 *)(unaff_r7 + 4) = 0;
  func_0x0c4c8980(unaff_r7 + 0x20,0,0x7f);
  func_0x0c4c8980(unaff_r7 + 0xa0,0,0xff);
  iVar5 = Initials(*(undefined4 *)(iVar9 + 0xa0),unaff_r7 + 4,2,0);
  if (iVar5 < 2) {
    FUN_0c85475c(3,0x2cc9b780,0x2cc9b6b8,0x51);
    return;
  }
  uVar6 = *(undefined4 *)(iVar9 + 0xa0);
  *(undefined8 *)(unaff_r7 + 0x10) = 0;
  bVar1 = *(byte *)(unaff_r7 + 4);
  bVar2 = *(byte *)(unaff_r7 + 5);
  *(undefined4 *)(unaff_r7 + 0x18) = 200000;
  uVar7 = FUN_0c10efdc(uVar6,2,0);
  if ((int)uVar7 < 0) {
    FUN_0c85475c(3,0x2cc9b7c0,0x2cc9b6b8,0x5c);
    return;
  }
  iVar5 = FUN_0c10efdc(*(undefined4 *)(iVar9 + 0xa0),9,uVar7 & 0xffffffbf);
  if (-1 < iVar5) {
    FUN_0c13dab4(*(undefined4 *)(iVar9 + 0xa0),1,10,unaff_r7 + 0x10);
    uVar8 = Initials(*(undefined4 *)(iVar9 + 0xa0),unaff_r7 + 0x20,(uint)bVar1,0x100);
    if (uVar8 == bVar1) {
      uVar8 = Initials(*(undefined4 *)(iVar9 + 0xa0),unaff_r7 + 0xa0,(uint)bVar2,0x100);
      if (uVar8 == bVar2) {
        iVar5 = unaff_r4[0x20];
        piVar12 = (int *)unaff_r4[0x21];
        if (piVar12 == (int *)0x0) {
          FUN_0c810090(iVar5,unaff_r7 + 0xa0,uVar11);
        }
        else {
          piVar10 = piVar12 + 1;
          do {
            ExclusiveAccess(piVar10);
            bVar3 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar3);
          *piVar10 = *piVar10 + 1;
          FUN_0c810090(iVar5,unaff_r7 + 0xa0,uVar11);
          iVar5 = *piVar10;
          *piVar10 = iVar5 + -1;
          if (iVar5 == 0) {
            (**(code **)(*piVar12 + 8))(piVar12);
            FUN_0c15ca60(piVar12);
          }
        }
        FUN_0c81a608();
        uVar13 = unsubscribe_hr_data(uVar11);
        *(undefined8 *)(unaff_r7 + 8) = uVar13;
        heartrate_measure_cb(uVar11,0x2cb3ed64);
        adjust_temp_by_spec(uVar11,0x2cc96c58,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
        piVar10 = (int *)((int *)unaff_r4[5])[1];
        uVar6 = extraout_r1;
        piVar12 = (int *)unaff_r4[5];
        while (piVar4 = piVar10, piVar12 != unaff_r4 + 4) {
          (**(code **)(piVar12[-1] + 8))(piVar12 + -1,unaff_r4 + 3,0xd,unaff_r7 + 8);
          piVar10 = (int *)piVar4[1];
          uVar6 = extraout_r1_00;
          piVar12 = piVar4;
        }
        FUN_0c7d63f8(uVar11,uVar6,*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc));
      }
      else {
        FUN_0c85475c(3,0x2cc9b878,0x2cc9b6b8,0x6c);
      }
    }
    else {
      FUN_0c85475c(3,0x2cc9b838,0x2cc9b6b8,0x67);
    }
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    FUN_0c13dab4(*(undefined4 *)(iVar9 + 0xa0),1,10,unaff_r7 + 0x10);
    FUN_0c10efdc(*(undefined4 *)(iVar9 + 0xa0),9,uVar7);
    return;
  }
  FUN_0c85475c(3,0x2cc9b7fc,0x2cc9b6b8,0x61);
  return;
}


