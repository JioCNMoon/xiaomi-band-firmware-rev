//  @ 0xc360d98  (thumb)

undefined4 FUN_0c360d98(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar10;
  int unaff_r4;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  undefined8 uVar15;
  undefined4 uStack_240;
  int iStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  char acStack_228 [256];
  undefined1 auStack_128 [260];
  int *piStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  
  piVar11 = *(int **)(*(int *)(unaff_r4 + 4) + 4);
  iVar2 = *piVar11;
  iVar9 = piVar11[1];
  iStack_20 = piVar11[4];
  iStack_1c = piVar11[5];
  iStack_18 = piVar11[6];
  piStack_24 = piVar11 + 7;
  iVar12 = *(int *)(iVar2 + 0xf8);
  uVar3 = func_0x0c434888(0x2c70f67c,iVar9,piVar11[2],piVar11[3]);
  iVar4 = func_0x0c066608(0x2c70f67c,iVar9,uVar3);
  if (iVar4 != 0) {
    uVar3 = func_0x0c434888(0x2c70f684);
    iVar4 = func_0x0c066608(0x2c70f684,iVar9,uVar3);
    if (iVar4 != 0) {
      auStack_128[0] = 0;
      iVar4 = func_0x0c434888(iVar9);
      if (iVar4 - 1U < 0x100) {
        piVar11 = (int *)func_0x0c071170(0x114);
        if (piVar11 != (int *)0x0) {
          piVar11[0x41] = 0;
          piVar11[0x42] = 0;
          piVar11[0x43] = 0;
          piVar11[0x44] = 0;
          *piVar11 = 0x2c70f644;
        }
        piVar13 = piVar11 + 1;
        func_0x0c0669b4(piVar13,iVar9);
        iVar4 = func_0x0c066682(piVar13,0x2f);
        if (iVar4 != 0) {
          iVar14 = iVar4 - (int)piVar13;
          iVar5 = func_0x0c071170(iVar14 + 1);
          piVar11[0x42] = iVar5;
          func_0x0c4349f0(iVar5,piVar13,iVar14);
          piVar13 = (int *)(iVar4 + 1);
          *(undefined1 *)(piVar11[0x42] + iVar14) = 0;
        }
        piVar11[0x43] = (int)piVar13;
        iVar4 = func_0x0c0667a4(piVar13,0x2e);
        if (iVar4 != 0) goto LAB_0c360f06;
        piVar11[0x41] = (int)piVar13;
LAB_0c360e78:
        iVar4 = piVar11[0x44];
        if (piVar11[0x42] != 0) {
          FUN_0c360cf0(iVar12 + 0x354,piVar11[0x42],0);
        }
        piVar13 = (int *)0x0;
        do {
          if (*(int *)(iVar12 + 0x358) <= (int)piVar13) {
LAB_0c360f98:
            iVar5 = 0;
            iVar4 = 0;
            while (iVar14 = iVar4, iVar5 < *(int *)(iVar12 + 0x358)) {
              iVar5 = iVar5 + 1;
              iVar6 = *(int *)(iVar12 + 0x354);
              iVar10 = iVar5 * 8 + -8;
              if (*(int *)(iVar6 + iVar10 + 4) == 0) {
                func_0x0c070790(*(undefined4 *)(iVar6 + iVar10));
                iVar4 = iVar14;
              }
              else {
                iVar4 = iVar14 + 1;
                if (iVar5 != iVar14) {
                  *(undefined4 *)(iVar6 + iVar14 * 8) = *(undefined4 *)(iVar6 + iVar10);
                  *(undefined4 *)(iVar6 + iVar14 * 8 + 4) = *(undefined4 *)(iVar6 + iVar10 + 4);
                }
              }
            }
            *(int *)(iVar12 + 0x358) = iVar14;
            (**(code **)(*piVar11 + 4))(piVar11);
            iVar4 = func_0x0c434888(auStack_128);
            if (iVar4 == 0) {
              func_0x0c14d6fe(iVar2,0x2c70ce37,iVar9);
              return 0;
            }
            bVar1 = false;
            uStack_240 = 0;
            iStack_23c = 0;
            uStack_238 = 0;
            uStack_234 = 0;
            uStack_230 = 0;
            uStack_22c = 0;
            FUN_0c35d0f0(&uStack_240);
            uVar7 = func_0x0c434888(auStack_128);
            uVar8 = func_0x0c434888(0x2c6db61d);
            if ((uVar8 <= uVar7) &&
               (iVar4 = func_0x0c06674e(auStack_128 + (uVar7 - uVar8),0x2c6db61d,uVar8), iVar4 == 0)
               ) {
              uVar3 = func_0x0c434888(0x2c70f6c8);
              FUN_0c35d094(&uStack_240,0x2c70f6c8,uVar3);
              bVar1 = true;
            }
            iVar4 = FUN_0c35d3d4(&uStack_240,auStack_128);
            if (iVar4 == 0) {
              if (bVar1) {
                uVar3 = func_0x0c434888(0x2c70f6c4);
                FUN_0c35d094(&uStack_240,0x2c70f6c4,uVar3);
              }
              func_0x0c433618(&uStack_240);
              uVar15 = func_0x0c16f950(iVar2,uStack_240,iStack_23c + -1,auStack_128,0x21);
              iVar4 = (int)((ulonglong)uVar15 >> 0x20);
              uVar3 = (undefined4)uVar15;
              FUN_0c35d024(&uStack_240);
              if (iVar4 != 6) {
                func_0x0c4713a8(iVar2,0,uVar3,iVar4,1,0);
                FUN_0c35baf8(iVar2,extraout_r1_00,uVar3,iVar4);
                goto LAB_0c361090;
              }
              FUN_0c35baf8(iVar2,extraout_r1,uVar3);
            }
            else {
              FUN_0c35d024(&uStack_240);
              func_0x0c14d6fe(iVar2,0x2c70ce6f,auStack_128);
            }
            uVar3 = 0;
LAB_0c361090:
            FUN_0c35d024(&uStack_240);
            return uVar3;
          }
          acStack_228[0] = '\0';
          func_0x0c0675c0(acStack_228,*(undefined4 *)(*(int *)(iVar12 + 0x354) + (int)piVar13 * 8),
                          0xff);
          iVar5 = func_0x0c434888(acStack_228);
          if (acStack_228[iVar5] != '/') {
            func_0x0c0665b6(acStack_228,0x2c65f041);
          }
          iVar5 = func_0x0c434888(acStack_228);
          if (0x100 - iVar5 < 1) goto code_r0x0c360ee0;
          func_0x0c478576(acStack_228,piVar11[0x43],0xff - iVar5);
          if (iVar4 == 0) {
            iVar14 = func_0x0c434888();
            for (iVar5 = 0; iVar5 < *(int *)(iVar12 + 0x364); iVar5 = iVar5 + 1) {
              iVar10 = *(int *)(iVar12 + 0x360);
              iVar6 = func_0x0c434888(*(undefined4 *)(iVar10 + iVar5 * 8));
              if ((uint)(iVar6 + iVar14) < 0x100) {
                func_0x0c0665b6(acStack_228,*(undefined4 *)(iVar10 + iVar5 * 8));
                iVar6 = FUN_0c35d3ac(acStack_228);
                if (iVar6 != 0) goto LAB_0c360f8c;
                acStack_228[iVar14] = '\0';
              }
            }
          }
          else {
            iVar5 = FUN_0c35d3ac(acStack_228);
            if (iVar5 != 0) {
LAB_0c360f8c:
              func_0x0c0669b4(auStack_128,acStack_228);
              goto LAB_0c360f98;
            }
          }
          piVar13 = (int *)((int)piVar13 + 1);
        } while( true );
      }
      uVar3 = 0x2c70cd65;
      goto LAB_0c360dcc;
    }
  }
  uVar3 = 0x2c70cd11;
LAB_0c360dcc:
  func_0x0c14d6fe(iVar2,uVar3,iVar9);
  return 0;
code_r0x0c360ee0:
  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70cdb4,0xb1,0x2c70ce1f,0x2c70cdd3,0x2c5e8ede,0x2c70cdc2);
  iVar4 = func_0x0c064b8a(0x2c70caad,0xb1,0);
LAB_0c360f06:
  iVar5 = iVar4 - (int)piVar13;
  piVar11[0x44] = iVar4;
  iVar4 = func_0x0c071170(iVar5 + 1);
  piVar11[0x41] = iVar4;
  func_0x0c4349f0(iVar4,piVar13,iVar5);
  *(undefined1 *)(piVar11[0x41] + iVar5) = 0;
  goto LAB_0c360e78;
}


