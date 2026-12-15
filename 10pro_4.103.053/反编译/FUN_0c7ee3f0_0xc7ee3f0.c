// FUN_0c7ee3f0 @ 0xc7ee3f0  (thumb)

int FUN_0c7ee3f0(undefined4 param_1,int param_2,undefined4 *param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  char acStack_68 [68];
  
  uStack_70 = 0;
  (**(code **)(param_5 + 0xd8))(param_5,*param_3,&uStack_70);
  uVar1 = FUN_0c7a0e3c(uStack_70,*param_3,9);
  uStack_6c = uVar1;
  func_0x0c596e18(acStack_68,0,0x40);
  if ((param_4 == 0) ||
     ((**(code **)(param_5 + 0xf8))(param_5,*param_3,acStack_68,0x40), acStack_68[0] == '\0')) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = acStack_68;
  }
  if (param_2 == 0) {
    param_2 = FUN_0c5f6ed4(param_1);
    FUN_0c5f6f20(param_2,0,uVar1,pcVar2,0,0,3);
  }
  else {
    FUN_0c5f77bc(param_2,uVar1);
    FUN_0c5f78b4(param_2,pcVar2);
  }
  FUN_0c5f7ad4(param_2,1);
  if ((*(int *)(param_2 + 0x54) != 0) && (*(char *)(param_2 + 0x60) == '\x03')) {
    func_0x0c596cf0(*(int *)(param_2 + 0x54),1);
  }
  FUN_0c7edeb0(param_3,uStack_70,param_5);
  return param_2;
}


