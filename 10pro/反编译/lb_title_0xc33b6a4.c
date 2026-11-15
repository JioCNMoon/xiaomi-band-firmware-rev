// lb_title @ 0xc33b6a4  (FUN_0c3a2658)

undefined4 lb_title(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar2 = func_0x0c12adcc(param_1,0x2cb64d10);
  if (iVar2 == 0) {
    func_0x0c130d20(3,0x2cb66acc,0x2cd0639c,param_1);
  }
  else {
    sVar1 = func_0x0c12afd0(pbRam20106e7c,1,0x7f80,iVar2);
    uVar3 = (uint)*pbRam20106e7c;
    uVar4 = 0x493;
    func_0x0c130d20(7,0x2cb66af8,0x2cd0639c,0x2cd0639c,0x493,uVar3);
    if (sVar1 == 0x7f80) {
      func_0x0c12aea0(iVar2);
      return 0;
    }
    func_0x0c130d20(3,0x2cb66b18,0x2cd0639c,sVar1,uVar4,uVar3);
    func_0x0c12aea0(iVar2);
  }
  return 0xffffffff;
}


