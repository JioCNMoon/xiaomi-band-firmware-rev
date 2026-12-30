// FUN_0c234548 @ 0xc234548  (thumb)

undefined4 FUN_0c234548(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [16];
  
  iVar3 = param_1[0x11];
  wakeup_next_send(auStack_24,0xc,0x2cbbd668,param_1[2]);
  iVar1 = FUN_0c23e620(param_1[3],auStack_24,param_1 + 9,param_1 + 8);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0c1245bc();
    if (*piVar2 == 0) {
      param_1[7] = iVar1;
    }
    else {
      piVar2 = (int *)FUN_0c1245bc();
      iVar1 = *piVar2;
      if (iVar1 == 0) {
        iVar1 = 5;
      }
      param_1[7] = iVar1;
    }
  }
  FUN_0c129b1c(*param_1);
  if (param_1[1] != 0) {
    FUN_0c144f08(*param_1);
    if (*param_1 != 0) {
      FUN_0c144de4();
      (*pcRam200c9aec)(*param_1);
    }
    (*pcRam200c9aec)(param_1[3]);
    if (param_1[8] != 0) {
      FUN_0c23e600();
    }
    if (param_1[6] != -1) {
      FUN_0c0f9e48();
    }
    func_0x0c4c8980(param_1,0,0x48);
    (*pcRam200c9aec)(iVar3);
    return 0;
  }
  if (param_1[6] != -1) {
    auStack_28[0] = 1;
    iVar1 = FUN_0c13d64c(param_1[6],auStack_28,1,0x4000);
    if (iVar1 < 0) {
      piVar2 = (int *)FUN_0c1245bc();
      param_1[7] = *piVar2;
    }
  }
  param_1[1] = 1;
  FUN_0c144f08(*param_1);
  return 0;
}


