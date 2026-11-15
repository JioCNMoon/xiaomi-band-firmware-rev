// shut_down_event @ 0xc398e20  (thumb)

void shut_down_event(undefined4 param_1,int param_2)

{
  int *piVar1;
  int unaff_r4;
  int unaff_r7;
  
  piVar1 = *(int **)(unaff_r4 + 0x240);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc0))(piVar1,param_2 + 0x4c,unaff_r7 + 8);
  }
  func_0x0c09ba60(*(int *)(unaff_r4 + 4) + 0x74);
  system_is_in_dnd_mode(unaff_r7 + 4);
  return;
}


