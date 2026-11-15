//  @ 0xc272214  (thumb)

void FUN_0c272214(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,char param_6)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    func_0x0c1c2784();
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    uVar3 = func_0x0c3c83e0(param_1);
    *(undefined4 *)(param_1 + 0x24) = uVar3;
    func_0x0c3c83fc(uVar3,param_2);
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar3 = func_0x0c1debbc(param_1);
    *(undefined4 *)(param_1 + 0x28) = uVar3;
    uVar4 = func_0x0c2f3b20(0x200c90a8);
    func_0x0c1c305a(uVar3,uVar4,0);
    func_0x0c1c303a(*(undefined4 *)(param_1 + 0x28),0xffffffff,0);
    func_0x0c1b913a(*(undefined4 *)(param_1 + 0x28),0xe4);
    func_0x0c1e44d8(*(undefined4 *)(param_1 + 0x28),3);
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    uVar3 = func_0x0c1debbc(param_1);
    *(undefined4 *)(param_1 + 0x2c) = uVar3;
    uVar4 = func_0x0c2f3b20(0x200ca520);
    func_0x0c1c305a(uVar3,uVar4,0);
    func_0x0c1c303a(*(undefined4 *)(param_1 + 0x2c),0xffaaaaaa,0);
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    uVar3 = func_0x0c1debbc(param_1);
    *(undefined4 *)(param_1 + 0x30) = uVar3;
    uVar4 = func_0x0c2f3b20(0x200ca520);
    func_0x0c1c305a(uVar3,uVar4,0);
    func_0x0c1c303a(*(undefined4 *)(param_1 + 0x30),0xffaaaaaa,0);
    if ((param_6 != '\0') || (cRam200c9008 == '\x11')) {
      func_0x0c1c30aa(*(undefined4 *)(param_1 + 0x30),0);
    }
  }
  func_0x0c3c83fc(*(undefined4 *)(param_1 + 0x24),param_2);
  func_0x0c1e3e08(*(undefined4 *)(param_1 + 0x28),param_4);
  func_0x0c1e3e08(*(undefined4 *)(param_1 + 0x2c),param_3);
  func_0x0c1e3e08(*(undefined4 *)(param_1 + 0x30),param_5);
  func_0x0c1b913a(*(undefined4 *)(param_1 + 0x2c),0x27d1);
  func_0x0c1b913a(*(undefined4 *)(param_1 + 0x30),0x27d1);
  sVar1 = FUN_0c272180(param_3,0x200ca520,1,0);
  sVar2 = FUN_0c272180(param_5,0x200ca520,1,0);
  func_0x0c43401c(param_1,0xc);
  if ((short)(sVar1 + sVar2 + 8) < 0xe5) {
    func_0x0c1b916c(param_1,0x70);
    func_0x0c434002(param_1,0xc);
    func_0x0c1bafe2(*(undefined4 *)(param_1 + 0x2c),4,0x4c,0);
    func_0x0c1bc8b8(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x2c),0x15,8,0);
    func_0x0c1c308a(*(undefined4 *)(param_1 + 0x30),1,0);
  }
  else {
    func_0x0c1b916c(param_1,0x8e);
    func_0x0c434002(param_1,8);
    func_0x0c1b913a(*(undefined4 *)(param_1 + 0x2c),0xe4);
    func_0x0c1e44d8(*(undefined4 *)(param_1 + 0x2c),3);
    func_0x0c1b913a(*(undefined4 *)(param_1 + 0x30),0xe4);
    func_0x0c1e44d8(*(undefined4 *)(param_1 + 0x30),3);
    func_0x0c1bafe2(*(undefined4 *)(param_1 + 0x30),4,0x4c,0);
    func_0x0c1c308a(*(undefined4 *)(param_1 + 0x30),1,0);
    func_0x0c1bc8b8(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),10,0,0xfffffffe)
    ;
  }
  func_0x0c1bafe2(*(undefined4 *)(param_1 + 0x28),1,0x4c,0);
  func_0x0c1bafe2(*(undefined4 *)(param_1 + 0x24),7,0);
  func_0x0c1bbaba(param_1,0x10);
  func_0x0c1c2f3a(param_1,0xff222222,0);
  func_0x0c1c2f4a(param_1,0xff,0);
  func_0x0c1c309a(param_1,0x18,0);
  return;
}


