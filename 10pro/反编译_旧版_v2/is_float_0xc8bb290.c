// is_float @ 0xc8bb290  (FUN_0c3a2658)

void is_float(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int aiStack_1c [2];
  
  func_0x0c8d17f8();
  iVar1 = func_0x0c8b2d3c(param_1,0xb1);
  iVar2 = func_0x0c8b2d3c(param_1,0x46);
  if (iVar1 == 0) {
    if ((iVar2 != 0) && (iVar1 = func_0x0c8cdfc0(param_1), iVar1 == 0)) {
      uVar3 = func_0x0c4c9578(*(undefined4 *)(param_1 + 0x14));
      iVar1 = func_0x0c4c9448(uVar3,0,1);
      aiStack_1c[0] = iVar1;
      iVar2 = func_0x0c4c9448(*(undefined4 *)(param_1 + 0x14),0,1);
      aiStack_1c[0] = iVar1;
      func_0x0c8d0288(param_1,0xb1,iVar1,aiStack_1c);
      if (aiStack_1c[0] < iVar2) {
        func_0x0c4c92b0(*(undefined4 *)(param_1 + 0x14),(iVar1 - aiStack_1c[0]) / 2);
        func_0x0c4c8420(*(undefined4 *)(param_1 + 0x14),aiStack_1c[0]);
      }
    }
  }
  else {
    if (iVar2 != 0) {
      return;
    }
    iVar1 = func_0x0c8cdfc0(param_1);
    if (iVar1 == 0) {
      uVar3 = func_0x0c4c9578(*(undefined4 *)(param_1 + 0x14));
      iVar1 = func_0x0c4c9448(uVar3,0,2);
      aiStack_1c[0] = iVar1;
      iVar2 = func_0x0c4c9448(*(undefined4 *)(param_1 + 0x14),0,2);
      aiStack_1c[0] = iVar1;
      func_0x0c8d0288(param_1,0x46,iVar1,aiStack_1c);
      if (aiStack_1c[0] < iVar2) {
        func_0x0c4c7c48(*(undefined4 *)(param_1 + 0x14),(iVar1 - aiStack_1c[0]) / 2);
        func_0x0c4c80e8(*(undefined4 *)(param_1 + 0x14),aiStack_1c[0]);
      }
    }
  }
  func_0x0c8b2bac(param_1,0);
  return;
}


