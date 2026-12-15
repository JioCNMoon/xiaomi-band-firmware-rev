// FUN_0c7912d0 @ 0xc7912d0  (thumb)

void FUN_0c7912d0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 uStack_5c;
  undefined1 auStack_58 [12];
  undefined4 uStack_4c;
  undefined1 uStack_48;
  
  if (*(int *)(param_1 + 0x9c) == 0) {
    FUN_0ca4ef40(3,0,0x2cc95454,0x2cc946f0,0x2cde0ce8);
  }
  else {
    if (param_2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc946f0,0x2cde0ce8);
      return;
    }
    uVar1 = FUN_0ca4803c(param_2);
    uStack_64 = func_0x0c596e18(auStack_58,0,0x40);
    uStack_68 = uVar1;
    (**(code **)(*(int *)(param_1 + 0x9c) + 0x1c))(auStack_70,*(int *)(param_1 + 0x9c),1,&uStack_68)
    ;
    FUN_0c924180(uVar1);
    uStack_5c = uStack_48;
    uStack_60 = uStack_4c;
    (**(code **)(*(int *)(param_1 + 0x9c) + 0x20))
              (auStack_70,*(int *)(param_1 + 0x9c),10,&uStack_60);
  }
  return;
}


