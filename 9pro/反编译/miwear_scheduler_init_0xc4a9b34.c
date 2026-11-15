// miwear_scheduler_init @ 0xc4a9b34  (thumb)

void miwear_scheduler_init(undefined4 param_1,uint param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uVar2 = 2;
  uStack_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  do {
    func_0x0c434ca0(uVar2 | 0x1000,0x7ff8);
    func_0x0c434ca0(uVar2 + 1 | 0x1000,0x601f);
    func_0x0c434ca0(uVar2 + 2 | 0x1000,0x8888);
    func_0x0c434ca0(uVar2 + 3 | 0x1000,0xc188);
    func_0x0c434ca0(uVar2 + 4 | 0x1000,0x4084);
    func_0x0c434ca0(uVar2 + 6 | 0x1000,0x1083);
    uVar1 = uVar2 + 7;
    uVar2 = uVar2 + 0x10;
    func_0x0c434ca0(uVar1 | 0x1000,0x9142);
  } while (uVar2 != 0x32);
  func_0x0c434ca0(0x1050,0);
  func_0x0c434ca0(0x1080,0);
  func_0x0c434ca0(0x1081,0x849);
  func_0x0c434ca0(0x1082,0x7770);
  func_0x0c434ca0(0x1083,0x80);
  func_0x0c434ca0(0x1084,0x8240);
  func_0x0c434ca0(0x110e,0x8080);
  func_0x0c434ca0(0x110f,0x500);
  func_0x0c434ca0(0x1110,0xf1);
  func_0x0c434ca0(0x1111,0x1000);
  func_0x0c434ca0(0x1114,0x7048);
  func_0x0c434ca0(0x1115,0x7000);
  func_0x0c434ca0(0x1116,0x404);
  func_0x0c434ca0(0x111b,0x222);
  func_0x0c434ca0(0x111c,0x300d);
  func_0x0c434ca0(0x111d,0x11);
  FUN_0c4a9554(&uStack_14,(int)&uStack_14 + 2);
  func_0x0c434750(0x1112,(int)&uStack_18 + 2);
  uStack_18 = CONCAT22(uStack_18._2_2_ & 0xc000 | (ushort)uStack_14 & 0x3fff,(undefined2)uStack_18);
  func_0x0c434ca0(0x1112);
  FUN_0c4a9afc(1);
  func_0x0c4349d0();
  uVar2 = uRam200e9e2e;
  uRam200e9e2e = uRam200e9e2e | 1;
  func_0x0c4347c8();
  if (uVar2 == 0) {
    func_0x0c434750(0x1082,&uStack_14);
    func_0x0c434750(0x1083,(int)&uStack_14 + 2);
    if (uRam200e9e2e == 0) {
      uStack_14 = uStack_14 & 0xfffefffe;
    }
    else {
      uStack_14 = uStack_14 | 0x10005;
    }
    func_0x0c434ca0(0x1082,uStack_14 & 0xffff);
    func_0x0c434ca0(0x1083,uStack_14._2_2_);
  }
  return;
}


