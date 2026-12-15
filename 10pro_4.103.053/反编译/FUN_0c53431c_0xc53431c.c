// FUN_0c53431c @ 0xc53431c  (thumb)

int FUN_0c53431c(int param_1,int param_2,int param_3,int param_4,uint param_5,undefined1 *param_6)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int aiStack_30 [4];
  int *piStack_20;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) && (param_4 != 0)) {
    piStack_20 = (int *)0x0;
    piVar3 = aiStack_30;
    iVar1 = FUN_0c51a760();
    if (piStack_20 == aiStack_30) {
      (**(code **)(aiStack_30[0] + 0x10))(piStack_20);
    }
    else if (piStack_20 != (int *)0x0) {
      (**(code **)(*piStack_20 + 0x14))(piStack_20);
    }
    if (iVar1 != 0) {
      uVar2 = func_0x0c5975d8(iVar1);
      if (uVar2 <= param_5) {
        param_5 = uVar2;
      }
      FUN_0ca4ee20(param_4,iVar1,param_5,param_5,piVar3);
      *(undefined1 *)(param_4 + param_5) = 0;
      if (param_6 != (undefined1 *)0x0) {
        *param_6 = 0;
      }
      FUN_0ca57f88(iVar1);
      return param_4;
    }
  }
  return 0;
}


