// FUN_0c13cdd0 @ 0xc13cdd0  (FUN_0c3a2658)

undefined4 FUN_0c13cdd0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    ssh();
    *(undefined4 *)(param_1 + 0x14) = 0;
    return 0;
  }
  uVar3 = func_0x0c124180(0x2cb2af40,0x125,0,param_4,param_4);
  iVar2 = *(int *)((int)uVar3 + 0x14);
  if (iVar2 == 0) {
    func_0x0c124180(0x2cb2af40,0x160,0);
  }
  else {
    iVar1 = screen_init(0x5c);
    if (iVar1 != 0) {
      func_0x0c4c8db0(iVar1,iVar2,0x5c);
      *(int *)((int)((ulonglong)uVar3 >> 0x20) + 0x14) = iVar1;
      return 0;
    }
  }
  func_0x0c130d20(3,0x2cb248d4,0x2ccc0cc4);
  return 0xfffffff4;
}


