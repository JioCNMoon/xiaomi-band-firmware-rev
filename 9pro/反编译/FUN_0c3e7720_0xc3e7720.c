//  @ 0xc3e7720  (thumb)

int FUN_0c3e7720(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x0c106e58();
  if ((piVar1 != (int *)0x0) && (iVar2 = func_0x0c1091b4(param_1,param_2), iVar2 != 0)) {
    func_0x0c10889c(param_1,0xffffffff,0x2c75995c);
    func_0x0c107ff0(param_1,0x2c759964);
    iVar2 = func_0x0c104fc6(param_1,0xffffffff,0xfffffffe);
    if (iVar2 == 0) {
      piVar1 = (int *)0x0;
    }
    func_0x0c0ffd16(param_1,0xfffffffc);
    if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
      return *piVar1;
    }
  }
  func_0x0c105334(param_1,param_2,0x2c75993b);
  return 0;
}


