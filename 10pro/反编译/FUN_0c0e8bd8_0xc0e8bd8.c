// FUN_0c0e8bd8 @ 0xc0e8bd8  (FUN_0c3a2658)

undefined4 FUN_0c0e8bd8(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    func_0x0c124180(0x2cb24e8c,0x25a,0,param_4,param_4);
  }
  else {
    iVar1 = func_0x0c1390bc(0x14);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 8) = 1;
      *(undefined2 *)(iVar1 + 0xc) = 6;
      *param_2 = iVar1;
      return 0;
    }
  }
  func_0x0c130d20(3,0x2cb24ec0,0x2ccbe684);
  return 0xfffffff4;
}


