// FUN_0c476c74 @ 0xc476c74  (thumb)

undefined4 FUN_0c476c74(int *param_1)

{
  undefined3 uVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (param_1[2] != 0) {
    return 3;
  }
  FUN_0c439b64(param_1,0,1);
  func_0x0c596248(param_1[2],100);
  uVar1 = FUN_0c4ad30c(param_1[0x2f]);
  func_0x0c5964d0(param_1[2],uVar1,0);
  iVar3 = func_0x0c596538(param_1[2]);
  param_1[0x30] = iVar3;
  func_0x0c595fb8(iVar3,1);
  func_0x0c596cf0(param_1[0x30],0x4000);
  func_0x0c597290(param_1[0x30],9,0,0);
  if (param_1[2] != 0) {
    pcVar4 = *(code **)(*param_1 + 0x13c);
    if (pcVar4 == (code *)0xc435359) {
      pcVar4 = *(code **)(*param_1 + 0x130);
      if (pcVar4 == (code *)&UNK_0c433001) {
        func_0x0c595e50(param_1[2],&UNK_0c433251,0,param_1,unaff_r4,unaff_r5,unaff_r7,in_lr);
      }
      else {
        (*pcVar4)();
      }
      (**(code **)(*param_1 + 0x164))(param_1);
      if (*(code **)(*param_1 + 0x138) != (code *)0xc4313d1) {
        (**(code **)(*param_1 + 0x138))(param_1);
      }
      FUN_0c4525c0(param_1 + 0x20);
    }
    else {
      (*pcVar4)();
    }
    piVar2 = (int *)param_1[6];
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))(piVar2,param_1);
    }
    return 0;
  }
  return 0;
}


