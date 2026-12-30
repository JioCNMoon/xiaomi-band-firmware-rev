// weather_data_init @ 0xc18f9f2  (thumb)

void weather_data_init(int *param_1,undefined4 param_2,undefined1 param_3)

{
  byte *pbVar1;
  
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x108) + 4) = param_3;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x108) + 6) = 3;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x108) + 7) = 6;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x108) + 8) = 2;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x80) = 4;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x90) = 8;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb0);
  *pbVar1 = *pbVar1 & 0xf0;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb0);
  *pbVar1 = *pbVar1 & 0xf;
  func_0x0c474d6a(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb0));
  func_0x0c474d6a(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb0),0x15);
  func_0x0c474d6a(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb0),10);
  func_0x0c474d6a(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb0),0xb);
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb4);
  *pbVar1 = *pbVar1 & 0xf0;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb4);
  *pbVar1 = *pbVar1 & 0xf;
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x18);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,4);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x1a);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x29);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x2a);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x2c);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x2d);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x2e);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x2f);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x31);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x32);
  return;
}


