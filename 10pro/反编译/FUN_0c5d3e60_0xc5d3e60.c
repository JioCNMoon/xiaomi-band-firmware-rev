// FUN_0c5d3e60 @ 0xc5d3e60  (thumb)

undefined4 FUN_0c5d3e60(undefined4 param_1,ushort *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  ushort *puVar10;
  ushort uVar11;
  ushort *puVar12;
  int iVar13;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_30;
  int iStack_2c;
  
  uStack_30 = 0;
  iStack_2c = 0;
  uVar1 = func_0x0c4c8dc0();
  uVar2 = FUN_0c5cd910(param_1,0);
  FUN_0c9a7288(uVar2,1);
  func_0x0c4c91b0(uVar2,0x10);
  func_0x0c4c8628(uVar2,0x150,0x200007d1);
  if (param_3 == 3) {
    if (*param_2 != 0) {
      puVar12 = param_2 + 6;
      uVar11 = 0;
      iVar13 = 8;
      do {
        puVar10 = puVar12 + -4;
        iVar3 = FUN_0c5d0898(puVar10,3);
        FUN_0c130d20(6,0x2cbf5954,0x2cbb23e4,0x2cd41c40,iVar3);
        if (iVar3 != 0) {
          iVar3 = FUN_0c408514(uVar2);
          func_0x0c4c9560(iVar3,0,0x90000);
          func_0x0c4c8420(iVar3,0x148);
          func_0x0c4c80e8(iVar3,0x200007d1);
          func_0x0c4c80a0(iVar3,0x10,0);
          func_0x0c4c93c0(iVar3,0x10,0);
          iVar4 = FUN_0c5d0898(puVar10,1);
          if ((iVar4 == 0) && (iVar4 = FUN_0c5d0898(puVar10,5), iVar4 == 0)) {
            if (*(char *)((int)puVar12 + -7) == '\x11') {
              FUN_0c408560(iVar3,0x2cbf596c,puVar12,0,0,0,0xd);
            }
            else {
              FUN_0c408560(iVar3,0x2cba5b7c,puVar12,0,0,0,0xd);
            }
            iVar4 = FUN_0c5d0898(puVar10,4);
            if (iVar4 != 0) {
              uVar9 = FUN_0c408c60(iVar3);
              func_0x0c4c85c8(uVar9,0xffffff,0);
              func_0x0c4c7d08(uVar9,0xff,0);
            }
            iStack_4c = 0xd;
          }
          else {
            if (*(char *)((int)puVar12 + -7) == '\x11') {
              FUN_0c408560(iVar3,0x2cbf596c,puVar12,0,0,0,0);
            }
            else {
              FUN_0c408560(iVar3,0x2cba5b7c,puVar12,0,0,0,0);
            }
            iStack_4c = 0;
          }
          iVar4 = FUN_0c408ad0(iVar3);
          if (iVar4 != 0) {
            func_0x0c4c8420(iVar4,0xe9);
          }
          iVar4 = FUN_0c408ae0(iVar3);
          if (iVar4 != 0) {
            func_0x0c4c8d78(iVar4,0x90,0);
            iVar5 = FUN_0c5d0898(puVar10,3);
            if (((iVar5 == 0) && (iVar5 = FUN_0c5d0898(puVar10,2), iVar5 == 0)) &&
               (iVar5 = FUN_0c5d0898(puVar10,4), iVar5 == 0)) {
              uVar9 = 0xe4;
            }
            else {
              uVar9 = 0xae;
            }
            *(undefined4 *)(iVar3 + 0x44) = uVar9;
            FUN_0c408ce0(iVar3,1);
            func_0x0c4c8090(iVar4);
            FUN_0c988364(iVar4,&uStack_30);
            iVar4 = iStack_2c;
          }
          func_0x0c4c9188(iVar3,2,0,iVar13);
          iVar5 = FUN_0c5d0898(puVar10,1);
          if (iVar5 == 0) {
            iVar5 = FUN_0c5d0898(puVar10,5);
            iVar6 = FUN_0c5d0898(puVar10,4);
            if (iVar5 == 0) {
              if (iVar6 != 0) {
                func_0x0c4c8cb8(iVar3,0x4788ff);
              }
            }
            else {
              func_0x0c4c8cb8(iVar3,0x4788ff,0);
              func_0x0c4c83f0(iVar3,&UNK_0c693b35,4,puVar10);
              func_0x0c4c83f0(iVar3,&UNK_0c693c95,0,puVar10);
            }
          }
          else {
            func_0x0c4c83f0(iVar3,&UNK_0c693dad,4,puVar10);
          }
          iVar5 = func_0x0c4c9448(iVar3,0,0x10);
          iVar6 = func_0x0c4c9448(iVar3,0,0x11);
          iVar6 = iVar4 + iVar5 + iVar6;
          if (iVar6 < 0x78) {
            iVar6 = 0x78;
          }
          func_0x0c4c80e8(iVar3,iVar6);
          uVar9 = func_0x0c4c8d58(iVar3,0);
          func_0x0c4c83f8(uVar9,0);
          FUN_0c9884ec(uVar9,0x2cbac560);
          func_0x0c4c8628(uVar9,0x30);
          func_0x0c4c8ef0(uVar9,iVar3,8,0xfffffff4,0);
          if (iStack_4c != 0) {
            func_0x0c4c8960(uVar9,1);
          }
          iVar3 = FUN_0c5d0898(puVar10,0);
          if (((iVar3 != 0) || (iVar3 = FUN_0c5d0898(puVar10,5), iVar3 != 0)) ||
             (iVar3 = FUN_0c5d0898(puVar10,1), iVar3 != 0)) {
            func_0x0c4c8960(uVar9,1);
          }
          iVar3 = FUN_0c5d0898(puVar10,3);
          if (iVar3 != 0) {
            func_0x0c4c91b0(uVar9,1);
          }
          iVar13 = iVar13 + iVar6 + 8;
        }
        uVar11 = uVar11 + 1;
        puVar12 = puVar12 + 0x1a;
      } while (uVar11 < *param_2);
    }
  }
  else {
    uVar9 = func_0x0c4c8f30(uVar2);
    FUN_0c3ff898(uVar9,0x2010cf10,0xff,0);
    func_0x0c4c8a70(uVar9,0x999999,0);
    if (param_3 == 1) {
      uVar7 = 0x2cbf58fc;
    }
    else {
      uVar7 = 0x2cbf5914;
    }
    uVar7 = FUN_0c125c38(uVar7);
    func_0x0c4c9490(uVar9,uVar7);
    func_0x0c4c8628(uVar9,0x17c,0x200007d1);
    func_0x0c4c9188(uVar9,2,0,8);
    FUN_0c988364(uVar9,&uStack_30);
    iVar13 = iStack_2c + 0x12;
    if (*param_2 != 0) {
      puVar12 = param_2 + 6;
      uVar11 = 0;
      do {
        puVar10 = puVar12 + -4;
        uVar8 = FUN_0c5d0898(puVar10,0);
        if ((param_3 != 1) || (iVar3 = FUN_0c5d0898(puVar10,3), iVar3 != 0)) {
          uVar8 = (uVar8 ^ 1) & 0xff;
        }
        FUN_0c130d20(6,0x2cbf5954,0x2cbb23e4,0x2cd41c40,uVar8);
        if (uVar8 != 0) {
          iVar3 = FUN_0c408514(uVar2);
          func_0x0c4c9560(iVar3,0,0x90000);
          func_0x0c4c8420(iVar3,0x148);
          func_0x0c4c80e8(iVar3,0x200007d1);
          func_0x0c4c80a0(iVar3,0x10,0);
          func_0x0c4c93c0(iVar3,0x10,0);
          iVar4 = FUN_0c5d0898(puVar10,1);
          if ((iVar4 == 0) && (iVar4 = FUN_0c5d0898(puVar10,5), iVar4 == 0)) {
            if (*(char *)((int)puVar12 + -7) == '\x11') {
              FUN_0c408560(iVar3,0x2cbf596c,puVar12,0,0,0,0xd);
            }
            else {
              FUN_0c408560(iVar3,0x2cba5b7c,puVar12,0,0,0,0xd);
            }
            iVar4 = FUN_0c5d0898(puVar10,4);
            if (iVar4 != 0) {
              uVar9 = FUN_0c408c60(iVar3);
              func_0x0c4c85c8(uVar9,0xffffff,0);
              func_0x0c4c7d08(uVar9,0xff,0);
            }
            iStack_50 = 0xd;
          }
          else {
            if (*(char *)((int)puVar12 + -7) == '\x11') {
              FUN_0c408560(iVar3,0x2cbf596c,puVar12,0,0,0,0);
            }
            else {
              FUN_0c408560(iVar3,0x2cba5b7c,puVar12,0,0,0,0);
            }
            iStack_50 = 0;
          }
          iVar4 = FUN_0c408ad0(iVar3);
          if (iVar4 != 0) {
            func_0x0c4c8420(iVar4,0xe9);
          }
          iVar4 = FUN_0c408ae0(iVar3);
          if (iVar4 != 0) {
            func_0x0c4c8d78(iVar4,0x90,0);
            iVar5 = FUN_0c5d0898(puVar10,3);
            if (((iVar5 == 0) && (iVar5 = FUN_0c5d0898(puVar10,2), iVar5 == 0)) &&
               (iVar5 = FUN_0c5d0898(puVar10,4), iVar5 == 0)) {
              uVar9 = 0xe4;
            }
            else {
              uVar9 = 0xae;
            }
            *(undefined4 *)(iVar3 + 0x44) = uVar9;
            FUN_0c408ce0(iVar3,1);
            func_0x0c4c8090(iVar4);
            FUN_0c988364(iVar4,&uStack_30);
            iVar4 = iStack_2c;
          }
          func_0x0c4c9188(iVar3,2,0,iVar13);
          iVar5 = FUN_0c5d0898(puVar10,1);
          if (iVar5 == 0) {
            iVar5 = FUN_0c5d0898(puVar10,5);
            iVar6 = FUN_0c5d0898(puVar10,4);
            if (iVar5 == 0) {
              if (iVar6 != 0) {
                func_0x0c4c8cb8(iVar3,0x4788ff);
              }
            }
            else {
              func_0x0c4c8cb8(iVar3,0x4788ff,0);
              func_0x0c4c83f0(iVar3,&UNK_0c693b35,4,puVar10);
              func_0x0c4c83f0(iVar3,&UNK_0c693c95,0,puVar10);
            }
          }
          else {
            func_0x0c4c83f0(iVar3,&UNK_0c693dad,4,puVar10);
          }
          iVar5 = func_0x0c4c9448(iVar3,0,0x10);
          iVar6 = func_0x0c4c9448(iVar3,0,0x11);
          iVar6 = iVar4 + iVar5 + iVar6;
          if (iVar6 < 0x78) {
            iVar6 = 0x78;
          }
          func_0x0c4c80e8(iVar3,iVar6);
          uVar9 = func_0x0c4c8d58(iVar3,0);
          func_0x0c4c83f8(uVar9,0);
          FUN_0c9884ec(uVar9,0x2cbac560);
          func_0x0c4c8628(uVar9,0x30);
          func_0x0c4c8ef0(uVar9,iVar3,8,0xfffffff4,0);
          if (iStack_50 != 0) {
            func_0x0c4c8960(uVar9,1);
          }
          iVar3 = FUN_0c5d0898(puVar10,0);
          if (((iVar3 != 0) || (iVar3 = FUN_0c5d0898(puVar10,5), iVar3 != 0)) ||
             (iVar3 = FUN_0c5d0898(puVar10,1), iVar3 != 0)) {
            func_0x0c4c8960(uVar9,1);
          }
          iVar3 = FUN_0c5d0898(puVar10,3);
          if (iVar3 != 0) {
            func_0x0c4c91b0(uVar9,1);
          }
          iVar13 = iVar13 + iVar6 + 8;
        }
        uVar11 = uVar11 + 1;
        puVar12 = puVar12 + 0x1a;
      } while (uVar11 < *param_2);
    }
  }
  uVar1 = func_0x0c4c8558(uVar1);
  FUN_0c130d20(6,0x2cbf5928,0x2cbb23e4,0x2cd41c40,uVar1);
  return uVar2;
}


