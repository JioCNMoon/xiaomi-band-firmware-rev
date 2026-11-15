//  @ 0xc360da4  (thumb)

undefined4 FUN_0c360da4(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined8 uVar13;
  undefined4 uStack_240;
  int iStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  char acStack_228 [256];
  undefined1 auStack_128 [260];
  
  iVar10 = *(int *)(param_1 + 0xf8);
  uVar2 = func_0x0c434888(0x2c70f67c);
  iVar3 = func_0x0c066608(0x2c70f67c,param_2,uVar2);
  if (iVar3 != 0) {
    uVar2 = func_0x0c434888(0x2c70f684);
    iVar3 = func_0x0c066608(0x2c70f684,param_2,uVar2);
    if (iVar3 != 0) {
      auStack_128[0] = 0;
      iVar3 = func_0x0c434888(param_2);
      if (iVar3 - 1U < 0x100) {
        piVar4 = (int *)func_0x0c071170(0x114);
        if (piVar4 != (int *)0x0) {
          piVar4[0x41] = 0;
          piVar4[0x42] = 0;
          piVar4[0x43] = 0;
          piVar4[0x44] = 0;
          *piVar4 = 0x2c70f644;
        }
        piVar11 = piVar4 + 1;
        func_0x0c0669b4(piVar11,param_2);
        iVar3 = func_0x0c066682(piVar11,0x2f);
        if (iVar3 != 0) {
          iVar12 = iVar3 - (int)piVar11;
          iVar5 = func_0x0c071170(iVar12 + 1);
          piVar4[0x42] = iVar5;
          func_0x0c4349f0(iVar5,piVar11,iVar12);
          piVar11 = (int *)(iVar3 + 1);
          *(undefined1 *)(piVar4[0x42] + iVar12) = 0;
        }
        piVar4[0x43] = (int)piVar11;
        iVar3 = func_0x0c0667a4(piVar11,0x2e);
        if (iVar3 != 0) goto LAB_0c360f06;
        piVar4[0x41] = (int)piVar11;
LAB_0c360e78:
        iVar3 = piVar4[0x44];
        if (piVar4[0x42] != 0) {
          FUN_0c360cf0(iVar10 + 0x354,piVar4[0x42],0);
        }
        piVar11 = (int *)0x0;
        do {
          if (*(int *)(iVar10 + 0x358) <= (int)piVar11) {
LAB_0c360f98:
            iVar5 = 0;
            iVar3 = 0;
            while (iVar12 = iVar3, iVar5 < *(int *)(iVar10 + 0x358)) {
              iVar5 = iVar5 + 1;
              iVar6 = *(int *)(iVar10 + 0x354);
              iVar9 = iVar5 * 8 + -8;
              if (*(int *)(iVar6 + iVar9 + 4) == 0) {
                func_0x0c070790(*(undefined4 *)(iVar6 + iVar9));
                iVar3 = iVar12;
              }
              else {
                iVar3 = iVar12 + 1;
                if (iVar5 != iVar12) {
                  *(undefined4 *)(iVar6 + iVar12 * 8) = *(undefined4 *)(iVar6 + iVar9);
                  *(undefined4 *)(iVar6 + iVar12 * 8 + 4) = *(undefined4 *)(iVar6 + iVar9 + 4);
                }
              }
            }
            *(int *)(iVar10 + 0x358) = iVar12;
            (**(code **)(*piVar4 + 4))(piVar4);
            iVar3 = func_0x0c434888(auStack_128);
            if (iVar3 == 0) {
              func_0x0c14d6fe(param_1,0x2c70ce37,param_2);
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
               (iVar3 = func_0x0c06674e(auStack_128 + (uVar7 - uVar8),0x2c6db61d,uVar8), iVar3 == 0)
               ) {
              uVar2 = func_0x0c434888(0x2c70f6c8);
              FUN_0c35d094(&uStack_240,0x2c70f6c8,uVar2);
              bVar1 = true;
            }
            iVar3 = FUN_0c35d3d4(&uStack_240,auStack_128);
            if (iVar3 == 0) {
              if (bVar1) {
                uVar2 = func_0x0c434888(0x2c70f6c4);
                FUN_0c35d094(&uStack_240,0x2c70f6c4,uVar2);
              }
              func_0x0c433618(&uStack_240);
              uVar13 = func_0x0c16f950(param_1,uStack_240,iStack_23c + -1,auStack_128,0x21);
              iVar3 = (int)((ulonglong)uVar13 >> 0x20);
              uVar2 = (undefined4)uVar13;
              FUN_0c35d024(&uStack_240);
              if (iVar3 != 6) {
                func_0x0c4713a8(param_1,0,uVar2,iVar3,1,0);
                FUN_0c35baf8(param_1,extraout_r1_00,uVar2,iVar3);
                goto LAB_0c361090;
              }
              FUN_0c35baf8(param_1,extraout_r1,uVar2);
            }
            else {
              FUN_0c35d024(&uStack_240);
              func_0x0c14d6fe(param_1,0x2c70ce6f,auStack_128);
            }
            uVar2 = 0;
LAB_0c361090:
            FUN_0c35d024(&uStack_240);
            return uVar2;
          }
          acStack_228[0] = '\0';
          func_0x0c0675c0(acStack_228,*(undefined4 *)(*(int *)(iVar10 + 0x354) + (int)piVar11 * 8),
                          0xff);
          iVar5 = func_0x0c434888(acStack_228);
          if (acStack_228[iVar5] != '/') {
            func_0x0c0665b6(acStack_228,0x2c65f041);
          }
          iVar5 = func_0x0c434888(acStack_228);
          if (0x100 - iVar5 < 1) goto code_r0x0c360ee0;
          func_0x0c478576(acStack_228,piVar4[0x43],0xff - iVar5);
          if (iVar3 == 0) {
            iVar12 = func_0x0c434888();
            for (iVar5 = 0; iVar5 < *(int *)(iVar10 + 0x364); iVar5 = iVar5 + 1) {
              iVar9 = *(int *)(iVar10 + 0x360);
              iVar6 = func_0x0c434888(*(undefined4 *)(iVar9 + iVar5 * 8));
              if ((uint)(iVar6 + iVar12) < 0x100) {
                func_0x0c0665b6(acStack_228,*(undefined4 *)(iVar9 + iVar5 * 8));
                iVar6 = FUN_0c35d3ac(acStack_228);
                if (iVar6 != 0) goto LAB_0c360f8c;
                acStack_228[iVar12] = '\0';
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
          piVar11 = (int *)((int)piVar11 + 1);
        } while( true );
      }
      uVar2 = 0x2c70cd65;
      goto LAB_0c360dcc;
    }
  }
  uVar2 = 0x2c70cd11;
LAB_0c360dcc:
  func_0x0c14d6fe(param_1,uVar2,param_2);
  return 0;
code_r0x0c360ee0:
  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70cdb4,0xb1,0x2c70ce1f,0x2c70cdd3,0x2c5e8ede,0x2c70cdc2);
  iVar3 = func_0x0c064b8a(0x2c70caad,0xb1,0);
LAB_0c360f06:
  iVar5 = iVar3 - (int)piVar11;
  piVar4[0x44] = iVar3;
  iVar3 = func_0x0c071170(iVar5 + 1);
  piVar4[0x41] = iVar3;
  func_0x0c4349f0(iVar3,piVar11,iVar5);
  *(undefined1 *)(piVar4[0x41] + iVar5) = 0;
  goto LAB_0c360e78;
}


