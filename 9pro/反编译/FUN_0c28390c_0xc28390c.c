//  @ 0xc28390c  (thumb)

void FUN_0c28390c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_38;
  undefined1 auStack_2c [24];
  
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 == 0) {
    func_0x0c06b0e8(3,0x2c6c1476,0x2c624167,0x2c6c38eb);
  }
  else {
    iVar1 = (**(code **)(iRam200a1de8 + 0xc))(iVar4);
    if (iVar1 != 0) {
      func_0x0c2247a0(*(undefined2 *)(iVar1 + 0x10));
      uStack_38 = func_0x0c06b470(0);
      uVar2 = func_0x0c0712b4(&uStack_38);
      func_0x0c068780(auStack_2c,0x14,0x2c6c1510,uVar2);
      iVar1 = FUN_0c27d924(iVar4,auStack_2c,*(undefined4 *)(iVar1 + 0x14));
      if (iVar1 != 0) {
        (**(code **)(iRam200a1de8 + 0x44))(iVar4,auStack_2c);
      }
    }
    iVar5 = iVar4;
    func_0x0c06b0e8(6,0x2c6c1522,0x2c6923b3,0x2c6c351a,iVar4);
    for (iVar1 = iRam200a28bc; iVar1 != 0; iVar1 = *(int *)(iVar1 + iRam200a28b8 + 4)) {
      iVar3 = func_0x0c434c78(iVar1,iVar4);
      if (iVar3 == 0) {
        func_0x0c1d7ece(0x200a28b8,iVar1);
        func_0x0c1d8498(iVar1);
        uVar2 = 0x2c6c1554;
        goto LAB_0c2839ae;
      }
    }
    uVar2 = 0x2c6c156e;
LAB_0c2839ae:
    func_0x0c06b0e8(6,uVar2,0x2c6923b3,0x2c6c351a,iVar5);
    func_0x0c46f874(iVar4);
  }
  return;
}


