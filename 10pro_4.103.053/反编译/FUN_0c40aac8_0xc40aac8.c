// FUN_0c40aac8 @ 0xc40aac8  (thumb)

undefined4 FUN_0c40aac8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  code *pcVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 4))();
    param_1[0x2c] = 0;
  }
  if (param_1[2] != 0) {
    func_0x0c597748();
    param_1[2] = 0;
  }
  if (param_1[0x2b] != 0) {
    func_0x0c595dd0();
    param_1[0x2b] = 0;
  }
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    pcVar2 = *(code **)(*piVar1 + 0x18);
    if (pcVar2 == (code *)0xc4364f1) {
      FUN_0c43618c();
    }
    else {
      (*pcVar2)(piVar1,param_1,0xc4364f1,pcVar2,param_4,unaff_r4,unaff_r7,in_lr);
    }
    param_1[6] = 0;
  }
  (**(code **)(*param_1 + 0x140))(param_1);
  return 0;
}


