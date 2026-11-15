// FUN_0c0b72f8 @ 0xc0b72f8  (FUN_0c3a2658)

void FUN_0c0b72f8(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  while (*(int *)(param_2 + 0x38) != 0) {
    while (puVar1 = (undefined4 *)func_0x0c0a9e18(param_2 + 0x34), puVar1 != (undefined4 *)0x0) {
      uVar3 = (uint)*(byte *)(puVar1 + 4);
      if (-1 < (int)(uVar3 << 0x1d)) {
        func_0x0c0adae4(puVar1[1]);
        uVar3 = (uint)*(byte *)(puVar1 + 4);
      }
      if (-1 < (int)(uVar3 << 0x1e)) {
        func_0x0c0adae4(*puVar1);
      }
      func_0x0c0a9ce8(param_2 + 0x34,puVar1);
      func_0x0c0adae4(puVar1);
      if (*(int *)(param_2 + 0x38) == 0) goto LAB_0c0b7332;
    }
  }
LAB_0c0b7332:
  func_0x0c0a9d3c();
  iVar5 = param_2 + 0x40;
  iVar4 = *(int *)(param_2 + 0x44);
  while (iVar4 != 0) {
    uVar2 = func_0x0c0a9e18(iVar5);
    func_0x0c0a9ce8(iVar5,uVar2);
    func_0x0c0adae4(uVar2);
    iVar4 = *(int *)(param_2 + 0x44);
  }
  func_0x0c0a9d3c(iVar5,0);
  return;
}


