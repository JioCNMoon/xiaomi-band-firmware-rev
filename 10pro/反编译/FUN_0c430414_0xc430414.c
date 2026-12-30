// FUN_0c430414 @ 0xc430414  (thumb)

void FUN_0c430414(int param_1,int param_2)

{
  undefined4 uStack_1c;
  
  func_0x0c4c83f8(param_1,0xff,0);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0x220000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x2222);
  func_0x0c4c8cb8(param_1,uStack_1c,0);
  func_0x0c4c8770(param_1,0);
  func_0x0c4c8500(param_1,0x28,0);
  func_0x0c4c8628(param_1,0x148,0x200007d1);
  if (*(int *)(param_1 + 0x44) == 0) {
    func_0x0c4c8628(param_1,0x148,0x74);
  }
  else {
    func_0x0c4c8628(param_1,0x148,0x98);
  }
  if (param_2 == 1) {
    func_0x0c4c8628(param_1,0x148);
  }
  return;
}


