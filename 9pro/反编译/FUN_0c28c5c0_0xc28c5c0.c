//  @ 0xc28c5c0  (thumb)

void FUN_0c28c5c0(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5e63,0x2c77eb99);
  }
  else {
    iVar3 = param_3;
    if (param_3 != 0) {
      iVar3 = 1;
    }
    uRam200ce8e0 = func_0x0c0645e0(0x2c6c4778);
    if (param_3 == 0) {
      uVar1 = 0x2c6c47ab;
    }
    else {
      uVar1 = 0x2c6c478a;
    }
    uRam200cea18 = func_0x0c0645e0(uVar1);
    uVar1 = func_0x0c3bda64(param_2);
    func_0x0c1baf58(uVar1,0x144,0x50);
    func_0x0c1c2f3a(uVar1,0xff191919,0);
    func_0x0c1c2f4a(uVar1,0xff,0);
    uVar2 = func_0x0c2f3b20(0x200c90a8);
    func_0x0c1c305a(uVar1,uVar2,0);
    func_0x0c3bdb78(uVar1,0x2c64bb12,uRam200ce8e0);
    func_0x0c1bafe2(uVar1,2,0,0x18c);
    func_0x0c1c1158(uVar1,&UNK_0c30c525,7,iVar3);
    uVar1 = func_0x0c3bda80(uVar1);
    func_0x0c1b913a(uVar1,0x114);
    func_0x0c1c308a(uVar1,2,0);
    func_0x0c1e44d8(uVar1,3);
    uVar1 = func_0x0c3beedc(param_2);
    func_0x0c1c2f4a(uVar1,0);
    func_0x0c1c2faa(uVar1,0);
    func_0x0c1baf58(uVar1,0x150,400);
    func_0x0c1bc8b8(uVar1,param_2,0,0,0);
    uVar1 = func_0x0c1debbc(uVar1);
    func_0x0c1e3e08(uVar1,uRam200cea18);
    uVar2 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar1,uVar2,0);
    uVar2 = func_0x0c2f3b20(0x200c90a8);
    func_0x0c1c305a(uVar1,uVar2,0);
    func_0x0c1efff6(uVar1);
    func_0x0c1b913a(uVar1,0x150);
    func_0x0c1e44d8(uVar1,0);
    func_0x0c1c308a(uVar1,2,0);
    uVar2 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar1,uVar2,0);
  }
  return;
}


