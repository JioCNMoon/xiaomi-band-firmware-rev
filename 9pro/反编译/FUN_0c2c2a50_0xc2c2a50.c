//  @ 0xc2c2a50  (thumb)

void FUN_0c2c2a50(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  undefined4 uVar4;
  
  FUN_0c2c1eb4();
  FUN_0c2c1dc8(*(undefined4 *)(iRam200cf900 + 0x40));
  FUN_0c2c1dc8(*(undefined4 *)(iRam200cf900 + 0x30));
  FUN_0c2c1dc8(*(undefined4 *)(iRam200cf900 + 0x2c));
  if ((((*(int *)(iRam200cf900 + 0x40) == 0) || (*(int *)(iRam200cf900 + 0x30) == 0)) ||
      (*(int *)(iRam200cf900 + 0x2c) == 0)) || (*(int *)(iRam200cf900 + 0x18) == 0)) {
    func_0x0c06b0e8(3,0x2c6d8cb6,0x2c6e44b8,0x2c6d9b76,in_r3);
  }
  else {
    func_0x0c1c308a(*(int *)(iRam200cf900 + 0x30),2,0);
    uVar4 = *(undefined4 *)(iRam200cf900 + 0x30);
    uVar3 = func_0x0c2f3b20(0x200c90c0);
    func_0x0c1c305a(uVar4,uVar3,0);
    uVar4 = *(undefined4 *)(iRam200cf900 + 0x30);
    uVar3 = func_0x0c0645e0(0x2c6d8a7f);
    func_0x0c1e3e08(uVar4,uVar3);
    func_0x0c1bafe2(*(undefined4 *)(iRam200cf900 + 0x30),2,0,0xe5);
    uVar4 = *(undefined4 *)(iRam200cf900 + 0x2c);
    uVar3 = func_0x0c0645e0(0x2c6d8c3a);
    func_0x0c1e3e08(uVar4,uVar3);
    func_0x0c46e654(*(undefined4 *)(iRam200cf900 + 0x18));
    FUN_0c2c080c();
    if (*(int *)(*(int *)(iRam200cf900 + 0x40) + 0x10) != 0) {
      uVar3 = *(undefined4 *)(*(int *)(iRam200cf900 + 0x40) + 4);
      func_0x0c1c2784();
      iVar1 = iRam200cf900;
      uVar3 = func_0x0c3b64cc(uVar3);
      iVar2 = iRam200cf900;
      *(undefined4 *)(iVar1 + 0x40) = uVar3;
      func_0x0c3b6500(*(undefined4 *)(iVar2 + 0x40),0x200ab864,1);
      func_0x0c3b6610(*(undefined4 *)(iRam200cf900 + 0x40),&UNK_0c3432a9,0);
      func_0x0c1bafe2(*(undefined4 *)(iRam200cf900 + 0x40),2,0,0x33);
      *(undefined4 *)(*(int *)(iRam200cf900 + 0x40) + 0x10) = 0;
    }
    func_0x0c472374(*(undefined4 *)(iRam200cf900 + 0x40));
    func_0x0c1bafe2(*(undefined4 *)(iRam200cf900 + 0x40),2,0,0x33);
    func_0x0c1bafe2(*(undefined4 *)(iRam200cf900 + 0x30),2,0,0xe5);
    FUN_0c2bc188(1);
  }
  return;
}


