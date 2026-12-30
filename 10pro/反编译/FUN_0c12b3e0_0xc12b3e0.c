// FUN_0c12b3e0 @ 0xc12b3e0  (thumb)

uint FUN_0c12b3e0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  byte bStack_11;
  
  FUN_0c12bc68();
  iVar1 = FUN_0c12b008(&bStack_11,1,param_1);
  if (iVar1 < 1) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (uint)bStack_11;
  }
  Kthread(param_1);
  return uVar2;
}


