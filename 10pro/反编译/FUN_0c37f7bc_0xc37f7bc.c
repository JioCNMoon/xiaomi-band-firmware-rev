// FUN_0c37f7bc @ 0xc37f7bc  (thumb)

void FUN_0c37f7bc(undefined4 param_1,int param_2,int param_3)

{
  undefined1 auStack_220 [256];
  undefined1 auStack_120 [260];
  
  func_0x0c4c8980(auStack_220,0,0x100);
  func_0x0c4c8980(auStack_120,0,0x100);
  FUN_0c12a8bc(auStack_220,0x100,0x2cb5c644,param_1,param_2);
  FUN_0c12a8bc(auStack_120,0x100,0x2cb5c644,param_1,param_2 + 1);
  FUN_0c37f71c(auStack_220,auStack_120,*(undefined1 *)(param_3 + 0x40));
  return;
}


