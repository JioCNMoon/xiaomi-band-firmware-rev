// theme_count @ 0xc817fa4  (thumb)

void theme_count(int param_1)

{
  int iStack_28;
  int iStack_24;
  int *piStack_18;
  
  piStack_18 = &iStack_28;
  iStack_28 = 0x2cda7db4;
  iStack_24 = *(int *)(param_1 + 4);
  FUN_0c809378(iStack_24 + 0x88,&iStack_28);
  if (piStack_18 != &iStack_28) {
    if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 0x14))();
    }
    return;
  }
  (**(code **)(iStack_28 + 0x10))();
  return;
}


