// LD2OS_openFile @ 0xc0098a0  (thumb)

void LD2OS_openFile(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    param_4 = 0x28;
  }
  FUN_0c006454(0x3029,&stack0xffffffee,param_3,param_4,param_1,param_2);
  FUN_0c006504(0x3029);
  if (param_1 << 0xd < 0) {
    FUN_0c006454(0x3029,&stack0xffffffee);
    FUN_0c006504(0x3029);
  }
  if (param_1 << 0xc < 0) {
    FUN_0c006454(0x302a,&stack0xffffffee);
    FUN_0c006504(0x302a);
  }
  return;
}


