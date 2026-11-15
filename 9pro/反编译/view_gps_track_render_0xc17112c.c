// view_gps_track_render @ 0xc17112c  (thumb)

undefined4 view_gps_track_render(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *in_stack_00000004;
  undefined4 *in_stack_0000000c;
  
  if (in_stack_0000000c[1] == 3) {
    piVar2 = (int *)*in_stack_00000004;
    uVar3 = in_stack_00000004[1];
    if (0xfffffff4 < uVar3) {
      *piVar2 = *piVar2 + 1;
    }
    *in_stack_0000000c = piVar2;
    in_stack_0000000c[1] = uVar3;
    if (in_stack_0000000c[3] == 3) {
      piVar2 = (int *)in_stack_00000004[2];
      uVar3 = in_stack_00000004[3];
      if (0xfffffff4 < uVar3) {
        *piVar2 = *piVar2 + 1;
      }
      in_stack_0000000c[2] = piVar2;
      in_stack_0000000c[3] = uVar3;
      return 0;
    }
  }
  uVar1 = func_0x0c14d222(param_1,0x2c66366f);
  return uVar1;
}


