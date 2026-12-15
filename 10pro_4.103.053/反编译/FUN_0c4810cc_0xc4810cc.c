// FUN_0c4810cc @ 0xc4810cc  (thumb)

undefined4 FUN_0c4810cc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  code *pcVar2;
  undefined4 unaff_r4;
  
  if (param_1[2] != 0) {
    return 3;
  }
  FUN_0c439b64(param_1,1,0,param_4,param_4);
  func_0x0c596cf0(param_1[2],1);
  func_0x0c5964c0(param_1[2],100);
  func_0x0c596670(param_1[2],0x50);
  if (param_1[2] != 0) {
    pcVar2 = *(code **)(*param_1 + 0x13c);
    if (pcVar2 == (code *)0xc435359) {
      pcVar2 = *(code **)(*param_1 + 0x130);
      if (pcVar2 == (code *)&UNK_0c433001) {
        func_0x0c595e50(param_1[2],&UNK_0c433251,0,param_1,unaff_r4);
      }
      else {
        (*pcVar2)();
      }
      (**(code **)(*param_1 + 0x164))(param_1);
      if (*(code **)(*param_1 + 0x138) != (code *)0xc4313d1) {
        (**(code **)(*param_1 + 0x138))(param_1);
      }
      FUN_0c4525c0(param_1 + 0x20);
    }
    else {
      (*pcVar2)();
    }
    piVar1 = (int *)param_1[6];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(piVar1,param_1);
    }
    return 0;
  }
  return 0;
}


