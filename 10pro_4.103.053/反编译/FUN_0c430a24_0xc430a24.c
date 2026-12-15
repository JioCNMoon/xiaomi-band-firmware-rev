// FUN_0c430a24 @ 0xc430a24  (thumb)

undefined4 FUN_0c430a24(int *param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (param_1[2] != 0) {
    return 3;
  }
  FUN_0c439b64(param_1,0,1);
  func_0x0c5964b8(param_1[2],0x10);
  func_0x0c5964f0(0);
  iVar1 = func_0x0c5965a8(param_1[2]);
  param_1[0x2b] = iVar1;
  func_0x0c5964f0(1);
  func_0x0c596cf0(param_1[0x2b],0x4000);
  func_0x0c597290(param_1[0x2b],9,0,0);
  iVar1 = func_0x0c596ed8(&UNK_0c42bfa1,param_1[0x35],param_1);
  param_1[0x2c] = iVar1;
  func_0x0c595ea0();
  if (param_1[2] != 0) {
    pcVar3 = *(code **)(*param_1 + 0x13c);
    if (pcVar3 == (code *)&UNK_0c435359) {
      pcVar3 = *(code **)(*param_1 + 0x130);
      if (pcVar3 == (code *)&UNK_0c433001) {
        func_0x0c595e50(param_1[2],&UNK_0c433251,0,param_1,unaff_r4,unaff_r5,unaff_r7,in_lr);
      }
      else {
        (*pcVar3)();
      }
      (**(code **)(*param_1 + 0x164))(param_1);
      if (*(code **)(*param_1 + 0x138) != (code *)0xc4313d1) {
        (**(code **)(*param_1 + 0x138))(param_1);
      }
      FUN_0c4525c0(param_1 + 0x20);
    }
    else {
      (*pcVar3)();
    }
    piVar2 = (int *)param_1[6];
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))(piVar2,param_1);
    }
    return 0;
  }
  return 0;
}


