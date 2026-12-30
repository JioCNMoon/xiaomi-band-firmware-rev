// FUN_0c44e8ac @ 0xc44e8ac  (thumb)

void FUN_0c44e8ac(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uStack_d8;
  undefined *puStack_d4;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_92;
  undefined4 uStack_8e;
  undefined4 uStack_80;
  undefined *puStack_7c;
  undefined *puStack_70;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_3a;
  undefined4 uStack_36;
  
  uVar6 = *param_1;
  uVar1 = func_0x0c4c9578(uVar6);
  iVar3 = iRam201101ac;
  uVar4 = *(undefined4 *)(iRam201101ac + 8);
  uVar2 = func_0x0c4c7a60();
  *(undefined4 *)(iVar3 + 0x28) = uVar2;
  iVar5 = *(int *)(iRam201101ac + 0x28);
  iVar3 = func_0x0c4c9050(0x200d093c);
  if (iVar3 == 0) {
LAB_0c44e8fc:
    FUN_0c130d20(3,0x2cb98944,0x2cb98d18,0x2cd1f8e8,0x2cb98ef0);
  }
  else {
    if (iVar5 != 0) {
      iVar7 = 0;
      do {
        iVar3 = func_0x0c4c8810(0x200d093c);
        iVar7 = iVar7 + 1;
        if (iVar3 == 0) goto LAB_0c44e8fc;
      } while (iVar5 != iVar7);
    }
    func_0x0c4c7e88(0x200d093c);
    aod_alarm_cb(iVar3);
  }
  uVar2 = func_0x0c4c86e0(uVar6,0);
  func_0x0c4c91b0(uVar1,2);
  func_0x0c4c88c8(uVar1,&UNK_0c50d76d);
  func_0x0c4c8930(&uStack_80);
  uStack_50 = 0x14a;
  uStack_5c = 0x130;
  puStack_7c = &UNK_0c50d76d;
  uStack_58 = 0x80000000;
  uStack_3a = 0xa3;
  uStack_4c = 0;
  iStack_54 = 0;
  uStack_36 = 0x2660133;
  uStack_60 = 0x1c05a2e1;
  uStack_80 = uVar1;
  func_0x0c4c7ce0(&uStack_80);
  func_0x0c4c88c8(uVar1,&UNK_0c50d739);
  func_0x0c4c8930(&uStack_80);
  uStack_50 = 0xa0;
  puStack_7c = &UNK_0c50d739;
  uStack_58 = 0x80000000;
  iStack_54 = 0;
  uStack_5c = 0xcc;
  uStack_3a = 0xa3;
  uStack_36 = 0x2660133;
  uStack_4c = 0;
  uStack_60 = 0x1c05a2e1;
  uStack_80 = uVar1;
  func_0x0c4c7ce0(&uStack_80);
  func_0x0c4c91b0(uVar6,2);
  func_0x0c4c88c8(uVar6,&UNK_0c50e4fd);
  func_0x0c4c8930(&uStack_80);
  uStack_50 = 0xa0;
  uStack_4c = 0;
  uStack_58 = 0x80000000;
  iStack_54 = 0;
  uStack_3a = 0xa3;
  uStack_36 = 0x2660133;
  puStack_7c = &UNK_0c50e4fd;
  uStack_60 = 0x1c05a2e1;
  uStack_5c = 0xff;
  uStack_80 = uVar6;
  func_0x0c4c7ce0(&uStack_80);
  func_0x0c4c88c8(uVar2,&UNK_0c50e4fd);
  func_0x0c4c8930(&uStack_80);
  uStack_50 = 0xa0;
  uStack_3a = 0xa3;
  uStack_36 = 0x2660133;
  puStack_7c = &UNK_0c50e4fd;
  uStack_5c = 0xff;
  uStack_58 = 0x80000000;
  uStack_4c = 0;
  uStack_60 = 0x1c05a2e1;
  iStack_54 = 0;
  uStack_80 = uVar2;
  func_0x0c4c7ce0(&uStack_80);
  if ((*(int *)(iRam201101ac + 0xc) != 0) &&
     (iVar3 = func_0x0c4c86e0(*(int *)(iRam201101ac + 0xc),0), iVar3 != 0)) {
    func_0x0c4c7fa0(iVar3,0x2cb981a4);
  }
  iVar3 = func_0x0c4c81d8(uVar4);
  if (0 < iVar3) {
    iVar5 = 0;
    iVar7 = 0;
    do {
      uVar2 = func_0x0c4c86e0(uVar4,iVar5);
      if (*(int *)(iRam201101ac + 0x28) != iVar5) {
        func_0x0c4c88c8(uVar2,&UNK_0c50d7b5);
        func_0x0c4c88c8(uVar2,&UNK_0c50d7a9);
        func_0x0c4c8930(&uStack_d8);
        uStack_a8 = 0x14a;
        uStack_a4 = 0xffffff60;
        uStack_92 = 0xa3;
        puStack_d4 = &UNK_0c50d7b5;
        uStack_8e = 0x2660133;
        uStack_b8 = 0x1c05a2e1;
        uStack_d8 = uVar2;
        uStack_b4 = FUN_0c44e4a8(uVar2);
        uStack_b0 = 0x80000000;
        uStack_ac = 0x10;
        func_0x0c4c7ce0(&uStack_d8);
        func_0x0c4c8930(&uStack_80);
        uStack_50 = 0x14a;
        uStack_4c = 0xffffff60;
        uStack_3a = 0xa3;
        puStack_7c = &UNK_0c50d7a9;
        uStack_36 = 0x2660133;
        uStack_60 = 0x1c05a2e1;
        uStack_80 = uVar2;
        uVar2 = iterations(uVar2);
        if (iVar7 != 0x7fffffff) {
          uStack_58 = 0x80000000;
          uStack_5c = uVar2;
          iStack_54 = iVar7;
          func_0x0c4c7ce0(&uStack_80);
        }
        iVar7 = iVar7 + 0xd1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar3 != iVar5);
  }
  func_0x0c4c8960(*(undefined4 *)(iRam201101ac + 0x14),2);
  func_0x0c4c8930(&uStack_80);
  uStack_50 = 0x17c;
  uStack_4c = 0xffffff60;
  puStack_70 = &UNK_0c50d749;
  uStack_80 = uVar1;
  func_0x0c4c7ce0(&uStack_80);
  return;
}


