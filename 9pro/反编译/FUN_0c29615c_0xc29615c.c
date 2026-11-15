//  @ 0xc29615c  (thumb)

void FUN_0c29615c(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  undefined4 uStack_714;
  undefined4 *puStack_710;
  undefined4 uStack_70c;
  undefined1 auStack_708 [24];
  undefined2 auStack_6f0 [4];
  undefined1 uStack_6e8;
  uint *puStack_6e4;
  uint uStack_678;
  undefined1 auStack_674 [252];
  uint uStack_578;
  undefined1 auStack_574 [252];
  undefined4 uStack_478;
  undefined1 auStack_474 [252];
  undefined4 auStack_378 [2];
  undefined1 auStack_370 [328];
  undefined1 auStack_228 [516];
  
  func_0x0c4349c0(auStack_6f0,0,0x78);
  func_0x0c4349c0(auStack_378,0,0x150);
  uVar6 = (uint)(byte)param_1[0x11];
  if (uVar6 == 2) {
    func_0x0c06b0e8(3,0x2c6c8003,0x2c6c58e6,0x2c6ca150);
  }
  else {
    if (uVar6 != 0) {
      return;
    }
    if ((piRam200ceaf0 != (int *)0x0) && (*piRam200ceaf0 != 0)) {
      uStack_578 = uVar6;
      func_0x0c4349c0(auStack_574,0,0xfc);
      uStack_678 = uVar6;
      func_0x0c4349c0(auStack_674,0,0xfc);
      iVar1 = func_0x0c068300(&uStack_578,0x2c67ae22,0x2c640d0a);
      puVar9 = param_1 + 0x10;
      iVar7 = 0;
      do {
        param_1 = param_1 + 1;
        iVar2 = func_0x0c068300((int)&uStack_578 + iVar1,0x2c68e3f0,*param_1);
        iVar1 = iVar1 + iVar2;
        iVar2 = func_0x0c068300((int)&uStack_678 + iVar7,0x2c68e3f0,*param_1);
        iVar7 = iVar7 + iVar2;
      } while (param_1 != puVar9);
      iVar7 = func_0x0c434c78(*piRam200ceaf0,&uStack_678);
      if (iVar7 == 0) {
        func_0x0c06b0e8(6,0x2c6c8036,0x2c6c58e6,0x2c6ca150,&uStack_578);
        iVar7 = func_0x0c42e294(piRam200ceaf0,&uStack_578,&uStack_678);
        if (-1 < iVar7) {
          func_0x0c4349c0(auStack_708,0,0x18);
          puStack_710 = &uStack_70c;
          uStack_714 = 0xd;
          uStack_70c = 0x200ceab0;
          func_0x0c3b466c(0x20001,&uStack_714,1);
          puVar3 = (undefined4 *)func_0x0c3d2d0c(0x200ceab0);
          if (puVar3 < (undefined4 *)0x3) {
            iVar7 = func_0x0c3d5d80(0x200ceab0);
            if (iVar7 == 0) {
              func_0x0c06b0e8(3,0x2c6c805f,0x2c69dc67,0x2c6c9cfc);
            }
            else {
              puVar8 = (uint *)(uint)*(byte *)(iVar7 + 0x70);
              if ((puVar8 != (uint *)0x0) &&
                 (puVar8 = *(uint **)(iVar7 + 0x74), puVar8 != (uint *)0x0)) {
                puVar8 = (uint *)*puVar8;
              }
              uStack_478 = 0;
              func_0x0c4349c0(auStack_474,0,0xfc);
              puVar10 = &uStack_478;
              func_0x0c068350(puVar10,0x100,0x2c6c4c33,*(undefined4 *)((int)puVar3 * 4 + 0x200ce85c)
                              ,0x200ceab0,0x2c6c8085);
              iVar1 = func_0x0c064138(puVar10);
              if (iVar1 == 0) {
                uVar5 = 0x2c6c808e;
                goto LAB_0c296284;
              }
              while (iVar2 = func_0x0c064198(iVar1), iVar2 != 0) {
                iVar2 = iVar2 + 1;
                iVar4 = func_0x0c434c78(iVar2,0x2c62b00f);
                if (((iVar4 != 0) && (iVar4 = func_0x0c434c78(iVar2,0x2c6f6a08), iVar4 != 0)) &&
                   ((puVar8 == (uint *)0x0 || (iVar4 = func_0x0c434c78(iVar2,puVar8), iVar4 != 0))))
                {
                  func_0x0c4349c0(auStack_228,0,0x200);
                  func_0x0c068350(auStack_228,0x200,0x2c70ab86,puVar10,iVar2);
                  func_0x0c2ffe00(auStack_228);
                }
              }
              func_0x0c064170(iVar1);
              func_0x0c3d2ba2(iVar7);
            }
          }
          else {
            uVar5 = 0x2c6c4c0c;
            puVar10 = puVar3;
LAB_0c296284:
            func_0x0c06b0e8(3,uVar5,0x2c69dc67,0x2c6c9cfc,puVar10);
          }
          auStack_378[0] = 0x60d04;
          goto LAB_0c2962b0;
        }
      }
    }
  }
  auStack_378[0] = 0x60c04;
  uStack_6e8 = 1;
LAB_0c2962b0:
  puStack_6e4 = &uStack_678;
  auStack_6f0[0] = 0xf;
  func_0x0c4349f0(auStack_370,auStack_6f0,0x78);
  func_0x0c44f53e(auStack_378);
  return;
}


