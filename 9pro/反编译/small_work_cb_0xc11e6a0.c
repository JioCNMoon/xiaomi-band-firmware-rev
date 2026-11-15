// small_work_cb @ 0xc11e6a0  (thumb)

int small_work_cb(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int aiStack_24 [2];
  
  piVar3 = *(int **)(param_1 + 0x124);
  iVar1 = func_0x0c12d4ee(param_1,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x130),param_2,param_3,
                          aiStack_24);
  if (iVar1 == 0) {
    func_0x0c12d58c(param_1,2,param_2,aiStack_24[0]);
  }
  if (aiStack_24[0] == param_3) {
    *piVar3 = 0;
    piVar3[1] = 0;
  }
  else {
    iVar2 = func_0x0c124590(aiStack_24[0] + param_2,param_3 - aiStack_24[0]);
    if (iVar2 == 0) {
      iVar1 = 0x1b;
    }
    else {
      *piVar3 = iVar2;
      piVar3[1] = param_3 - aiStack_24[0];
    }
  }
  return iVar1;
}


