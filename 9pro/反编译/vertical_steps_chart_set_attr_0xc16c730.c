// vertical_steps_chart_set_attr @ 0xc16c730  (thumb)

undefined8 vertical_steps_chart_set_attr(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *in_stack_00000004;
  
  piVar2 = (int *)*in_stack_00000004;
  uVar3 = in_stack_00000004[1];
  iVar1 = render_distance_reminder_view
                    (param_1,param_2,piVar2,uVar3,in_stack_00000004[2],in_stack_00000004[3]);
  if (iVar1 == 0) {
    if (0xfffffff4 < uVar3) {
      *piVar2 = *piVar2 + 1;
    }
  }
  else {
    piVar2 = (int *)0x0;
    uVar3 = 6;
  }
  return CONCAT44(uVar3,piVar2);
}


