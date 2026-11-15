// add_text @ 0xc3c2d58  (thumb)

void add_text(int *param_1)

{
  *(byte *)(*param_1 + 199) = *(byte *)(*param_1 + 199) & 0xf7;
  cut_text();
  return;
}


