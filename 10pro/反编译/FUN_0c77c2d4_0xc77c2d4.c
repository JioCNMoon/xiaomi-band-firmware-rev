// FUN_0c77c2d4 @ 0xc77c2d4  (thumb)

void FUN_0c77c2d4(uint param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uStack_38;
  undefined4 uStack_34;
  ushort uStack_30;
  ushort uStack_2e;
  
  if (*(int *)*puRam2013c488 == 0) {
    return;
  }
  if (param_2 == (undefined4 *)0x0) {
    uStack_38 = 0;
    uStack_34 = 0;
  }
  else {
    uStack_38 = *param_2;
    uStack_34 = param_2[1];
  }
  uStack_30 = (ushort)(byte)(param_3 >> 8);
  if (param_1 == 2) {
    if (param_1 >> 0x12 != 7) goto LAB_0c77c316;
  }
  else if ((param_1 != 3) || (param_1 >> 0x12 != 3)) goto LAB_0c77c316;
  uStack_2e = 1;
  (**(code **)*puRam2013c488)(param_3,5);
LAB_0c77c316:
  uStack_2e = (ushort)(param_1 >> 0x12);
  if ((param_3 & 0xff) == 0xff) {
    param_3 = 0xffffffff;
  }
  (**(code **)*puRam2013c488)(param_3,param_1 & 0xff,&uStack_38);
  return;
}


