// FUN_0c7d5540 @ 0xc7d5540  (FUN_0c3a2658)

void FUN_0c7d5540(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == 2) {
    piVar1 = (int *)func_0x0c83f490();
    piVar2 = (int *)func_0x0c824c74();
    (**(code **)(*piVar2 + 0x7c))();
    if (*(code **)(*piVar2 + 0x40) == (code *)&UNK_0c895529) {
      if ((int)((uint)*(byte *)(piVar2 + 0xd) << 0x1f) < 0) {
        iVar3 = piVar2[0xf];
      }
      else {
        iVar3 = (int)piVar2 + 0x35;
      }
    }
    else {
      iVar3 = (**(code **)(*piVar2 + 0x40))(piVar2);
    }
    func_0x0c85475c(1,0x2cc95a24,0x2cc95a14,0x33,iVar3);
    if (*(code **)(*piVar1 + 0x2c) != (code *)&UNK_0c89551d) {
      (**(code **)(*piVar1 + 0x2c))(piVar1,3,piVar2);
    }
  }
  else {
    func_0x0c85475c(1,0x2cc95a50,0x2cc95a14,0x37,param_1);
  }
  return;
}


