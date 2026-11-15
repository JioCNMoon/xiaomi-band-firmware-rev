// sports_resume_in_segment @ 0xc5a6c40  (FUN_0c3a2658)

void sports_resume_in_segment(void)

{
  int iVar1;
  undefined4 in_r3;
  
  interval_train_next_seg();
  if (*(int *)(iRam2011f99c + 0x34) == 0) {
    func_0x0c130d20(3,0x2cbaa1b0,0x2cb8d474,0x2cd3e050,in_r3);
    iVar1 = *(int *)(iRam2011f99c + 0xc);
  }
  else {
    func_0x0c4c91b0(*(int *)(iRam2011f99c + 0x34),1);
    iVar1 = *(int *)(iRam2011f99c + 0xc);
  }
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2cbaa1b0,0x2cb8d474,0x2cd3e050,in_r3);
    iVar1 = *(int *)(iRam2011f99c + 0x3c);
  }
  else {
    func_0x0c4c91b0(iVar1,1);
    iVar1 = *(int *)(iRam2011f99c + 0x3c);
  }
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2cbaa1b0,0x2cb8d474,0x2cd3e050);
  }
  else {
    func_0x0c4c91b0(iVar1,1);
  }
  airun_plan_course_next_seg();
  func_0x0c9908dc(*(undefined4 *)(iRam2011f99c + 0x40));
  func_0x0c9908dc(*(undefined4 *)(iRam2011f99c + 0x18));
  func_0x0c990990(*(undefined4 *)(iRam2011f99c + 0x18),0,1);
  if ((iRam2011f978 != 0) && (iVar1 = (**(code **)(iRam200eb688 + 0xc))(), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0x18) = 3;
  }
  return;
}


