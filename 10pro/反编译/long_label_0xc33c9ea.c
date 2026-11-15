// long_label @ 0xc33c9ea  (FUN_0c3a2658)

undefined4 long_label(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char cStack_1a;
  char acStack_19 [5];
  
  iVar3 = 2;
  cStack_1a = param_4;
  while( true ) {
    iVar2 = func_0x0c33d3c8(param_1,0,1,&cStack_1a);
    cVar1 = cStack_1a;
    if (iVar2 < 0) {
      func_0x0c130d20(3,0x2cb672b8,0x2cd064b0);
    }
    else if (cStack_1a == -0x77) {
      func_0x0c130d20(6,0x2cb672dc,0x2cd064b0,0x89);
      acStack_19[0] = cVar1;
      iVar3 = func_0x0c33d31c(param_1,0xfd,1,acStack_19);
      func_0x0c130d20(3,0x2cb67310,0x2cd064a0);
      if (iVar3 < 0) {
        func_0x0c130d20(3,0x2cb67328,0x2cd064a0);
      }
      return 0;
    }
    func_0x0c135d0c(2000);
    if (iVar3 == 1) break;
    iVar3 = 1;
  }
  return 0xffffffed;
}


