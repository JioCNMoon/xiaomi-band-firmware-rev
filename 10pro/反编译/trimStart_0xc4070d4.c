// trimStart @ 0xc4070d4  (FUN_0c3a2658)

undefined4 trimStart(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c981450(param_2,param_3,param_1);
  if (iVar1 == 0) {
    func_0x0c130d20(4,0x2cb8b334,0x2cb8a020,0x2cd1a954,param_2);
    uVar2 = 0xffffffff;
  }
  else {
    func_0x0c130d20(6,0x2cb8b2ac,0x2cb8a020,0x2cd1a954,iVar1);
    func_0x0c4c83f0(param_1,&UNK_0c4c6f8d,0x24,iVar1);
    uVar2 = 0;
  }
  return uVar2;
}


