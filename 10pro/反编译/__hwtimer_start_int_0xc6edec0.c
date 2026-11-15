// __hwtimer_start_int @ 0xc6edec0  (FUN_0c3a2658)

undefined4 __hwtimer_start_int(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  func_0x0c6f2da4(0x2cd8830c,0x2cd88304,0x2cd882f5,0x2cd883b4,8);
  cVar1 = func_0x0c6f2de4(param_1);
  if (cVar1 == '\x01') {
    func_0x0c6ee34c();
    func_0x0c6f2418(&UNK_0c7af1d9);
    uVar2 = func_0x0c6ee1dc(param_1,param_2,param_3);
  }
  else {
    func_0x0c6f2da4(0x2cd88328,0x2cd88304,0x2cd882f5,0x2cd883b4,10);
    uVar2 = 0x13;
  }
  return uVar2;
}


