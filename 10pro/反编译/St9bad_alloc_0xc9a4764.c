// St9bad_alloc @ 0xc9a4764  (FUN_0c3a2658)

void St9bad_alloc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x38);
  func_0x0ca00540(uVar2,8);
  func_0x0ca00540(*(undefined4 *)(param_1 + 0x38),0x10);
  func_0x0ca00e90(*(undefined4 *)(param_1 + 0x38),param_1 + 0x40,0);
  if (*(int *)(param_1 + 0x4c) == 0) {
    iVar1 = func_0x0ca00e08(param_1,0,0x5a);
    func_0x0c98ee88(*(undefined4 *)(param_1 + 0x38),
                    (int)(short)(0xa8 - (short)*(undefined4 *)(iVar1 + 0xc)));
  }
  else {
    func_0x0c98ee88(*(undefined4 *)(param_1 + 0x38),(int)(short)*(int *)(param_1 + 0x4c));
  }
  func_0x0c98f0d8(*(undefined4 *)(param_1 + 0x38),0);
  firmware_version(*(undefined4 *)(param_1 + 0x38),0);
  func_0x0c98f088(*(undefined4 *)(param_1 + 0x38),0xb4);
  func_0x0c98f064(*(undefined4 *)(param_1 + 0x38),0xb4);
  func_0x0ca00a20(*(undefined4 *)(param_1 + 0x38),2,0);
  func_0x0ca000e8(uVar2,2,0);
  return;
}


