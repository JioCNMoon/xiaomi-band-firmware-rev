// FUN_0c33f02a @ 0xc33f02a  (FUN_0c3a2658)

undefined4 FUN_0c33f02a(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  int iVar2;
  char acStack_19 [5];
  
  iVar2 = 2;
  acStack_19[0] = param_4;
  while( true ) {
    iVar1 = func_0x0c340bac(param_1,1,acStack_19);
    if (iVar1 < 0) {
      func_0x0c130d20(3,0x2cb684d8,0x2cd076ec,0x1ca);
    }
    else if (acStack_19[0] == '6') {
      func_0x0c130d20(6,0x2cb68504,0x2cd076ec,0x1d0,0x36);
      return 0;
    }
    func_0x0c135d0c(2000);
    if (iVar2 == 1) break;
    iVar2 = 1;
  }
  return 0xffffffed;
}


