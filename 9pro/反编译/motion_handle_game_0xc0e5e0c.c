// motion_handle_game @ 0xc0e5e0c  (thumb)

int motion_handle_game(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_40 [28];
  
  iVar1 = FUN_0c0e0cd0();
  iVar2 = func_0x0c2fe30c(0x2c640561,0x401);
  if (iVar2 < 0) {
    func_0x0c06b0e8(3,0x2c6404a8,0x2c64058b,0x2c64100b,0x2c640561);
  }
  else {
    iVar3 = FUN_0c0e5c08(iVar2,auStack_40,0xc4);
    if (0xc3 < iVar3) {
      iVar3 = iVar3 / 0xc4;
      iVar6 = iVar1;
      func_0x0c06b0e8(6,0x2c6405ad,0x2c64058b,0x2c64100b,iVar1,iVar1,iVar3);
      iVar4 = func_0x0c071170(0xc4);
      if (iVar4 == 0) {
        func_0x0c06b0e8(3,0x2c6404f3,0x2c64058b,0x2c64100b,0xc4,iVar6,iVar3);
        iVar3 = 0;
        iVar5 = 0;
      }
      else {
        iVar5 = func_0x0c071170(0x24c);
        if (iVar5 == 0) {
          func_0x0c06b0e8(3,0x2c6404f3,0x2c64058b,0x2c64100b,0x24c,iVar6,iVar3);
          iVar3 = 0;
        }
        else {
          iVar3 = 0;
          do {
            do {
              iVar6 = func_0x0c2ff458(iVar2,iVar4,0xc4);
              if (iVar6 != 0xc4) goto LAB_0c0e5ea0;
            } while (iVar1 != *(int *)(iVar4 + 8));
            iVar6 = iVar3 * 0xc4;
            iVar3 = iVar3 + 1;
            func_0x0c4349f0(iVar6 + iVar5,iVar4);
            func_0x0c06b0e8(6,0x2c64054a,0x2c64058b,0x2c64100b,iVar3);
          } while (iVar3 != 3);
        }
      }
LAB_0c0e5ea0:
      func_0x0c2fdba4(iVar2);
      if (iVar4 != 0) {
        func_0x0c070790(iVar4);
      }
      if (iVar3 != 0) {
        *param_1 = iVar5;
        return iVar3;
      }
      if (iVar5 == 0) {
        return 0;
      }
      func_0x0c070790(iVar5);
      return 0;
    }
    func_0x0c06b0e8(4,0x2c64059b,0x2c64058b,0x2c64100b);
    func_0x0c2fdba4(iVar2);
  }
  return 0;
}


