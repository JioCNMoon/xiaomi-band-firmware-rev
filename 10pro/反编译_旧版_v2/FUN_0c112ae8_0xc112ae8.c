// FUN_0c112ae8 @ 0xc112ae8  (FUN_0c3a2658)

undefined4 FUN_0c112ae8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int *apiStack_1c [2];
  
  if (param_4 < 0) {
    iVar1 = 0x16;
    goto LAB_0c112b60;
  }
  iVar1 = func_0x0c0f9700(param_1,apiStack_1c);
  if (iVar1 < 0) {
    func_0x0c130d20(3,0x2cb273b0,0x2ccbfe5c,iVar1);
    iVar1 = -iVar1;
    goto LAB_0c112b60;
  }
  if (*apiStack_1c[0] << 0x1e < 0) {
    if (apiStack_1c[0][4] == 0) {
      func_0x0c0f979c();
      goto LAB_0c112b92;
    }
    iVar1 = *(int *)(apiStack_1c[0][4] + 0x10);
    if (iVar1 == 0) {
      func_0x0c130d20(4,0x2cb27328,0x2ccbfe68);
      func_0x0c0f979c(apiStack_1c[0]);
      goto LAB_0c112b92;
    }
    if ((*(int *)(iVar1 + 0x28) == 0) && (*(int *)(iVar1 + 0xc) == 0)) {
      func_0x0c130d20(4,0x2cb27344,0x2ccbfe68);
      func_0x0c0f979c(apiStack_1c[0]);
      iVar1 = 0x1e;
      iVar2 = -0x1e;
    }
    else {
      pcVar4 = *(code **)(iVar1 + 0x1c);
      if (pcVar4 == (code *)0x0) {
        func_0x0c130d20(4,0x2cb2736c,0x2ccbfe68);
        func_0x0c0f979c(apiStack_1c[0]);
        iVar1 = 0x26;
        iVar2 = -0x26;
      }
      else {
        iVar2 = (*pcVar4)(apiStack_1c[0],pcVar4,param_3,param_4);
        func_0x0c0f979c(apiStack_1c[0]);
        if (-1 < iVar2) {
          return 0;
        }
        iVar1 = -iVar2;
      }
    }
  }
  else {
    func_0x0c130d20(4,0x2cb272f0,0x2ccbfe68);
    func_0x0c0f979c(apiStack_1c[0]);
LAB_0c112b92:
    iVar1 = 0x16;
    iVar2 = -0x16;
  }
  func_0x0c130d20(4,0x2cb273dc,0x2ccbfe5c,iVar2);
LAB_0c112b60:
  piVar3 = (int *)func_0x0c1245bc();
  *piVar3 = iVar1;
  return 0xffffffff;
}


