// widget_disable @ 0xc18ee9a  (thumb)

void widget_disable(int *param_1,int param_2,undefined1 param_3)

{
  byte *pbVar1;
  
  *(char *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x108) + 4) = (char)param_2;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x108) + 6) = param_3;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x108) + 7) = 7;
  *(char *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x108) + 8) =
       (param_2 == 10) * '\x02';
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x80) = 3;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x90) = 6;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb0);
  *pbVar1 = *pbVar1 & 0xf0;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb0);
  *pbVar1 = *pbVar1 & 0xf;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb4);
  *pbVar1 = *pbVar1 & 0xf0;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb4);
  *pbVar1 = *pbVar1 & 0xf;
  return;
}


