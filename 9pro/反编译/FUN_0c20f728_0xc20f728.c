//  @ 0xc20f728  (thumb)

void FUN_0c20f728(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c1c075e(param_2);
  if (iVar1 == 0) {
    func_0x0c1c2f3a(param_2,0xff191919,0);
    func_0x0c1c2f4a(param_2,0xff,0);
    func_0x0c1c2faa(param_2,0,0);
    uVar2 = FUN_0c1deba0(param_2);
    ingore_call_or_msg(uVar2,0x2c6979de);
    func_0x0c1bafe2(uVar2,1,0xd,10);
    uVar2 = FUN_0c1debbc(param_2);
    func_0x0c1b913a(uVar2,0x7a);
    get_connect_state(uVar2,3);
    func_0x0c1c307a(uVar2,0xfffffff6,0);
    uVar3 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar2,uVar3,0);
    func_0x0c2eee14(uVar2,0x200ba28c,0xff,0);
    uVar3 = func_0x0c0645e0(0x2c697693);
    check_support_language(uVar2,uVar3);
    func_0x0c1bafe2(uVar2,2,0,0x62);
  }
  else {
    uVar2 = func_0x0c1c073c(param_2,1);
    uVar3 = func_0x0c0645e0(0x2c697693);
    check_support_language(uVar2,uVar3);
  }
  return;
}


