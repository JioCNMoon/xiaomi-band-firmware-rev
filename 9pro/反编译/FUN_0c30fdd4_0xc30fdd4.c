// FUN_0c30fdd4 @ 0xc30fdd4  (thumb)

void FUN_0c30fdd4(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    if (param_3 != (undefined4 *)0x0) {
      FUN_0c070790(param_3 + -2);
    }
  }
  else {
    uVar3 = *param_3;
    iVar1 = (**(code **)(param_3[1] + 4))
                      (uVar3,*(undefined4 *)(*piRam200d4e84 + 0x28),param_3,
                       *(code **)(param_3[1] + 4),param_4);
    if (iVar1 == 0) {
      *(undefined1 *)((int)param_3 + 0x149) = 1;
      func_0x0c4349c0((int)param_3 + 0xb1,0xff,0x40);
      func_0x0c4349c0((int)param_3 + 0xf1,0xff,0x10);
      if (*(char *)(param_3 + 0x52) == '\0') {
        *(undefined1 *)(param_3 + 0x52) = 6;
      }
      FUN_0c30e788(*piRam200d4e84,param_3);
      uVar2 = 0;
    }
    else {
      FUN_0c070790(param_3 + -2);
      uVar2 = 1;
      param_3 = (undefined4 *)0x0;
    }
    FUN_0c30fc6c(param_3,uVar3,uVar2);
  }
  return;
}


