// FUN_0c44f2b0 @ 0xc44f2b0  (thumb)

void FUN_0c44f2b0(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_80;
  undefined *puStack_7c;
  undefined *puStack_70;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_3a;
  undefined4 uStack_36;
  
  uVar1 = func_0x0c4c8928();
  iVar6 = *param_1;
  func_0x0c4c91b0(iVar6,0x8000);
  iVar4 = iRam201101ac;
  iVar5 = *(int *)(iRam201101ac + 8);
  if ((*(int *)(iVar6 + 4) == iVar5) && (*(char *)(iRam201101ac + 0x2c) != '\x01')) {
    *(undefined1 *)(iRam201101ac + 0x2c) = 1;
    uVar2 = func_0x0c4c7a60(iVar6);
    *(undefined4 *)(iVar4 + 0x24) = uVar2;
    iVar4 = iRam201101ac;
    uVar2 = func_0x0c4c7a60(iVar6);
    iVar8 = iRam201101ac;
    *(undefined4 *)(iVar4 + 0x20) = uVar2;
    iVar4 = *(int *)(iVar8 + 4);
    *(undefined4 *)(iVar8 + 0x1c) = uVar1;
    func_0x0c4c88c8(iVar4,&UNK_0c50d7f9);
    func_0x0c4c8930(&iStack_80);
    puStack_7c = &UNK_0c50d7f9;
    uStack_60 = 0x1c05a2e1;
    uStack_3a = 0xa3;
    uStack_36 = 0x2660133;
    uStack_50 = 0xa0;
    uStack_5c = 0;
    uStack_58 = 0x80000000;
    uStack_4c = 0;
    uStack_54 = 0xff;
    iStack_80 = iVar4;
    func_0x0c4c7ce0(&iStack_80);
    iVar4 = *(int *)(iRam201101ac + 0x10);
    func_0x0c4c88c8(iVar4,&UNK_0c50d809);
    func_0x0c4c8930(&iStack_80);
    uStack_3a = 0xa3;
    puStack_7c = &UNK_0c50d809;
    uStack_5c = 0xff;
    uStack_58 = 0x80000000;
    uStack_50 = 0xa0;
    uStack_36 = 0x2660133;
    uStack_4c = 0;
    uStack_60 = 0x1c05a2e1;
    uStack_54 = 0;
    iStack_80 = iVar4;
    func_0x0c4c7ce0(&iStack_80);
    iVar4 = func_0x0c4c81d8(iVar5);
    if (iVar4 != 0) {
      iVar8 = 0;
      do {
        iVar3 = func_0x0c4c86e0(iVar5,iVar8);
        iVar7 = *(int *)(iRam201101ac + 0xc);
        if (iVar7 != iVar3) {
          iVar7 = func_0x0c4c86e0(iVar3,0);
        }
        func_0x0c4c88c8(iVar7,&UNK_0c50e4fd);
        func_0x0c4c8930(&iStack_80);
        uStack_36 = 0x2660133;
        uStack_60 = 0x1c05a2e1;
        uStack_3a = 0xa3;
        uStack_50 = 0xa0;
        iVar8 = iVar8 + 1;
        uStack_5c = 0xff;
        uStack_58 = 0x80000000;
        uStack_4c = 0;
        puStack_7c = &UNK_0c50e4fd;
        uStack_54 = 0;
        iStack_80 = iVar7;
        func_0x0c4c7ce0(&iStack_80);
      } while (iVar8 != iVar4);
    }
    func_0x0c4c8768(iVar6,&uStack_90);
    func_0x0c4c8d00(iVar6,*(undefined4 *)(iRam201101ac + 0x14));
    func_0x0c4c8960(iVar6,0x40000);
    func_0x0c4c7c08(iVar6,uStack_90,uStack_8c);
    func_0x0c4c88c8(iVar6,&UNK_0c50d739);
    func_0x0c4c8930(&iStack_80);
    uStack_3a = 0xa3;
    puStack_7c = &UNK_0c50d739;
    iVar3 = 0;
    uStack_60 = 0x1c05a2e1;
    uStack_50 = 0x14a;
    uStack_5c = 0xcc;
    uStack_58 = 0x80000000;
    uStack_54 = 0x7f;
    uStack_36 = 0x2660133;
    uStack_4c = 0;
    iStack_80 = iVar6;
    func_0x0c4c7ce0(&iStack_80);
    iStack_98 = 0;
    iStack_94 = 0;
    func_0x0c4c7b50(uVar1,&iStack_98);
    iVar4 = func_0x0c4c8100(iVar6);
    iVar8 = func_0x0c4c79b0(iVar6);
    FUN_0c44e67c(iVar6,iStack_98 - iVar4 / 2,iStack_94 - iVar8 / 2);
    iVar8 = *(int *)(iRam201101ac + 0x24);
    iVar4 = func_0x0c4c79b0(*(undefined4 *)(iRam201101ac + 4));
    FUN_0c44e50c(iVar5,(iVar8 * 0x77 - iVar4) + -100);
    iVar4 = func_0x0c4c81d8(iVar5);
    if (0 < iVar4) {
      iVar8 = 0xf;
      do {
        while( true ) {
          iVar7 = func_0x0c4c86e0(iVar5,iVar3);
          if (iVar7 == *(int *)(iRam201101ac + 0xc)) {
            func_0x0c4c88c8(iVar7,&UNK_0c50d839);
            func_0x0c4c8930(&iStack_80);
            uStack_36 = 0x2660133;
            uStack_60 = 0x1c05a2e1;
            uStack_4c = 0;
            uStack_54 = 0;
            uStack_50 = 0x14a;
            uStack_5c = 0xff;
            uStack_58 = 0x80000000;
            puStack_7c = &UNK_0c50d839;
            uStack_3a = 0xa3;
            iStack_80 = iVar7;
            func_0x0c4c7ce0(&iStack_80);
          }
          else {
            func_0x0c4c88c8(iVar7,&UNK_0c50d76d);
            func_0x0c4c8930(&iStack_80);
            uStack_5c = 0x130;
            uStack_50 = 0x14a;
            uStack_4c = 0;
            uStack_3a = 0xa3;
            puStack_7c = &UNK_0c50d76d;
            uStack_36 = 0x2660133;
            uStack_60 = 0x1c05a2e1;
            uStack_58 = 0x80000000;
            uStack_54 = 0xa0;
            iStack_80 = iVar7;
            func_0x0c4c7ce0(&iStack_80);
            func_0x0c4c88c8(iVar7,&UNK_0c50d739);
            func_0x0c4c8930(&iStack_80);
            uStack_50 = 0x14a;
            uStack_4c = 0;
            uStack_60 = 0x1c05a2e1;
            uStack_5c = 0xcc;
            uStack_3a = 0xa3;
            uStack_36 = 0x2660133;
            uStack_58 = 0x80000000;
            puStack_7c = &UNK_0c50d739;
            uStack_54 = 0xff;
            iStack_80 = iVar7;
            func_0x0c4c7ce0(&iStack_80);
          }
          if (*(int *)(iRam201101ac + 0x24) <= iVar3) break;
          FUN_0c44e67c(iVar7,0x7fffffff,iVar8);
          iVar3 = iVar3 + 1;
          iVar8 = iVar8 + 0x77;
          if (iVar3 == iVar4) goto LAB_0c44f5ae;
        }
        FUN_0c44e67c(iVar7,0x7fffffff,iVar8 + 0x10);
        iVar3 = iVar3 + 1;
        iVar8 = iVar8 + 0x77;
      } while (iVar4 != iVar3);
    }
LAB_0c44f5ae:
    func_0x0c4c8930(&iStack_80);
    uStack_50 = 0x17c;
    uStack_4c = 0;
    puStack_70 = &UNK_0c50f171;
    iStack_80 = iVar6;
    func_0x0c4c7ce0(&iStack_80);
  }
  return;
}


