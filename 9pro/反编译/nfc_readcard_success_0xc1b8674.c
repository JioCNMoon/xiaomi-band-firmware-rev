// nfc_readcard_success @ 0xc1b8674  (thumb)

undefined4 nfc_readcard_success(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  byte bVar8;
  undefined1 *puVar9;
  char cVar10;
  int iVar11;
  undefined4 uStack_68;
  undefined4 uStack_64;
  byte *pbStack_60;
  int iStack_5c;
  byte *pbStack_54;
  int iStack_50;
  byte bStack_48;
  undefined1 auStack_47 [7];
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined1 auStack_2c [4];
  undefined4 *puStack_28;
  undefined2 uStack_20;
  int iStack_1c;
  
  iVar2 = func_0x0c434888(param_2);
  if (iVar2 != 0) {
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_64 = func_0x0c4349c0(auStack_2c,0,0x10);
    uStack_20 = 4;
    puStack_28 = &uStack_3c;
    uStack_68 = 1;
    auStack_2c[0] = 1;
    iStack_1c = param_2;
    if ((param_2 != 0) && (iVar2 = func_0x0c434888(param_2), iVar2 != 0)) {
      uVar3 = func_0x0c434888(0x2c67ae05);
      uVar4 = func_0x0c434888(param_2);
      if ((uVar3 <= uVar4) &&
         (iVar2 = func_0x0c434888(param_2), *(char *)(iVar2 + param_2 + -1) != '/')) {
        param_2 = param_2 + uVar3 + 1;
        uVar5 = func_0x0c434888(param_2);
        func_0x0c0781a8(&bStack_48,param_2,uVar5);
        func_0x0c0781a8(&pbStack_54,0x2c62b0ac,1);
        func_0x0c187e78(&pbStack_60,&bStack_48,&pbStack_54);
        func_0x0c0761d8(&pbStack_54);
        func_0x0c0761d8(&bStack_48);
        if ((uint)(iStack_5c - (int)pbStack_60) < 0xd) {
          iVar2 = -1;
        }
        else {
          if ((int)((uint)*pbStack_60 << 0x1f) < 0) {
            pbVar6 = *(byte **)(pbStack_60 + 8);
          }
          else {
            pbVar6 = pbStack_60 + 1;
          }
          uVar5 = func_0x0c065a9c(pbVar6,0,10);
          if ((uStack_3c._2_1_ & 0xf) != 3) {
            uStack_38 = uVar5;
          }
          pbVar6 = pbStack_60 + 0xc;
          func_0x0c0781a8(&bStack_48,0x2c65f041,1);
          func_0x0c187e78(&pbStack_54,pbVar6,&bStack_48);
          func_0x0c0761d8(&bStack_48);
          if ((uint)(iStack_50 - (int)pbStack_54) < 0xd) {
            iVar2 = -1;
          }
          else {
            iVar2 = 1;
            iVar11 = 0x200a1b24;
            do {
              uVar3 = func_0x0c434888(iVar11);
              if ((int)((uint)*pbStack_54 << 0x1f) < 0) {
                uVar4 = *(uint *)(pbStack_54 + 4);
              }
              else {
                uVar4 = (uint)(*pbStack_54 >> 1);
              }
              if ((uVar3 == uVar4) && (iVar7 = func_0x0c4593c0(pbStack_54,iVar11), iVar7 == 0)) {
                uStack_3c._0_3_ =
                     CONCAT12(uStack_3c._2_1_ & 0xf0 | (byte)iVar2 & 0xf,(undefined2)uStack_3c);
              }
              iVar2 = iVar2 + 1;
              iVar11 = iVar11 + 10;
            } while (iVar2 != 4);
            uVar5 = func_0x0c076f7e(pbStack_54 + 0xc,0x2e,0);
            func_0x0c45e832(&bStack_48,pbStack_54 + 0xc,0,uVar5);
            iVar2 = 0;
            do {
              puVar9 = puStack_40;
              if (-1 < (int)((uint)bStack_48 << 0x1f)) {
                puVar9 = auStack_47;
              }
              iVar11 = func_0x0c434c78(*(undefined4 *)(iVar2 * 8 + 0x200a1b60),puVar9);
              if (iVar11 == 0) {
                cVar10 = *(char *)(iVar2 * 8 + 0x200a1b5c);
                goto LAB_0c1b881e;
              }
              iVar2 = iVar2 + 1;
            } while (iVar2 != 0x2b);
            cVar10 = -1;
LAB_0c1b881e:
            bVar8 = uStack_3c._2_1_ & 0xf;
            uStack_3c = CONCAT13(cVar10,(undefined3)uStack_3c);
            if (bVar8 == 1) {
              if (cVar10 == '\0') {
                uStack_34._0_3_ = (uint3)(byte)uStack_34;
              }
              else {
                if ((int)((uint)pbStack_60[0x18] << 0x1f) < 0) {
                  pbStack_60 = *(byte **)(pbStack_60 + 0x20);
                }
                else {
                  pbStack_60 = pbStack_60 + 0x19;
                }
                uVar1 = func_0x0c065a9c(pbStack_60,0,10);
                if ((uStack_3c._2_1_ & 0xf) == 1) {
                  uStack_34._0_3_ = CONCAT21(uVar1,(byte)uStack_34);
                }
              }
              iVar2 = 9;
            }
            else {
              iVar2 = 7;
            }
            func_0x0c0761d8(&bStack_48);
          }
          func_0x0c1812d2(&pbStack_54);
        }
        func_0x0c1812d2(&pbStack_60);
        if (iVar2 != -1) {
          uStack_3c = CONCAT22(uStack_3c._2_2_,(short)iVar2);
        }
      }
    }
    uVar3 = uStack_3c >> 0x10;
    uStack_3c = uStack_3c & 0xff0fffff | 0x100000;
    if ((uVar3 & 0xf) != 3) {
      uStack_34 = uStack_34 & 0xffffff00;
    }
    uVar5 = func_0x0c17fd9c(0x100);
    iVar2 = func_0x0c3b5020(4,6,&uStack_68,8,uVar5,0x100);
    if (iVar2 - 1U < 0xff) {
      uVar5 = nfc_readcard_fail(param_1,uVar5,iVar2);
      return uVar5;
    }
  }
  return 0xffffffff;
}


