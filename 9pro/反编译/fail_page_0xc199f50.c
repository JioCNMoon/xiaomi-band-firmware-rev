// fail_page @ 0xc199f50  (thumb)

void fail_page(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,char *param_5)

{
  undefined4 uVar1;
  
  if (*param_5 == '\0') {
    if (param_4 == 0) {
      return;
    }
    FUN_0c19f5e8(*(undefined4 *)(param_1 + 4));
    if ((param_2 == (undefined4 *)0x2c6763f8) && (*(int *)(param_1 + 0x104) == 0)) {
      FUN_0c06b0e8(6,0x2c67514f,0x2c675111);
      *(undefined1 *)(param_1 + 0x108) = 0;
      uVar1 = FUN_0c187a54(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 0x104) = uVar1;
    }
  }
  else {
    if (param_4 != 0) {
      return;
    }
    heartrate_health_reminder(*(undefined4 *)(param_1 + 4));
    if (param_2 == (undefined4 *)0x2c6763f8) {
      draw_explanaition_page1(param_1);
    }
  }
  uVar1 = 0x2c7464d3;
  *param_5 = (char)param_4;
  if (param_4 == 0) {
    uVar1 = 0x2c6398c3;
  }
  FUN_0c06b0e8(6,0x2c67516f,0x2c675111,*param_2,param_3,uVar1);
  return;
}


