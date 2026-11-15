// ts_check_need_upgrade @ 0xc2050c4  (thumb)

void ts_check_need_upgrade(int param_1,short *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short *psStack_40;
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined1 auStack_30 [4];
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  
  func_0x0c06b0e8(6,0x2c6938fb,0x2c695608,0x2c6946d7);
  if (param_1 == 0) {
    uVar2 = 0x2c77eb99;
  }
  else {
    if (param_2 != (short *)0x0) {
      if ((cRam200ca4ee == '\0') && (cRam200ca345 == '\0')) {
        return;
      }
      iVar1 = func_0x0c209d38((int)*param_2);
      iVar3 = (int)*param_2;
      iVar4 = iVar1;
      func_0x0c06b0e8(6,0x2c69391d,0x2c695608,0x2c6946d7,iVar3,iVar1);
      if (iVar1 < 1) {
        func_0x0c06b0e8(3,0x2c69394a,0x2c695608,0x2c6946d7,iVar3,iVar4);
      }
      else {
        func_0x0c1c2cf2(param_1);
        uRam200ca4f4 = func_0x0c3bdbdc(param_1);
        uVar2 = func_0x0c4340b0(uRam200ca4f4,0x2c62996e,0,&UNK_0c27f835);
        FUN_0c20286c(uVar2,(int)*param_2);
        FUN_0c1f0074(uRam200ca4f4,0);
        func_0x0c1c2eea(uRam200ca4f4,0x38,0);
        func_0x0c434f40(uRam200ca4f4,8);
        func_0x0c1c2efa(uRam200ca4f4,0x20,0);
        func_0x0c1bea14(uRam200ca4f4,0xc);
        func_0x0c3be6bc(uRam200ca4f4,1);
        func_0x0c4349c0(auStack_30,0);
        uVar2 = uRam200ca4f4;
        puStack_3c = &UNK_0c2817d9;
        puStack_38 = &UNK_0c282545;
        puStack_34 = &UNK_0c282725;
        puStack_2c = &UNK_0c281849;
        puStack_28 = &UNK_0c2818b5;
        puStack_24 = &UNK_0c2818bf;
        psStack_40 = param_2;
        func_0x0c3bdbf8(uRam200ca4f4,&psStack_40);
        func_0x0c3c1ff2(uVar2);
      }
      cRam200ca4ee = 0;
      return;
    }
    uVar2 = 0x2c6d12c4;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c6946d7,uVar2);
  return;
}


