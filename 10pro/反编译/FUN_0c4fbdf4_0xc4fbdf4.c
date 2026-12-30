// FUN_0c4fbdf4 @ 0xc4fbdf4  (thumb)

void FUN_0c4fbdf4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (iRam201171ac == 0) {
    FUN_0c130d20(6,0x2cbbefe4,0x2cb7aa24,0x2cd2bd34,param_4);
    return;
  }
  iVar2 = *(int *)(param_3 + 8);
  if (param_1 != param_2) {
    if (*(int *)(iVar2 + 0x2c) << 0x1f < 0) {
      func_0x0c4c91b0(iVar2,1);
    }
    iVar2 = *(int *)(param_3 + 0xc);
    if ((iVar2 != 0) && (-1 < *(int *)(iVar2 + 0x2c) << 0x1f)) {
      func_0x0c4c8960(iVar2,1);
      return;
    }
    return;
  }
  func_0x0c4c8960(iVar2,1);
  iVar2 = *(int *)(param_3 + 0xc);
  if (iVar2 == 0) {
    FUN_0c130d20(6,0x2cbbf008,0x2cb7aa24,0x2cd2bd34);
    return;
  }
  iVar3 = *(int *)(param_3 + 0x2c);
  if (iVar3 != 0) {
    if (*(int *)(param_3 + 8) != 0) {
      cVar1 = *(char *)(*(int *)(param_3 + 8) + 0x544);
      if (cVar1 == '\0') {
        FUN_0c12a8bc(iVar3,0x3f,0x2cbbd668,param_1);
        iVar2 = *(int *)(param_3 + 0xc);
      }
      else if (cVar1 == '\x01') {
        FUN_0c12a8bc(iVar3,0x3f,0x2cba2220,param_1);
        iVar2 = *(int *)(param_3 + 0xc);
      }
    }
    func_0x0c4c91b0(iVar2,1);
    FUN_0c9a7b8c(*(undefined4 *)(param_3 + 0xc),param_3 + 0x2c,1);
    FUN_0c99c430(*(undefined4 *)(param_3 + 0xc),0,1);
    return;
  }
  FUN_0c130d20(6,0x2cbbf024,0x2cb7aa24,0x2cd2bd34);
  return;
}


