// set_charge_status @ 0xc040f1c  (thumb)

int set_charge_status(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x14);
  iVar2 = func_0x0c069dfc(iVar4 + 0xc);
  if (-1 < iVar2) {
    if (param_3 == 0) {
      *(undefined4 *)(iVar4 + 0x38) = 0;
      *(undefined4 *)(param_2 + 0x14) = 0;
    }
    else if (*(int *)(iVar4 + 0x38) == 0) {
      piVar1 = (int *)(iVar4 + 0x38);
      *piVar1 = param_2;
      *(int **)(param_2 + 0x14) = piVar1;
      iVar3 = func_0x0c06f898(iVar4 + 0x1c);
      if (iVar3 != 0) {
        func_0x0c2fa58c(piVar1,1);
      }
    }
    else {
      iVar2 = -0x10;
    }
    func_0x0c069e8c(iVar4 + 0xc);
  }
  return iVar2;
}


