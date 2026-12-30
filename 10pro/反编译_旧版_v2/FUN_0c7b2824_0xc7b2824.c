// FUN_0c7b2824 @ 0xc7b2824  (FUN_0c3a2658)

int FUN_0c7b2824(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_90 [128];
  
  func_0x0c4c8980(auStack_90,0,0x80);
  iVar1 = func_0x0c130bb0(param_1,0x3b);
  if (iVar1 == 0) {
    func_0x0c130bd8(auStack_90,param_1,0x7f);
    iVar1 = func_0x0c4c9518(auStack_90,0x2cc1ef24);
  }
  else {
    uVar2 = iVar1 - param_1;
    if (0x7e < uVar2) {
      uVar2 = 0x7f;
    }
    func_0x0c130bd8(auStack_90,param_1,uVar2);
    auStack_90[uVar2] = 0;
    iVar1 = func_0x0c4c9518(auStack_90,0x2cc1ef24);
  }
  if (iVar1 == 0) {
    return 3;
  }
  iVar1 = func_0x0c4c9518(auStack_90,0x2cc940dc);
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = func_0x0c4c9518(auStack_90,0x2cc8cd68);
  if (iVar1 == 0) {
    return 2;
  }
  iVar1 = func_0x0c4c9518(auStack_90,0x2cb4c014);
  return (uint)(iVar1 == 0) << 2;
}


