// FUN_0c72df30 @ 0xc72df30  (thumb)

void FUN_0c72df30(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    if (param_3 != (undefined4 *)0x0) {
      status_init(param_3 + -2);
      return;
    }
  }
  else {
    uVar2 = *param_3;
    iVar1 = (**(code **)(param_3[1] + 4))(uVar2,*(undefined4 *)(*piRam2013bdb4 + 0x28));
    if (iVar1 == 0) {
      FUN_0c73586c(param_3);
      FUN_0c72ac34(*piRam2013bdb4,param_3);
      FUN_0c735910(param_3,uVar2,0);
      return;
    }
    status_init(param_3 + -2);
    FUN_0c735910(0,uVar2,1);
  }
  return;
}


