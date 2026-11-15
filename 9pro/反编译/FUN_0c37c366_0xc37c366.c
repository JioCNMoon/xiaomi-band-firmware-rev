//  @ 0xc37c366  (thumb)

undefined4 FUN_0c37c366(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 == 0x18) {
    uVar2 = 1;
  }
  else {
    uVar2 = func_0x0c382fc4(param_1,param_2,param_3);
  }
  return uVar2;
}


