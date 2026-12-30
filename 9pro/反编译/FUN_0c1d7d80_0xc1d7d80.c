// FUN_0c1d7d80 @ 0xc1d7d80  (thumb)

undefined4
FUN_0c1d7d80(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (iVar2 == 0) {
    uVar1 = 0xb;
    *param_2 = 0;
  }
  else if (*(code **)(iVar2 + 0x1c) == (code *)0x0) {
    uVar1 = 9;
    *param_2 = 0;
  }
  else if (*(short *)(iVar2 + 2) == 0) {
    uVar1 = (**(code **)(iVar2 + 0x1c))(iVar2,*param_1,param_2,iVar2,param_4);
  }
  else {
    uVar1 = 0;
    *param_2 = *(undefined4 *)(param_1[2] + 8);
  }
  return uVar1;
}


