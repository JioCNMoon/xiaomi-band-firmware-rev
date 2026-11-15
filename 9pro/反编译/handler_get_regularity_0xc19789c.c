// handler_get_regularity @ 0xc19789c  (thumb)

void handler_get_regularity(int param_1,int param_2,int param_3)

{
  if (((param_2 == 0x2c676448) && (param_3 == 0)) && (*(int **)(param_1 + 0x14) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x2c))();
  }
  return;
}


