// FUN_0c190010 @ 0xc190010  (thumb)

undefined4 FUN_0c190010(int *param_1,int param_2)

{
  undefined4 extraout_r1;
  int *piVar1;
  undefined8 uVar2;
  
  *(undefined1 *)((int)param_1 + 0x559) = 1;
  param_1[0x30] = param_1[0x30] + 1;
  piVar1 = param_1 + 1;
  *(undefined1 *)((int)param_1 + 0x55a) = *(undefined1 *)(param_2 + 0x10);
  FUN_0c189714(piVar1);
  FUN_0c18aaa4(piVar1,extraout_r1,param_1[0x152],param_1[0x153],0);
  (**(code **)(*param_1 + 0x34))(param_1,param_2);
  FUN_0c189714(piVar1);
  uVar2 = widget_day22_enable();
  param_1[0x155] = (int)uVar2;
  param_1[0x154] = 0x477fff00;
  uVar2 = FUN_0c18aaa4(piVar1,(int)((ulonglong)uVar2 >> 0x20),0,0,2);
  *(undefined8 *)(param_1 + 0x152) = uVar2;
  if (*(char *)((int)param_1 + 0x55a) == '\x01') {
    *(undefined1 *)((int)param_1 + 0x55a) = 2;
  }
  else if (*(char *)((int)param_1 + 0x55a) == '\x02') {
    *(undefined1 *)((int)param_1 + 0x55a) = 1;
  }
  (**(code **)(*param_1 + 0x34))(param_1,param_2);
  FUN_0c189714(piVar1);
  *(undefined1 *)(param_1 + 0x156) = 4;
  return 1;
}


