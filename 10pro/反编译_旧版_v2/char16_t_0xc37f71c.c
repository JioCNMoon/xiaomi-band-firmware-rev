// char16_t @ 0xc37f71c  (FUN_0c3a2658)

void char16_t(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_3 == 0) {
    iVar1 = func_0x0c12abe0();
    if (iVar1 == 0) {
      func_0x0c130d20(6,0x2cb748e0,0x2cb71b50,0x2cb7480c,param_1);
      return;
    }
    puVar2 = (undefined4 *)func_0x0c1245bc();
    uVar4 = *puVar2;
    puVar2 = (undefined4 *)func_0x0c1245bc();
    uVar3 = func_0x0c1306fc(*puVar2);
    func_0x0c130d20(6,0x2cb748fc,0x2cb71b50,0x2cb7480c,param_1,uVar4,uVar3);
    return;
  }
  func_0x0c130d20(6,0x2cb748a8,0x2cb71b50,0x2cb7480c,param_1,param_2);
  iVar1 = func_0x0c1112e8(param_1,param_2);
  if (-1 < iVar1) {
    return;
  }
  func_0x0c130d20(3,0x2cb748bc,0x2cb71b50,0x2cb7480c,param_1,param_2);
  return;
}


