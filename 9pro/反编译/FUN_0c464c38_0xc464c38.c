// FUN_0c464c38 @ 0xc464c38  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c464c38(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  bool bVar19;
  undefined8 uVar20;
  int iVar21;
  undefined8 uStack_d8;
  undefined4 uStack_cc;
  int iStack_c8;
  int iStack_c4;
  uint uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  uint uStack_a0;
  int iStack_9c;
  byte bStack_98;
  int iStack_8c;
  uint uStack_88;
  uint uStack_70;
  int iStack_6c;
  int aiStack_68 [2];
  undefined1 auStack_60 [20];
  undefined4 uStack_4c;
  
  bt_drv_tx_pwr_init(0);
  uStack_d8 = num_connects(0);
  iVar18 = 0;
  FUN_0c0712d4(&uStack_d8,&uStack_cc);
  uVar17 = iStack_c4 * 0x3c + iStack_c8;
  FUN_0c06b0e8(6,0x2c77fdcd,_FUN_0c464e68,0x2c79174b,uStack_b8,iStack_bc,uStack_c0,iStack_c4,
               iStack_c8,uStack_cc,uStack_b4);
  uVar3 = _FUN_0c464e68;
  iVar1 = (int)uVar17 >> 0x1f;
  iVar14 = *(int *)(iRam200cb93c + 4);
  iVar10 = iRam200cb93c;
  iVar21 = iStack_bc;
  uVar8 = uStack_c0;
  iVar13 = iStack_c4;
  iVar6 = iStack_c8;
  uVar11 = uStack_cc;
  uVar16 = uStack_b4;
  do {
    iVar2 = iVar14;
    if (iVar10 == 0x200cb938) {
      FUN_0c06b0e8(6,0x2c77ffb4,_FUN_0c464e68,0x2c79174b,iVar18,iVar21,uVar8,iVar13,iVar6,uVar11,
                   uVar16);
      return;
    }
    iVar6 = *(int *)(iVar10 + -0x30);
    uVar11 = *(undefined4 *)(iVar10 + -0x2c);
    uVar7 = 0x3c;
    uVar12 = 0;
    uVar20 = FUN_0c486984(iVar6,uVar11);
    uVar8 = *(uint *)(iVar10 + -0x38);
    iVar13 = *(int *)(iVar10 + -0x34);
    FUN_0c06b0e8(6,0x2c77fdfa,uVar3,0x2c79174b,*(undefined1 *)(iVar10 + -0x28),iVar21,uVar8,iVar13,
                 iVar6,uVar11,uVar20,CONCAT44(uVar12,uVar7),*(undefined4 *)(iVar10 + -0xc),
                 *(undefined1 *)(iVar10 + -0x18),*(undefined4 *)(iVar10 + -0x14));
    uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
    uVar16 = (uint)uVar20;
    if (*(char *)(iVar10 + -0x28) != '\0') {
      uVar4 = *(uint *)(iVar10 + -0x30);
      iVar14 = *(int *)(iVar10 + -0x2c);
      if (((int)((iVar14 - iVar1) - (uint)(uVar4 < uVar17)) < 0 ==
           (SBORROW4(iVar14,iVar1) != SBORROW4(iVar14 - iVar1,(uint)(uVar4 < uVar17)))) &&
         (iVar9 = iVar1 + (uint)(0xfffffff5 < uVar17), bVar19 = uVar17 + 10 < uVar4,
         (int)((iVar9 - iVar14) - (uint)bVar19) < 0 ==
         (SBORROW4(iVar9,iVar14) != SBORROW4(iVar9 - iVar14,(uint)bVar19)))) {
        func_0x0c4349c0(&uStack_a0,0,0x38);
        iVar9 = FUN_0c23b820((uint *)(iVar10 + -0x38),&uStack_a0);
        uVar15 = (uint)bStack_98;
        uVar20 = CONCAT44(iStack_6c,uStack_70);
        uVar16 = *(uint *)(iVar10 + -0xc);
        iVar6 = *(int *)(iVar10 + -0x30);
        uVar11 = *(undefined4 *)(iVar10 + -0x2c);
        uVar8 = uVar17;
        iVar13 = iVar1;
        uVar4 = uStack_88;
        iVar14 = iStack_8c;
        FUN_0c06b0e8(6,0x2c77fe53,uVar3,0x2c79174b,iVar9,iVar21,uVar17,iVar1,iVar6,uVar11,uVar16,
                     uVar7,uStack_70,iStack_6c,uStack_88,iStack_8c,uVar15);
        if (iVar9 != 0) {
          iVar6 = *(int *)(iVar10 + -0x30);
          uVar11 = *(undefined4 *)(iVar10 + -0x2c);
          iVar21 = iStack_6c;
          uVar8 = uStack_88;
          uVar16 = uVar17;
          iVar9 = iVar1;
          FUN_0c06b0e8(6,0x2c77fee1,uVar3,0x2c79174b,uStack_70,iStack_6c,uStack_88,iVar13,iVar6,
                       uVar11,uVar17,iVar1,uVar20,uVar4,iVar14,uVar15);
          if ((uStack_70 == 0 && iStack_6c == 0) || (uStack_88 == 0)) {
LAB_0c464de0:
            iVar10 = iVar18 * 0x3c;
            FUN_0c23843c(&uStack_a0);
            uVar8 = uStack_a0;
            iVar13 = iVar10;
            iVar6 = iStack_8c;
            FUN_0c06b0e8(6,0x2c77ff2b,uVar3,0x2c79174b,iVar18,iStack_9c,uStack_a0,iVar10,iStack_8c,
                         uVar11,uVar16,iVar9,uVar20,uVar4,iVar14,uVar15);
            if (iVar18 == 0) {
              iVar21 = iStack_9c;
              uVar8 = uStack_a0;
              aiStack_68[0] = iVar18;
              FUN_0c06b0e8(6,0x2c77ff66,uVar3,0x2c79174b,uStack_4c,iStack_9c,uStack_a0,iVar13,iVar6,
                           uVar11,uVar16,iVar9,uVar20,uVar4,iVar14,uVar15);
              watch_breath(auStack_60,&uStack_a0,0x38);
              FUN_0c23b04c(aiStack_68);
            }
            else {
              uVar20 = FUN_0c23acb4(&uStack_a0,iVar10);
              iVar21 = (int)((ulonglong)uVar20 >> 0x20);
              FUN_0c06b0e8(6,0x2c77ff8f,uVar3,0x2c79174b,uVar20,uVar8,iVar13,iVar6,uVar11,uVar16,
                           iVar9);
            }
            iVar18 = iVar18 + 1;
          }
          else {
            iVar5 = *(int *)(iVar10 + -0x2c);
            bVar19 = uVar17 < *(uint *)(iVar10 + -0x30);
            if ((int)((iVar1 - iVar5) - (uint)bVar19) < 0 !=
                (SBORROW4(iVar1,iVar5) != SBORROW4(iVar1 - iVar5,(uint)bVar19))) {
              iVar10 = iStack_6c + (uint)(0xfffffda7 < uStack_70);
              bVar19 = uStack_70 + 600 < (uint)uStack_d8;
              if ((int)((iVar10 - uStack_d8._4_4_) - (uint)bVar19) < 0 !=
                  (SBORROW4(iVar10,uStack_d8._4_4_) !=
                  SBORROW4(iVar10 - uStack_d8._4_4_,(uint)bVar19))) goto LAB_0c464de0;
            }
          }
        }
      }
    }
    iVar14 = *(int *)(iVar2 + 4);
    iVar10 = iVar2;
  } while( true );
}


