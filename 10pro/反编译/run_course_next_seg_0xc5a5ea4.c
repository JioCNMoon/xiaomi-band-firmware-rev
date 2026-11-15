// run_course_next_seg @ 0xc5a5ea4  (FUN_0c3a2658)

void run_course_next_seg(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  interval_train_next_seg();
  if (*(int *)(iRam2011f99c + 0x40) == 0) {
    func_0x0c130d20(3,0x2cbaa1b0,0x2cb8d474,0x2cd3e050);
    iVar1 = *(int *)(iRam2011f99c + 0x38);
  }
  else {
    func_0x0c4c91b0(*(int *)(iRam2011f99c + 0x40),1);
    iVar1 = *(int *)(iRam2011f99c + 0x38);
  }
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2cbaa1b0,0x2cb8d474,0x2cd3e050);
    iVar1 = *(int *)(iRam2011f99c + 0x1c);
  }
  else {
    func_0x0c4c91b0(iVar1,1);
    iVar1 = *(int *)(iRam2011f99c + 0x1c);
  }
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2cbaa1b0,0x2cb8d474,0x2cd3e050);
  }
  else {
    func_0x0c4c91b0(iVar1,1);
  }
  uVar3 = *(undefined4 *)(iRam2011f99c + 0x1c);
  uVar2 = func_0x0c125c38(0x2cbe64d4);
  func_0x0c4c9490(uVar3,uVar2);
  func_0x0c4c8ef0(*(undefined4 *)(iRam2011f99c + 0x1c),*(undefined4 *)(iRam2011f99c + 0x38),0xe,0,4)
  ;
  func_0x0c4c8830(*(undefined4 *)(iRam2011f99c + 0x1c),2,0);
  func_0x0c4c9188(*(undefined4 *)(iRam2011f99c + 0x40),2,0,0x33);
  func_0x0c9908dc(*(undefined4 *)(iRam2011f99c + 0x40));
  func_0x0c9908dc(*(undefined4 *)(iRam2011f99c + 0x18));
  func_0x0c990990(*(undefined4 *)(iRam2011f99c + 0x18),0,1);
  if ((iRam2011f978 != 0) && (iVar1 = (**(code **)(iRam200eb688 + 0xc))(), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0x18) = 4;
  }
  return;
}


