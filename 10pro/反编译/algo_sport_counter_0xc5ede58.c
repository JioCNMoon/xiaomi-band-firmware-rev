// algo_sport_counter @ 0xc5ede58  (FUN_0c3a2658)

undefined4 algo_sport_counter(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_58 [28];
  undefined1 auStack_3c [44];
  
  if (param_1 == 0) {
    func_0x0c5ed29c(0x2cbfaf7c);
  }
  else {
    iVar1 = func_0x0c12ab90(param_1,0x2cb991f0,&uStack_74);
    if (iVar1 == 1) {
      uStack_68 = uStack_74;
      uStack_64 = 0;
      uStack_60 = 0;
      func_0x0c141e54(0,&uStack_68);
      uStack_70 = func_0x0c131664(0);
      func_0x0c1349ac(&uStack_70,auStack_3c);
      uVar2 = func_0x0c1316f4(auStack_3c,auStack_58);
      func_0x0c5ed29c(0x2cbfafb8,uStack_74,uVar2);
      func_0x0c5ed29c(0x2cbfafd0);
      return 1;
    }
    func_0x0c130d20(3,0x2cbfaf90,0x2cbfc1cc,param_1);
  }
  func_0x0c5ed29c(0x2cbfafe4);
  return 0;
}


