// LD2OS_creatDir @ 0xc00a534  (thumb)

void LD2OS_creatDir(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 1) {
    FUN_0c006454(0x30da,&stack0xfffffff6,param_3,param_4,1,param_2);
  }
  else if (param_1 == 2) {
    FUN_0c006454(0x30da,&stack0xfffffff6,param_3,param_4,2,param_2);
  }
  else {
    FUN_0c006454(0x30da,&stack0xfffffff6,param_3,param_4,param_1,param_2);
  }
  FUN_0c006504(0x30da);
  bRam20082bb4 = (byte)param_1 | bRam20082bb4;
  func_0x0c00b4d0(0x10);
  return;
}


