// FUN_0c739b14 @ 0xc739b14  (thumb)

void FUN_0c739b14(int param_1)

{
  undefined4 uVar1;
  char acStack_18 [12];
  
  uVar1 = FUN_0c8fb660();
  func_0x0c596508(param_1 + 0x94,uVar1);
  FUN_0c9005fc(acStack_18,4);
  func_0x0c596508(param_1 + 0xb4,acStack_18[0] == '\x01');
  FUN_0c9005fc(acStack_18,3);
  func_0x0c596508(param_1 + 0xd4,acStack_18[0] == '\x02');
  uVar1 = FUN_0c8fb718();
  func_0x0c596508(param_1 + 0xf4,uVar1);
  uVar1 = FUN_0c739988();
  (*(code *)0x1c0658c5)(param_1 + 0x194,uVar1);
  return;
}


