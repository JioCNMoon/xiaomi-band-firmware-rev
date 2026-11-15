//  @ 0xc303566  (thumb)

int FUN_0c303566(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  *(int *)(param_2 + 0xc) = *param_3;
  *param_3 = param_2;
  func_0x0c069e8c();
  iVar1 = func_0x0c03c074(param_2);
  if (iVar1 < 0) {
    func_0x0c069dfc(param_1);
    iVar2 = *param_3;
    if (param_2 == iVar2) {
      *param_3 = *(int *)(param_2 + 0xc);
    }
    else {
      do {
        if (iVar2 == 0) goto LAB_0c303596;
      } while (*(int *)(iVar2 + 0xc) != param_2);
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    }
LAB_0c303596:
    func_0x0c069e8c(param_1);
  }
  else {
    iVar1 = func_0x0c069dfc(param_1);
  }
  return iVar1;
}


