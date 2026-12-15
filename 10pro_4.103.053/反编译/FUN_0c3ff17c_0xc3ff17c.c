// FUN_0c3ff17c @ 0xc3ff17c  (thumb)

undefined4 FUN_0c3ff17c(int param_1)

{
  int iStack_28;
  int iStack_24;
  int *piStack_18;
  
  piStack_18 = &iStack_28;
  iStack_28 = 0x2cdaafec;
  iStack_24 = param_1;
  FUN_0c401b64(*(int *)(param_1 + 4) + 0x4c,&iStack_28);
  if (piStack_18 == &iStack_28) {
    (**(code **)(iStack_28 + 0x10))();
  }
  else if (piStack_18 != (int *)0x0) {
    (**(code **)(*piStack_18 + 0x14))();
  }
  FUN_0c41beb4(*(undefined4 *)(param_1 + 4));
  return *(undefined4 *)(param_1 + 0xb8);
}


