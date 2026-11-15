// unsubscribe_uorb @ 0xc18edb0  (thumb)

void unsubscribe_uorb(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  return;
}


