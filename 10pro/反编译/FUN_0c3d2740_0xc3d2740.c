// FUN_0c3d2740 @ 0xc3d2740  (thumb)

void FUN_0c3d2740(int param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar2 = uRam2010b934;
  uVar1 = uRam2010a142;
  if (param_3 != 1) {
    if (param_3 == 5) {
      *(undefined4 *)(param_1 + 0x40) = 5;
      *(undefined2 *)(param_1 + 0xb4) = uVar1;
      *(undefined1 *)(param_1 + 0x52) = 1;
      FUN_0c130d20(6,0x2cb7e324,0x2cb7e208,5,uVar2,uVar1);
    }
    else {
      *(undefined2 *)(param_1 + 0xb4) = uRam2010a142;
      *(int *)(param_1 + 0x40) = param_3;
      FUN_0c130d20(6,0x2cb7e324,0x2cb7e208,param_3,uVar2,uVar1);
      if (param_3 == 3) {
        *(undefined1 *)(param_1 + 0x51) = 0;
      }
    }
    FUN_0c3d2560(param_1,*(undefined4 *)(param_1 + 0x40));
  }
  return;
}


