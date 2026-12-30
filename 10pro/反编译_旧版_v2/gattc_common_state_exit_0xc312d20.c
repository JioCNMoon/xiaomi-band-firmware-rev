// gattc_common_state_exit @ 0xc312d20  (FUN_0c3a2658)

undefined4 gattc_common_state_exit(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  param_1 = param_1 + 0xd;
  iVar1 = func_0x0c311e88();
  iVar2 = func_0x0c313124(param_1);
  if (iVar2 == 0) {
    func_0x0c130d20(3,0x2cb5b4d8,0x2cd00ad0,0xad,param_1);
  }
  else {
    puVar3 = (undefined4 *)func_0x0c312914(iVar2,0x403);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *(undefined4 *)(iVar1 + 4);
      *(undefined4 **)(iVar1 + 4) = puVar3;
      func_0x0c130d20(6,0x2cb5b52c,0x2cd00ad0,0xb8,param_1);
      return 0;
    }
    func_0x0c130d20(3,0x2cb5b504,0x2cd00ad0,0xb3,param_1);
    func_0x0c313304(iVar2);
  }
  return 0xffffffea;
}


