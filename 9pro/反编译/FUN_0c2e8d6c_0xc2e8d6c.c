//  @ 0xc2e8d6c  (thumb)

undefined4 FUN_0c2e8d6c(uint param_1,undefined4 param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (iRam200d175c != 0) {
    func_0x0c070790();
    iRam200d175c = 0;
  }
  func_0x0c4349c0(&uStack_48,0,0x28);
  func_0x0c068350(&uStack_48,0x28,0x2c5ea4d9,0x2c6c193d,param_2);
  uVar2 = func_0x0c3b73dc(0x2c6c1844,&uStack_48);
  if (uVar2 != 0) {
    uRam200d127d = (undefined1)(uVar2 / 6);
    iVar3 = func_0x0c07110c(1,uVar2);
    iRam200d175c = iVar3;
    if (iVar3 == 0) {
      uVar6 = 0x2c6ec279;
      uVar5 = 0x2c6e9ab1;
    }
    else {
      func_0x0c4349c0(&uStack_48,0,0x28);
      func_0x0c068350(&uStack_48,0x28,0x2c5ea4d9,0x2c6c193d,param_2);
      uVar4 = func_0x0c3b7514(0x2c6c1844,&uStack_48,iVar3,uVar2);
      if (uVar2 == uVar4) {
        uRam200d1270 = 0x2c6ec920;
        uRam200d127c = cRam200ce642 == '\0' && (param_1 & 0xfffffffd) == 1;
        if (cRam200cc6bc == '\0') {
          uRam2c6ec93c = 0x3f266666;
        }
        func_0x0c06b0e8(6,0x2c6e9afa,0x2c6e9067,0x2c6ec118);
        if (iRam200d175c == 0) {
          uVar5 = 0x2c6e9b10;
        }
        else {
          bRam200d126d = 0;
          iRam200d15c4 = func_0x0c071170(0x58);
          if (iRam200d15c4 != 0) {
            func_0x0c09993c(uRam200c8d8c,iRam200d15c4);
            uStack_40 = uRam200d1270;
            uStack_48 = 0;
            uStack_44 = 0;
            FUN_0c2e8d24(&uStack_48);
            FUN_0c2e8adc();
            iVar3 = iRam200d175c;
            uVar2 = (uint)bRam200d126d;
            iVar7 = iRam200d175c + uVar2 * 6;
            func_0x0c099a74(iRam200d15c4,&UNK_0c368be9,*(undefined2 *)(iVar7 + 2),0,0,0);
            sVar1 = *(short *)(iVar7 + 2);
            sRam200d14b8 = sRam200d14b8 + sVar1;
            func_0x0c06b0e8(6,0x2c6e9a60,0x2c6e9067,0x2c6ec118,uVar2,
                            *(undefined1 *)(iVar3 + uVar2 * 6),sVar1);
            return 0;
          }
          uVar5 = 0x2c6e9b2b;
          iRam200d15c4 = 0;
        }
        func_0x0c06b0e8(3,uVar5,0x2c6e9067,0x2c6ec118);
        return 0;
      }
      uVar6 = 0x2c6ec1f8;
      uVar5 = 0x2c6e9ace;
    }
    func_0x0c06b0e8(3,uVar5,0x2c6e9067,uVar6);
  }
  return 0xffffffff;
}


