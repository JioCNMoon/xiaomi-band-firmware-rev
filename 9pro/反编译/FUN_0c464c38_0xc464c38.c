//  @ 0xc464c38  (thumb)

void FUN_0c464c38(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  bool bVar18;
  undefined8 uVar19;
  int iVar20;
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
  
  func_0x0c47b6c8(0);
  uStack_d8 = func_0x0c06b470(0);
  iVar17 = 0;
  func_0x0c0712d4(&uStack_d8,&uStack_cc);
  uVar16 = iStack_c4 * 0x3c + iStack_c8;
  func_0x0c06b0e8(6,0x2c77fdcd,0x2c6a5183,0x2c79174b,uStack_b8,iStack_bc,uStack_c0,iStack_c4,
                  iStack_c8,uStack_cc,uStack_b4);
  iVar1 = (int)uVar16 >> 0x1f;
  iVar13 = *(int *)(iRam200cb93c + 4);
  iVar9 = iRam200cb93c;
  iVar20 = iStack_bc;
  uVar7 = uStack_c0;
  iVar12 = iStack_c4;
  iVar5 = iStack_c8;
  uVar10 = uStack_cc;
  uVar15 = uStack_b4;
  do {
    iVar2 = iVar13;
    if (iVar9 == 0x200cb938) {
      func_0x0c06b0e8(6,0x2c77ffb4,0x2c6a5183,0x2c79174b,iVar17,iVar20,uVar7,iVar12,iVar5,uVar10,
                      uVar15);
      return;
    }
    iVar5 = *(int *)(iVar9 + -0x30);
    uVar10 = *(undefined4 *)(iVar9 + -0x2c);
    uVar6 = 0x3c;
    uVar11 = 0;
    uVar19 = func_0x0c486984(iVar5,uVar10);
    uVar7 = *(uint *)(iVar9 + -0x38);
    iVar12 = *(int *)(iVar9 + -0x34);
    func_0x0c06b0e8(6,0x2c77fdfa,0x2c6a5183,0x2c79174b,*(undefined1 *)(iVar9 + -0x28),iVar20,uVar7,
                    iVar12,iVar5,uVar10,uVar19,CONCAT44(uVar11,uVar6),*(undefined4 *)(iVar9 + -0xc),
                    *(undefined1 *)(iVar9 + -0x18),*(undefined4 *)(iVar9 + -0x14));
    uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
    uVar15 = (uint)uVar19;
    if (*(char *)(iVar9 + -0x28) != '\0') {
      uVar3 = *(uint *)(iVar9 + -0x30);
      iVar13 = *(int *)(iVar9 + -0x2c);
      if (((int)((iVar13 - iVar1) - (uint)(uVar3 < uVar16)) < 0 ==
           (SBORROW4(iVar13,iVar1) != SBORROW4(iVar13 - iVar1,(uint)(uVar3 < uVar16)))) &&
         (iVar8 = iVar1 + (uint)(0xfffffff5 < uVar16), bVar18 = uVar16 + 10 < uVar3,
         (int)((iVar8 - iVar13) - (uint)bVar18) < 0 ==
         (SBORROW4(iVar8,iVar13) != SBORROW4(iVar8 - iVar13,(uint)bVar18)))) {
        func_0x0c4349c0(&uStack_a0,0,0x38);
        iVar8 = func_0x0c23b820((uint *)(iVar9 + -0x38),&uStack_a0);
        uVar14 = (uint)bStack_98;
        uVar19 = CONCAT44(iStack_6c,uStack_70);
        uVar15 = *(uint *)(iVar9 + -0xc);
        iVar5 = *(int *)(iVar9 + -0x30);
        uVar10 = *(undefined4 *)(iVar9 + -0x2c);
        uVar7 = uVar16;
        iVar12 = iVar1;
        uVar3 = uStack_88;
        iVar13 = iStack_8c;
        func_0x0c06b0e8(6,0x2c77fe53,0x2c6a5183,0x2c79174b,iVar8,iVar20,uVar16,iVar1,iVar5,uVar10,
                        uVar15,uVar6,uStack_70,iStack_6c,uStack_88,iStack_8c,uVar14);
        if (iVar8 != 0) {
          iVar5 = *(int *)(iVar9 + -0x30);
          uVar10 = *(undefined4 *)(iVar9 + -0x2c);
          iVar20 = iStack_6c;
          uVar7 = uStack_88;
          uVar15 = uVar16;
          iVar8 = iVar1;
          func_0x0c06b0e8(6,0x2c77fee1,0x2c6a5183,0x2c79174b,uStack_70,iStack_6c,uStack_88,iVar12,
                          iVar5,uVar10,uVar16,iVar1,uVar19,uVar3,iVar13,uVar14);
          if ((uStack_70 == 0 && iStack_6c == 0) || (uStack_88 == 0)) {
LAB_0c464de0:
            iVar9 = iVar17 * 0x3c;
            func_0x0c23843c(&uStack_a0);
            uVar7 = uStack_a0;
            iVar12 = iVar9;
            iVar5 = iStack_8c;
            func_0x0c06b0e8(6,0x2c77ff2b,0x2c6a5183,0x2c79174b,iVar17,iStack_9c,uStack_a0,iVar9,
                            iStack_8c,uVar10,uVar15,iVar8,uVar19,uVar3,iVar13,uVar14);
            if (iVar17 == 0) {
              iVar20 = iStack_9c;
              uVar7 = uStack_a0;
              aiStack_68[0] = iVar17;
              func_0x0c06b0e8(6,0x2c77ff66,0x2c6a5183,0x2c79174b,uStack_4c,iStack_9c,uStack_a0,
                              iVar12,iVar5,uVar10,uVar15,iVar8,uVar19,uVar3,iVar13,uVar14);
              func_0x0c1ba740(auStack_60,&uStack_a0,0x38);
              func_0x0c23b04c(aiStack_68);
            }
            else {
              uVar19 = func_0x0c23acb4(&uStack_a0,iVar9);
              iVar20 = (int)((ulonglong)uVar19 >> 0x20);
              func_0x0c06b0e8(6,0x2c77ff8f,0x2c6a5183,0x2c79174b,uVar19,uVar7,iVar12,iVar5,uVar10,
                              uVar15,iVar8);
            }
            iVar17 = iVar17 + 1;
          }
          else {
            iVar4 = *(int *)(iVar9 + -0x2c);
            bVar18 = uVar16 < *(uint *)(iVar9 + -0x30);
            if ((int)((iVar1 - iVar4) - (uint)bVar18) < 0 !=
                (SBORROW4(iVar1,iVar4) != SBORROW4(iVar1 - iVar4,(uint)bVar18))) {
              iVar9 = iStack_6c + (uint)(0xfffffda7 < uStack_70);
              bVar18 = uStack_70 + 600 < (uint)uStack_d8;
              if ((int)((iVar9 - uStack_d8._4_4_) - (uint)bVar18) < 0 !=
                  (SBORROW4(iVar9,uStack_d8._4_4_) != SBORROW4(iVar9 - uStack_d8._4_4_,(uint)bVar18)
                  )) goto LAB_0c464de0;
            }
          }
        }
      }
    }
    iVar13 = *(int *)(iVar2 + 4);
    iVar9 = iVar2;
  } while( true );
}


