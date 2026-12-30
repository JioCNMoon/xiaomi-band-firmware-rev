// FUN_0c73e390 @ 0xc73e390  (thumb)

int FUN_0c73e390(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r9;
  
  while( true ) {
    uVar1 = func_0x0c4c85b0(param_1);
    iVar2 = func_0x0c4c8538(unaff_r4,0x5b,uVar1);
    if (iVar2 == 0) {
      return unaff_r9;
    }
    iVar3 = func_0x0c4c85b0();
    if (iVar2 - unaff_r4 == iVar3) {
      unaff_r9 = FUN_0c73e1ac();
      if (unaff_r9 == 0) {
        return 0;
      }
    }
    else {
      unaff_r9 = 1;
    }
    param_1 = func_0x0c4c8538(unaff_r4,0x2c,uVar1);
    if (param_1 == 0) break;
    param_1 = param_1 + 1;
    unaff_r4 = param_1;
  }
  return unaff_r9;
}


