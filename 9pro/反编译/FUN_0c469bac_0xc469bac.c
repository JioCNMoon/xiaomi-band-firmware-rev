// FUN_0c469bac @ 0xc469bac  (thumb)

void FUN_0c469bac(int *param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  func_0x0c4349c0(param_1,0,0x10);
  iVar2 = param_2 >> 0x1f;
  *param_1 = param_2;
  param_1[1] = iVar2;
  if (-1 < param_2) {
    iVar2 = 0x1f6;
  }
  uVar1 = (undefined2)iVar2;
  if (-1 >= param_2) {
    uVar1 = 0xb6;
  }
  *(undefined2 *)((int)param_1 + 0xe) = uVar1;
  return;
}


