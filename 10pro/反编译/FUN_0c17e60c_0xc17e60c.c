// FUN_0c17e60c @ 0xc17e60c  (thumb)

int FUN_0c17e60c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 != 2) {
    (**(code **)(param_1 + 0x1c))(param_1,0x2cb2e734,param_3,*(code **)(param_1 + 0x1c),param_4);
    iVar1 = FUN_0c17e508(param_1,0x2cb2d96c);
    return iVar1;
  }
  uVar3 = *(undefined4 *)(param_3 + 4);
  iVar1 = CrsDay(uVar3);
  uVar2 = 0x2cb3f4e0;
  if (iVar1 != 0) {
    uVar2 = 0x2cb2e72c;
  }
  (**(code **)(param_1 + 0x1c))(param_1,0x2cb2e75c,uVar3,uVar2);
  return iVar1;
}


