//  @ 0xc3e69b4  (thumb)

undefined4 FUN_0c3e69b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = func_0x0c0fff38(param_1,2,0,param_4,param_4);
  piVar2 = (int *)FUN_0c3e4844(param_1,1);
  if (*piVar2 == 0) {
    uVar1 = func_0x0c100968(param_1,0x2c759713);
  }
  else {
    func_0x0c468954(param_1,1);
    func_0x0c0ffe22(param_1,2);
    func_0x0c1097be(param_1,0xfffffffe,0x2c75d427);
    func_0x0c1e44a4(*piVar2,uVar1);
    uVar1 = 0;
  }
  return uVar1;
}


