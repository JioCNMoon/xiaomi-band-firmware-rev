/* KEYBOARD_MODE @ 0xc3faf74 */

void KEYBOARD_MODE(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  undefined4 in_cr2;
  int iStack00000120;
  int iStack00000150;
  
  *(int *)(param_2 + 0x34) = unaff_r4;
  *(int *)(param_3 + 0x34) = unaff_r4;
  *(int *)(param_4 + 0x34) = unaff_r4;
  *(int *)(unaff_r7 + 0x34) = unaff_r4;
  *(int *)(param_1 + 0x38) = unaff_r4;
  *(int *)(param_2 + 0x38) = unaff_r4;
  *(int *)(param_3 + 0x38) = unaff_r4;
  *(int *)(unaff_r4 + 0x38) = unaff_r4;
  *(int *)(unaff_r7 + 0x30) = unaff_r4;
  *(int *)(unaff_r4 + 0x34) = unaff_r4;
  coprocessor_store(0xc,in_cr2,in_r12);
  iVar2 = unaff_r4 + 0x28;
  *(int *)(param_1 + 0x34) = iVar2;
  *(int *)(unaff_r6 + 0x30) = iVar2;
  *(int *)(unaff_r6 + 0x38) = iVar2;
  *(int *)(unaff_r5 + 0x38) = iVar2;
  *(int *)(param_4 + 0x38) = iVar2;
  *(int *)(param_4 + 0x3c) = iVar2;
  iStack00000120 = param_1;
  iStack00000150 = param_1;
  if (param_1 == 0) {
    func_0x0c130d74(3,uRam0c3fb110,uRam0c3fb0ec,uRam0c3fb0e8);
    return;
  }
  iVar2 = func_0x0c3fae10();
  if (iVar2 == 0) {
    func_0x0c130d74(4,uRam0c3fb114,uRam0c3fb0ec,uRam0c3fb0e8,param_1);
    iVar2 = iRam0c3fb104;
    if (*pcRam0c3fb108 == '\0') {
      func_0x0c130d74(6,uRam0c3fb128,uRam0c3fb0ec,uRam0c3fb0e8,iRam0c3fb104);
    }
    else {
      func_0x0c130d74(4,uRam0c3fb118,uRam0c3fb0ec,uRam0c3fb0e8,param_1);
      iVar2 = *piRam0c3fb100;
      if (iVar2 == 0) {
        func_0x0c130d74(6,uRam0c3fb11c,uRam0c3fb0ec,uRam0c3fb0e8,param_1);
        iVar2 = func_0x0c142608(uRam0c3fb0f0);
      }
    }
  }
  func_0x0c130d74(6,uRam0c3fb0e4,uRam0c3fb0ec,uRam0c3fb0e8,iVar2);
  iVar1 = func_0x0c142608(uRam0c3fb0f0);
  if ((iVar1 != 0) && (iVar1 = func_0x0c1306b0(iVar2,iVar1), iVar1 == 0)) {
    func_0x0c130d74(6,uRam0c3fb124,uRam0c3fb0ec,uRam0c3fb120,iVar2);
    return;
  }
  func_0x0c142664(uRam0c3fb0f0,iVar2,1);
  func_0x0c224aec(0,uRam0c3fb0f4,iVar2,0,0);
  if (param_2 == 0) {
    iVar2 = *piRam0c3fb100;
    if (*piRam0c3fb100 == 0) {
      iVar2 = iRam0c3fb104;
    }
    *pcRam0c3fb108 = '\x01';
    func_0x0c224aec(0,uRam0c3fb10c,iVar2,0,0);
  }
  func_0x0c4c9124(0);
  func_0x0c9fe4b4(uRam0c3fb0f8);
  func_0x0c9fe410(uRam0c3fb0f8);
  func_0x0c9815d8(3,0,1);
  func_0x0c130d74(6,uRam0c3fb0fc,uRam0c3fb0ec,uRam0c3fb0e8,iVar2);
  return;
}

