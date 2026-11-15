// aqKOJ5NdCpjmfAOG @ 0xc046bd0  (thumb)

void aqKOJ5NdCpjmfAOG(int param_1,int param_2)

{
  int iVar1;
  int aiStack_1c [2];
  
  iVar1 = *(int *)(param_1 + 0x28);
  aiStack_1c[0] = iVar1;
  if ((*(char *)(param_1 + 1) != '\0') && (param_2 << 0x1f < 0)) {
    *(undefined1 *)(param_1 + 1) = 0;
    FUN_0c03caf8();
  }
  if ((*(char *)(param_1 + 2) != '\0') && (param_2 << 0x1d < 0)) {
    *(undefined1 *)(param_1 + 2) = 0;
    FUN_0c03caf8(param_1 + 0x48);
  }
  if (iVar1 != 0) {
    func_0x0c2fa58c(aiStack_1c,1,param_2);
  }
  return;
}


