//  @ 0xc26e370  (thumb)

void FUN_0c26e370(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uVar9;
  uint uStack_2c;
  
  if (param_2 != 0) {
    (*(code *)*puRam200a1d40)(param_1,0);
    if (param_3 != 0) {
      *(int *)(param_1 + 0x38) = param_3;
    }
    uVar2 = func_0x0c1c073c(param_2,0);
    iVar8 = *(int *)(param_1 + 0x38);
    uVar2 = func_0x0c258796(param_2,uVar2);
    func_0x0c1bbaba(uVar2,0x10);
    uRam200cda84 = ((iVar8 + 5U) / 10) * 10;
    func_0x0c06b0e8(6,0x2c6b825d,0x2c6bf31a,0x2c6b8c9a,iVar8,uRam200cda84);
    uVar1 = uRam200cda84;
    if (uRam200cda84 < 1000) {
      uVar3 = 0;
      uStack_2c = 1000;
    }
    else {
      uVar9 = func_0x0c485fe4(uRam200cda84);
      uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar4 = (undefined4)uVar9;
      if (uVar1 < 5000) {
        func_0x0c4860d8(uVar4,uVar5,0x33333333,0x3fe33333);
        uVar3 = func_0x0c486688();
        uVar6 = 0x66666666;
        uVar7 = 0x3ff66666;
      }
      else {
        func_0x0c4860d8(uVar4,uVar5,0x66666666,0x3fe66666);
        uVar3 = func_0x0c486688();
        uVar6 = 0xcccccccd;
        uVar7 = 0x3ff4cccc;
      }
      func_0x0c4860d8(uVar4,uVar5,uVar6,uVar7);
      uStack_2c = func_0x0c486688();
    }
    uRam200cd98c = uVar1;
    uRam200cd960 = uVar3;
    uVar4 = FUN_0c268ab8(uVar2);
    uVar5 = FUN_0c268ab8(uVar2);
    func_0x0c1bafe2(uVar4,1,0x2d,0x76);
    func_0x0c1bafe2(uVar5,1,0xaf,0x76);
    uVar6 = func_0x0c1debbc(uVar2);
    uVar7 = func_0x0c2f3b20(0x200cb7ac);
    func_0x0c1c305a(uVar6,uVar7,0);
    func_0x0c1bafe2(uVar6,2,0,0xc5);
    func_0x0c1e3e08(uVar6,0x2c62b00f);
    uVar6 = func_0x0c1deba0(uVar2);
    func_0x0c1e17d8(uVar6,0x2c6b72c0);
    func_0x0c1bafe2(uVar6,2,0,0x76);
    uVar6 = func_0x0c1deba0(uVar2);
    func_0x0c1e17d8(uVar6,0x2c6b72e9);
    func_0x0c1bafe2(uVar6,5,0,0xffffff87);
    uVar6 = func_0x0c1debbc(uVar2);
    uVar7 = func_0x0c2f3b20(0x200ca520);
    func_0x0c1c305a(uVar6,uVar7,0);
    uVar7 = func_0x0c0645e0(0x2c6b0966);
    func_0x0c1e3e08(uVar6,uVar7);
    func_0x0c1bafe2(uVar6,2,0,0x44);
    func_0x0c3b4a54(uVar4,uRam200cd960 / 1000,uStack_2c / 1000,1);
    func_0x0c3b4a54(uVar5,0,99,1);
    func_0x0c3b49f0(uVar4,uRam200cda84 / 1000 - uRam200cd960 / 1000);
    func_0x0c3b49f0(uVar5,(uRam200cda84 % 1000) / 10);
    uVar4 = func_0x0c0645e0(0x2c6bb843);
    func_0x0c473de8(param_2,0,uVar4);
    uVar4 = func_0x0c3bda64(uVar2);
    func_0x0c3bda96(uVar4,0x2c689de2);
    func_0x0c1baf58(uVar4,0xa0,0x50);
    func_0x0c3bdaba(uVar4,0xff277af7);
    func_0x0c1bafe2(uVar4,1,0xaa,0x18c);
    func_0x0c1c1158(uVar4,&UNK_0c2eed3d,7,0);
    uVar2 = func_0x0c3bda64(uVar2);
    func_0x0c3bda96(uVar2,0x2c6b729a);
    func_0x0c1baf58(uVar2,0xa0,0x50);
    func_0x0c3bdaba(uVar2,0xff222222);
    func_0x0c1bafe2(uVar2,1,6,0x18c);
    func_0x0c1c2f4a(uVar2,0x99,0);
    func_0x0c1bbaba(uVar2,2);
    func_0x0c1c1158(uVar2,0xc2e8759,7,0);
  }
  return;
}


