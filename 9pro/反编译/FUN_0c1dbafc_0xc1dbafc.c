//  @ 0xc1dbafc  (thumb)

void FUN_0c1dbafc(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_2 + 0x24) = 0x870000;
  *(undefined4 *)(param_2 + 0x28) = 0x87010e;
  *(undefined4 *)(param_2 + 0x2c) = 0x8000002d;
  *(undefined4 *)(param_2 + 0x30) = 0x640000;
  *(byte *)(param_2 + 0x34) = *(byte *)(param_2 + 0x34) & 0xf0 | 8;
  *(undefined2 *)(param_2 + 0x36) = 0x2d0;
  uVar1 = func_0x0c0e10b8();
  *(undefined4 *)(param_2 + 0x38) = uVar1;
  *(undefined2 *)(param_2 + 0x3c) = *(undefined2 *)(param_2 + 0x28);
  func_0x0c1bba44(param_2,2);
  func_0x0c1bbaba(param_2,0x310);
  func_0x0c1be9dc(param_2,0xd);
  return;
}


