// FUN_0c3eb2c4 @ 0xc3eb2c4  (thumb)

void FUN_0c3eb2c4(undefined4 param_1,char *param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*param_2 != '\n') {
    return;
  }
  uVar2 = *(undefined4 *)(param_3 + 4);
  piVar1 = (int *)FUN_0c3f04e0(2);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,param_2,*(int *)(param_2 + 4) + 0x14);
    FUN_0c3eb944(uVar2,piVar1);
    return;
  }
  FUN_0c130d20(3,0x2cb810e8,0x2cb81094,0x2cb81084,param_4);
  return;
}


