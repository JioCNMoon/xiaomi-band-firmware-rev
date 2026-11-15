// FUN_0c12a63c @ 0xc12a63c  (FUN_0c3a2658)

undefined4 FUN_0c12a63c(int param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_4;
  if ((param_1 == 0) || (uVar2 = param_2 | param_3, (int)uVar2 < 0)) {
    func_0x0c124180(0x2cb29ec4,0x48,0,uVar2,param_4);
  }
  else {
    iVar1 = func_0x0c1390bc(0x10);
    if (iVar1 != 0) {
      *(uint *)(iVar1 + 8) = param_2;
      *(uint *)(iVar1 + 0xc) = param_3;
      *(undefined1 *)(iVar1 + 4) = 2;
      func_0x0c12a618(param_1);
      return 0;
    }
  }
  return 0xc;
}


