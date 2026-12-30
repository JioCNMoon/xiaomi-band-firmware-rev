// FUN_0c77c2d8 @ 0xc77c2d8  (thumb)

void FUN_0c77c2d8(uint param_1,undefined4 *param_2,uint param_3,int param_4)

{
  undefined4 uStack_24;
  undefined4 uStack_20;
  ushort uStack_1c;
  undefined2 uStack_1a;
  
  if (*(int *)*puRam2013c488 == 0) {
    return;
  }
  if (param_2 == (undefined4 *)0x0) {
    uStack_24 = 0;
    uStack_20 = 0;
  }
  else {
    uStack_24 = *param_2;
    uStack_20 = param_2[1];
  }
  uStack_1c = (ushort)(byte)(param_3 >> 8);
  if (param_1 == 2) {
    if (param_4 != 7) goto LAB_0c77c316;
  }
  else if ((param_1 != 3) || (param_4 != 3)) goto LAB_0c77c316;
  uStack_1a = 1;
  (**(code **)*puRam2013c488)(param_3,5);
LAB_0c77c316:
  uStack_1a = (undefined2)param_4;
  if ((param_3 & 0xff) == 0xff) {
    param_3 = 0xffffffff;
  }
  (**(code **)*puRam2013c488)(param_3,param_1 & 0xff,&uStack_24);
  return;
}


