// draw_warmup_bar @ 0xc4f6dd1  (thumb)

void draw_warmup_bar(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(param_1 + 8);
  piVar1 = (int *)func_0x0c9c1e5c(0x14);
  iVar3 = *piVar2;
  piVar1[2] = param_2;
  piVar1[3] = param_3;
  *piVar1 = iVar3;
  piVar1[1] = (int)piVar2;
  piVar1[4] = param_4;
  *(int **)(iVar3 + 4) = piVar1;
  *piVar2 = (int)piVar1;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}


