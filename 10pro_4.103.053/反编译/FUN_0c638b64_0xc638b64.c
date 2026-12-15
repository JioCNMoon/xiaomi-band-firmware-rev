// FUN_0c638b64 @ 0xc638b64  (thumb)

void FUN_0c638b64(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c62ed84();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc8f48);
    return;
  }
  func_0x0c596790(uRam200d9ba4,0xff,0);
  iVar2 = func_0x0c597210(uRam200d9ba4,0);
  if (iVar2 != 0) {
    func_0x0c596cf0(iVar2,2);
  }
  func_0x0c596790(uRam200d9ba8,0xff,0);
  iVar2 = func_0x0c597210(uRam200d9ba8,0);
  if (iVar2 != 0) {
    func_0x0c596cf0(iVar2,2);
  }
  if (*(int *)(iVar1 + 0x120) != 0) {
    if (*(int *)(iVar1 + 0x120) == 0x5a) {
      func_0x0c596790(uRam200d9ba8,0x99,0);
      iVar2 = func_0x0c597210(uRam200d9ba8,0);
      if (iVar2 != 0) {
        func_0x0c5964b8(iVar2,2);
      }
    }
    uVar3 = FUN_0c5f77ac(uRam200d9b88);
    uVar4 = FUN_0ca41990(uRam2cdc3e70,uRam2cdc3e74,*(undefined4 *)(iVar1 + 0x120));
    (*(code *)0x1c0756b1)(uVar3,uVar4,*(undefined4 *)(iVar1 + 0x120));
    return;
  }
  func_0x0c596790(uRam200d9ba4,0x99,0);
  iVar1 = func_0x0c597210(uRam200d9ba4,0);
  if (iVar1 != 0) {
    func_0x0c5964b8(iVar1,2);
  }
  uVar3 = FUN_0c5f77ac(uRam200d9b88);
  uVar4 = FUN_0ca41974(0x2cc50ce4);
  (*(code *)0x1c075625)(uVar3,uVar4);
  return;
}


