//  @ 0xc2ea50c  (thumb)

int FUN_0c2ea50c(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined2 auStack_94 [2];
  uint uStack_90;
  undefined2 auStack_8c [12];
  undefined4 uStack_74;
  undefined2 uStack_6c;
  undefined1 uStack_6a;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint *puStack_44;
  undefined2 *puStack_40;
  undefined2 *puStack_3c;
  undefined *puStack_38;
  undefined2 *puStack_34;
  undefined *puStack_2c;
  undefined2 *puStack_28;
  
  uVar2 = *param_2;
  if ((uVar2 & 0xff00ffff) == 0x1000506) {
    func_0x0c4349c0(&uStack_4c,0,0x2c);
    func_0x0c3ba874(auStack_8c);
    func_0x0c3ba874(&uStack_6c);
    puStack_34 = auStack_8c;
    puStack_28 = &uStack_6c;
    puStack_38 = &UNK_0c43b139;
    uStack_74 = 300;
    uStack_54 = 300;
    puStack_2c = &UNK_0c43b1dd;
    uStack_48 = (undefined2 *)CONCAT22(0x2d,(undefined2)uStack_48);
    puStack_44 = (uint *)CONCAT31(puStack_44._1_3_,4);
    func_0x0c3ca850(&uStack_4c);
    uStack_90 = 0xf000a8;
    (**(code **)(iRam200a1d40 + 0x2c))(0x100000);
    func_0x0c2273f4(1);
    auStack_94[0] = 0;
    func_0x0c4785a4(1,auStack_94,10);
    uStack_90 = uStack_90 & 0xffff0000;
    func_0x0c4785a4(4,&uStack_90,10);
    auStack_8c[0] = 0;
    func_0x0c4785a4(1,auStack_8c,10);
    uStack_6c = uRam2c6eb944;
    uStack_6a = 0;
    func_0x0c4785a4(2,&uStack_6c,10);
    uStack_4c = 0x2c642cb4;
    puStack_40 = auStack_8c;
    puStack_3c = &uStack_6c;
    puStack_38 = (undefined *)0x0;
    uStack_48 = auStack_94;
    puStack_44 = &uStack_90;
    uVar3 = func_0x0c06b470(0);
    func_0x0c3e2870(3,0x18,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,&uStack_4c,6);
  }
  else if (uVar2 == 0x2000002) {
    uRam200cad3c = 0;
  }
  else if (uVar2 < 0x2000003) {
    if (uVar2 < 0xe) {
      if (uVar2 < 0xb) {
        return 0;
      }
      if (*(code **)(param_1 + 0x6c) != (code *)0x0) {
        iVar1 = (**(code **)(param_1 + 0x6c))();
        if (iVar1 != 0) {
          return 1;
        }
        return 0;
      }
    }
    else {
      if (uVar2 != 0x1000003) {
        return 0;
      }
      func_0x0c3c6b18(1);
    }
  }
  else {
    if (uVar2 != 0x2000003) {
      return 0;
    }
    FUN_0c2ea340(&uStack_6c,10);
    iVar1 = func_0x0c1ffc60(uStack_6c,4);
    if (iVar1 == 0) {
      iVar1 = (*pcRam200a1e10)(uStack_6c);
      if (iVar1 != 0) {
        return iVar1;
      }
      func_0x0c4349c0(&uStack_4c,0,0x2c);
      puStack_38 = &UNK_0c43b139;
      uStack_48 = (undefined2 *)CONCAT22(uStack_6c,(undefined2)uStack_48);
      puStack_2c = &UNK_0c43b1dd;
      puStack_44 = (uint *)CONCAT31(puStack_44._1_3_,4);
      func_0x0c3ca850(&uStack_4c);
    }
    uStack_4c = 0xf000a8;
    (**(code **)(iRam200a1d40 + 0x2c))(0x100000);
  }
  return 1;
}


