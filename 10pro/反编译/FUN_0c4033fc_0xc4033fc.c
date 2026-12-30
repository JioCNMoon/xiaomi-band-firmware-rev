// FUN_0c4033fc @ 0xc4033fc  (thumb)

void FUN_0c4033fc(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar1 = (int *)func_0x0c4c9050(0x200cec64);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (param_1 == *piVar1) break;
    piVar1 = (int *)func_0x0c4c8810(0x200cec64,piVar1);
  }
  FUN_0c130d20(6,0x2cb88aa8,0x2cb88208,0x2cd1994c,param_1);
  if ((cRam2010d38a != '\0') && (piVar1 == piRam2010d384)) {
    uRam2010d388 = 1;
    FUN_0c130d20(6,0x2cb88a88,0x2cb88208,0x2cd19934,param_1);
    return;
  }
  iVar2 = func_0x0c4c8df0(0x200cec64);
  if (iVar2 != 0) {
    iVar2 = func_0x0c4c9050(0x200cec64);
    if (iVar2 != 0) {
      iVar2 = func_0x0c4c8c50(0x200cec64);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd199e4,0x2cbdcf74);
      }
      goto LAB_0c403466;
    }
    FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd199e4,0x2cba2be4);
  }
  iVar2 = 0;
LAB_0c403466:
  func_0x0c4c7e88(0x200cec64,piVar1);
  uRam2010d389 = 1;
  if ((code *)piVar1[5] != (code *)0x0) {
    (*(code *)piVar1[5])(piVar1,piVar1[7],piVar1[2]);
  }
  iVar4 = piVar1[7];
  if (iVar4 != 0) {
    func_0x0c4c8960(iVar4,1);
    func_0x0c4c8ac0(iVar4);
  }
  func_0x0c4c7aa8(piVar1);
  iVar4 = func_0x0c4c8df0(0x200cec64);
  if (iVar4 != 0) {
    iVar4 = func_0x0c4c9050(0x200cec64);
    if (iVar4 == 0) {
      uVar3 = 0x2cba2be4;
    }
    else {
      iVar4 = func_0x0c4c8c50(0x200cec64);
      if (iVar4 != 0) {
        if (cRam2010d38a != '\0') {
          return;
        }
        if (iVar2 == iVar4) {
          piRam2010d384 = (int *)iVar4;
          return;
        }
        if (*(int *)(iVar4 + 0x1c) == 0) {
          piRam2010d384 = (int *)iVar4;
          return;
        }
        piRam2010d384 = (int *)iVar4;
        func_0x0c4c8e30(*(int *)(iVar4 + 0x1c),0xff);
        func_0x0c4c91b0(*(undefined4 *)(iVar4 + 0x1c),1);
        return;
      }
      uVar3 = 0x2cbdcf74;
    }
    FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd199e4,uVar3);
  }
  if (cRam2010d38a != '\0') {
    return;
  }
  piRam2010d384 = (int *)0x0;
  return;
}


