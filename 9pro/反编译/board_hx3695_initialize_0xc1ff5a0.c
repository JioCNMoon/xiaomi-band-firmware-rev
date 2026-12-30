// board_hx3695_initialize @ 0xc1ff5a0  (thumb)

undefined4
board_hx3695_initialize(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = weatherCurrentHumidity(0x2c6919d7,param_1,param_3,param_4,param_4);
  if ((iVar1 == 0) ||
     (iVar1 = weatherCurrentChanceOfRain(0x2c6919d7,param_1,param_2,iVar1), iVar1 == 0)) {
    uVar2 = 0xff;
  }
  else {
    *param_3 = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}


