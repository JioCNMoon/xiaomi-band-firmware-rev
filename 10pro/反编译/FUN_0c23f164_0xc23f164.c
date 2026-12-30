// FUN_0c23f164 @ 0xc23f164  (thumb)

void FUN_0c23f164(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined1 auStack_28 [7];
  undefined1 auStack_21 [13];
  
  uVar1 = func_0x0c4c85b0();
  if (0xd < uVar1) {
    uVar1 = 0xe;
  }
  FUN_0c261288(auStack_28,param_1,uVar1);
  func_0x0c4c8980(auStack_28 + uVar1,0,0xe - uVar1);
  FUN_0c23f08c(0x2ccf5b54,param_2,auStack_28);
  FUN_0c23f08c(0x2ccf5b54,param_2 + 8,auStack_21);
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined1 *)(param_2 + 0x14) = 0;
  return;
}


