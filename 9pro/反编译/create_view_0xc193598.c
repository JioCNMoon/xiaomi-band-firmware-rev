// create_view @ 0xc193598  (thumb)

void create_view(int *param_1)

{
  *(int *)((int)param_1 + 0x8a) = *(int *)((int)param_1 + 0x8a) + 1;
  on_resume((int)param_1 + *(int *)(*param_1 + -0xc));
  return;
}


