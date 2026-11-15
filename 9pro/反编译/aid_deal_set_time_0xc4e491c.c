// aid_deal_set_time @ 0xc4e491c  (thumb)

undefined4 aid_deal_set_time(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [48];
  undefined4 uStack_c;
  
  uStack_40 = 0;
  func_0x0c4349c0(auStack_3c,0,0x2e);
  uStack_44 = 0x32;
  uStack_c = 0;
  func_0x0c200d5c(&uStack_40,&uStack_44);
  uVar1 = func_0x0c434888(&uStack_40);
  if (uVar1 < 0x10) {
    iVar2 = func_0x0c434888(&uStack_40);
    *param_2 = iVar2;
    func_0x0c4349f0(param_1,&uStack_40,*param_2);
    *(undefined1 *)(*param_2 + param_1) = 0;
    uVar3 = 0;
  }
  else {
    func_0x0c4e4dc0(0x2c7bdec8,0x2c7bdd34,0x2c7bdcf3,0x2c7be114,0xdc,&uStack_40);
    uVar3 = 99;
  }
  return uVar3;
}


