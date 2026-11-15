// __date_clock @ 0xc286940  (thumb)

void __date_clock(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_168;
  undefined1 auStack_164 [28];
  undefined4 uStack_148;
  undefined1 auStack_144 [28];
  undefined8 uStack_128;
  
  iVar5 = *(int *)(param_1 + 8);
  if (iVar5 == 0) {
    func_0x0c06b0e8(3,0x2c6c1476,0x2c624167,0x2c6c3e45);
    return;
  }
  func_0x0c06b0e8(6,0x2c6c225d,0x2c624167,0x2c6c3e45,iVar5);
  uStack_148 = 0;
  func_0x0c4349c0(auStack_144,0,0x1c);
  uStack_168 = 0;
  func_0x0c4349c0(auStack_164,0,0x1c);
  uStack_128._0_4_ = 0;
  func_0x0c4349c0((int)&uStack_128 + 4,0,0xfc);
  iVar1 = func_0x0c3b7514(0x2c6be52c,iVar5,&uStack_128,0x100);
  if (0 < iVar1) {
    iVar1 = func_0x0c088ad8(&uStack_128);
    if (iVar1 == 0) {
      func_0x0c06b0e8(3,0x2c6be4e5,0x2c6923b3,0x2c6c33c6);
    }
    else {
      iVar3 = func_0x0c083584(iVar1,iVar5);
      if (iVar3 != 0) {
        iVar6 = *(int *)(iVar3 + 0x10);
        iVar3 = func_0x0c0667a4(iVar6,0x5f);
        if (iVar3 != 0) {
          func_0x0c0675c0(&uStack_148,iVar6);
          *(undefined1 *)((int)&uStack_148 + (iVar3 - iVar6)) = 0;
          func_0x0c0669b4(&uStack_168,iVar3 + 1);
          func_0x0c0834a4(iVar1);
          goto LAB_0c286a66;
        }
        func_0x0c06b0e8(3,0x2c6c2279,0x2c6923b3,0x2c6c33c6);
      }
      func_0x0c0834a4(iVar1);
    }
  }
  uStack_128 = func_0x0c06b470(0);
  uVar2 = func_0x0c0712b4(&uStack_128);
  iVar1 = (**(code **)(iRam200a1de8 + 0x40))(iVar5);
  if (iVar1 == 0) {
    func_0x0c0669b4(&uStack_168,0x200ca6d0);
  }
  else {
    uVar4 = (**(code **)(iRam200a1de8 + 0x40))(iVar5);
    func_0x0c0675c0(&uStack_168,uVar4,0x20);
  }
  func_0x0c068780(&uStack_148,0x20,0x2c6c1510,uVar2);
  FUN_0c27d924(iVar5,&uStack_148,&uStack_168);
LAB_0c286a66:
  (**(code **)(iRam200a1de8 + 0x3c))(iVar5,&uStack_168);
  (**(code **)(iRam200a1de8 + 0x44))(iVar5,&uStack_148);
  for (iVar1 = iRam200a28bc; iVar1 != 0; iVar1 = *(int *)(iRam200a28b8 + iVar1 + 4)) {
    iVar3 = func_0x0c434c78(iVar5,iVar1);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(iRam200a1de8 + 0xc))(iVar1);
      if (iVar3 != 0) {
        func_0x0c2247ec(*(undefined2 *)(iVar3 + 0x10));
        (*pcRam200a1df8)(iVar3);
      }
    }
  }
  return;
}


