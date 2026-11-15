// psk_schd_did_result @ 0xc797f20  (FUN_0c3a2658)

undefined4 *
psk_schd_did_result(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[8];
  *param_1 = 0x2cda25a8;
  if (piVar1 != (int *)0x0) {
    if (*(code **)(*piVar1 + 4) != (code *)&UNK_0c857ee1) {
      (**(code **)(*piVar1 + 4))();
      func_0x0c688864(param_1,0x28);
      return param_1;
    }
    func_0x0c688864(piVar1,0x18,&UNK_0c857ee1,&UNK_0c857ee1,param_4);
  }
  func_0x0c688864(param_1,0x28);
  return param_1;
}


