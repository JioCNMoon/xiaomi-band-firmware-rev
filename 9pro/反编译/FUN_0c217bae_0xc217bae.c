//  @ 0xc217bae  (thumb)

void FUN_0c217bae(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  undefined4 uVar3;
  int unaff_r9;
  
  if (unaff_r9 == 0x5c11) {
    uVar3 = 0x2c699bdf;
  }
  else {
    uVar3 = 0x2c699c08;
  }
  iVar1 = func_0x0c1c075e();
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    if (unaff_r9 == 0x5c11) {
      func_0x0c1c2f3a();
    }
    else {
      func_0x0c1c2f3a();
      func_0x0c1c2f5a();
      func_0x0c1c2f6a();
    }
    func_0x0c1c2f4a();
    func_0x0c1c2faa();
    uVar2 = func_0x0c1deba0();
    func_0x0c1e17d8(uVar2,uVar3);
    func_0x0c1bafe2(uVar2,1,0xd,10);
    uVar3 = func_0x0c1debbc();
    uVar2 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar3,uVar2,0);
    func_0x0c2eee14(uVar3,0x200ba28c,0xff,0);
    func_0x0c1bafe2(uVar3,1,0x10,0x62);
    func_0x0c1e3e08(uVar3,param_1);
    func_0x0c1b913a(uVar3,0x7a);
    func_0x0c1e44d8(uVar3,3);
  }
  uVar3 = func_0x0c1c073c();
  func_0x0c1e3e08(uVar3,param_1);
  return;
}


