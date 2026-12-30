// pressure_draw_point_cb @ 0xc2fce00  (thumb)

void pressure_draw_point_cb
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  uStack_18 = *param_1;
  uStack_14 = *(undefined2 *)(param_1 + 1);
  switch(param_4) {
  case 0:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
    break;
  default:
    iVar1 = FUN_0c3042a4(3);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb55978,param_4);
    }
    param_4 = 1;
  }
  FUN_0c300560(&uStack_18,param_2,param_3,param_4);
  return;
}


