// FUN_0c810128 @ 0xc810128  (thumb)

void FUN_0c810128(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  undefined4 uVar12;
  uint unaff_r9;
  uint uVar13;
  int *piVar14;
  undefined8 uVar15;
  undefined8 in_stack_fffffe28;
  undefined4 uVar16;
  undefined2 uStack_1c4;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  undefined1 auStack_1a8 [128];
  undefined1 auStack_128 [260];
  
  uVar16 = (undefined4)((ulonglong)in_stack_fffffe28 >> 0x20);
  piVar8 = (int *)*param_1;
  if (piVar8 == (int *)0x0) {
    iVar9 = 0x2cc9b704;
    uVar15 = 0x2cc9b6cc2cc9b704;
    FUN_0c85475c(3,0x2cc960e0,0x2cc9b6b8,0x45,0x2cc9b704,0x2cc9b6cc,0x2cb343d8,0x2cc9a8a8);
    FUN_0c124180(0x2cc9b744,0x45,0);
  }
  else {
    if (*(code **)(*piVar8 + 0x28) == (code *)&UNK_0c898879) {
      iVar9 = piVar8[0x19];
    }
    else {
      iVar9 = (**(code **)(*piVar8 + 0x28))(piVar8);
    }
    uStack_1c0._0_4_ = 0;
    uStack_1c0._4_4_ = 3;
    uVar12 = *(undefined4 *)(iVar9 + 0x14);
    uStack_1c4 = 0;
    func_0x0c4c8980(auStack_1a8,0,0x7f);
    func_0x0c4c8980(auStack_128,0,0xff);
    iVar4 = Initials(*(undefined4 *)(iVar9 + 0xa0),&uStack_1c4,2,0);
    if (iVar4 < 2) {
      FUN_0c85475c(3,0x2cc9b780,0x2cc9b6b8,0x51);
      return;
    }
    uStack_1b8 = 0;
    uVar10 = (uint)(byte)uStack_1c4;
    uVar13 = (uint)uStack_1c4._1_1_;
    uStack_1b0 = 200000;
    unaff_r9 = FUN_0c10efdc(*(undefined4 *)(iVar9 + 0xa0),2,0);
    if ((int)unaff_r9 < 0) {
      FUN_0c85475c(3,0x2cc9b7c0,0x2cc9b6b8,0x5c);
      return;
    }
    iVar4 = FUN_0c10efdc(*(undefined4 *)(iVar9 + 0xa0),9,unaff_r9 & 0xffffffbf);
    if (iVar4 < 0) {
      FUN_0c85475c(3,0x2cc9b7fc,0x2cc9b6b8,0x61);
      return;
    }
    uVar15 = CONCAT44(uVar16,0x10);
    FUN_0c13dab4(*(undefined4 *)(iVar9 + 0xa0),1,10,&uStack_1b8,0x10);
    uVar5 = Initials(*(undefined4 *)(iVar9 + 0xa0),auStack_1a8,uVar10,0x100);
    if (uVar5 != uVar10) {
      FUN_0c85475c(3,0x2cc9b838,0x2cc9b6b8,0x67);
      goto FUN_0c8102d0;
    }
    uVar10 = Initials(*(undefined4 *)(iVar9 + 0xa0),auStack_128,uVar13,0x100);
    if (uVar10 == uVar13) {
      iVar4 = piVar8[0x20];
      piVar14 = (int *)piVar8[0x21];
      if (piVar14 == (int *)0x0) {
        uVar16 = (undefined4)((ulonglong)*(undefined8 *)(piVar8 + 0x46) >> 0x20);
        FUN_0c810090(iVar4,auStack_128,uVar12);
      }
      else {
        piVar11 = piVar14 + 1;
        do {
          ExclusiveAccess(piVar11);
          iVar7 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar7 + 1;
        uVar15 = *(undefined8 *)(piVar8 + 0x46);
        FUN_0c810090(iVar4,auStack_128,uVar12,iVar7 + 1,uVar15);
        uVar16 = (undefined4)((ulonglong)uVar15 >> 0x20);
        iVar4 = *piVar11;
        *piVar11 = iVar4 + -1;
        if (iVar4 == 0) {
          (**(code **)(*piVar14 + 8))(piVar14);
          FUN_0c15ca60(piVar14);
        }
      }
      FUN_0c81a608(piVar8);
      uStack_1c0 = unsubscribe_hr_data(uVar12);
      uVar3 = (ulonglong)uStack_1c0 >> 0x20;
      uVar6 = (undefined4)uStack_1c0;
      uVar15 = heartrate_measure_cb(uVar12,0x2cb3ed64);
      adjust_temp_by_spec(uVar12,0x2cc96c58,uVar6,(int)uVar3,0x2cc96c58,uVar16,uVar15);
      piVar11 = (int *)((int *)piVar8[5])[1];
      uVar16 = extraout_r1;
      piVar14 = (int *)piVar8[5];
      while (piVar2 = piVar11, piVar14 != piVar8 + 4) {
        (**(code **)(piVar14[-1] + 8))(piVar14 + -1,piVar8 + 3,0xd,&uStack_1c0);
        piVar11 = (int *)piVar2[1];
        uVar16 = extraout_r1_00;
        piVar14 = piVar2;
      }
      FUN_0c7d63f8(uVar12,uVar16,(int)uStack_1c0,(int)((ulonglong)uStack_1c0 >> 0x20));
      goto FUN_0c8102d0;
    }
  }
  FUN_0c85475c(3,0x2cc9b878,0x2cc9b6b8,0x6c,uVar15);
FUN_0c8102d0:
  uStack_1b8 = 0;
  uStack_1b0 = 0;
  FUN_0c13dab4(*(undefined4 *)(iVar9 + 0xa0),1,10,&uStack_1b8,0x10);
  FUN_0c10efdc(*(undefined4 *)(iVar9 + 0xa0),9,unaff_r9);
  return;
}


