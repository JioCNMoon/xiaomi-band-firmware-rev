// flexWrap @ 0xc34d73a  (thumb)

void flexWrap(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if ((uint)param_1[4] < (uint)(param_1[3] + param_2)) {
    if (param_1[2] == 0) {
      if (*param_1 == 0) {
        iVar1 = func_0x0c4916d8(1);
        *param_1 = iVar1;
        param_1[1] = iVar1;
      }
      uVar3 = param_1[5];
    }
    else {
      iVar1 = param_1[4] - param_1[2];
      uVar3 = iVar1 + (iVar1 + 1U >> 1);
    }
    uVar2 = (param_1[3] - param_1[2]) + param_2;
    if (uVar2 < uVar3) {
      uVar2 = uVar3;
    }
    flexStart(param_1,uVar2);
  }
  return;
}


