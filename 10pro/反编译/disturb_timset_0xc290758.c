// disturb_timset @ 0xc290758  (thumb)

void disturb_timset(int *param_1)

{
  (**(code **)(*(int *)(*param_1 + 0x220) + 8))();
  return;
}


