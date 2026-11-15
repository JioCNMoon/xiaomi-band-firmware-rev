// women_health_remind_copy @ 0xc18ef84  (thumb)

void women_health_remind_copy(int *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x108) + 4) = param_3;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x108) + 6) = 2;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x108) + 7) = 4;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x108) + 8) = 2;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x80) = 1;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x90) = 3;
  pbVar2 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb0);
  *pbVar2 = *pbVar2 & 0xf0;
  pbVar2 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb0);
  *pbVar2 = *pbVar2 & 0xf;
  pbVar2 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb4);
  *pbVar2 = *pbVar2 & 0xf0;
  pbVar2 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb4);
  bVar1 = *pbVar2 & 0xf;
  *pbVar2 = bVar1;
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,8,bVar1,*param_1,param_4);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,9);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0xd);
  return;
}


