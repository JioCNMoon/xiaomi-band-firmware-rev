/* QMark @ 0xc563768 */

void QMark(undefined2 param_1,int param_2,int param_3,int param_4)

{
  undefined2 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *in_stack_00000260;
  
  *(undefined2 *)(param_2 + 0x20) = param_1;
  *(char *)(unaff_r6 + 9) = (char)param_1;
  *(undefined2 *)(param_3 + 0x1e) = unaff_r4;
  *(undefined2 *)(unaff_r5 + 0x1e) = unaff_r4;
  *(char *)(param_2 + 8) = (char)param_1;
  *(undefined2 *)(param_4 + 0x20) = unaff_r4;
  if (*piRam0c5637ac != 0) {
    func_0x0c406f50(piRam0c5637ac,param_2,in_stack_00000260[1]);
    return;
  }
  func_0x0c130d74(4,uRam0c5637b8,uRam0c5637b4,uRam0c5637b0,*in_stack_00000260);
  return;
}

