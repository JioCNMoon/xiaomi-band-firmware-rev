// start_manual_delay_timer @ 0xc4271d0  (FUN_0c3a2658)

void start_manual_delay_timer(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  func_0x0c4c8628(param_1,0x148,0x200007d1,param_4,param_4);
  if (*(int *)(param_1 + 0x3c) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    func_0x0c4c8090(*(int *)(param_1 + 0x3c));
    iVar3 = func_0x0c4c79b0(*(undefined4 *)(param_1 + 0x3c));
    func_0x0c4c8090(*(undefined4 *)(param_1 + 0x38));
    iVar4 = func_0x0c4c79b0(*(undefined4 *)(param_1 + 0x38));
    if (0x30 < iVar4) goto LAB_0c42724a;
  }
  else {
    pcVar2 = (char *)func_0x0c4c7bb0();
    cVar1 = *pcVar2;
    func_0x0c4c8090(*(undefined4 *)(param_1 + 0x3c));
    iVar3 = func_0x0c4c79b0(*(undefined4 *)(param_1 + 0x3c));
    func_0x0c4c8090(*(undefined4 *)(param_1 + 0x38));
    iVar4 = func_0x0c4c79b0(*(undefined4 *)(param_1 + 0x38));
    if (0x30 < iVar4) {
      if (cVar1 != '\0') {
        if (0x30 < iVar3) {
          func_0x0c4c8628(param_1,0x148);
          return;
        }
        func_0x0c4c8628(param_1,0x148,0xd0);
        return;
      }
LAB_0c42724a:
      if (0x30 < iVar3) {
        func_0x0c4c8628(param_1,0x148);
        return;
      }
      func_0x0c4c8628(param_1,0x148,0xa4);
      return;
    }
    if (cVar1 != '\0') {
      if (0x30 < iVar3) {
        func_0x0c4c8628(param_1,0x148);
        return;
      }
      func_0x0c4c8628(param_1,0x148,0xaf);
      return;
    }
  }
  if (0x30 < iVar3) {
    func_0x0c4c8628(param_1,0x148);
    return;
  }
  func_0x0c4c8628(param_1,0x148,0x82);
  return;
}


