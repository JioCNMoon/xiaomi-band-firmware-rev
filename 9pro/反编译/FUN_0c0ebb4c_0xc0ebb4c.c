//  @ 0xc0ebb4c  (thumb)

void FUN_0c0ebb4c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = func_0x0c3451e0();
  func_0x0c06b0e8(6,0x2c642c33,0x2c7439c5,0x2c646321,uVar1);
  iVar2 = func_0x0c0ef91c(param_1);
  uVar3 = func_0x0c0ef8f4(param_1);
  if (uVar3 != 0) {
    uVar3 = (uint)*(byte *)(*(int *)(uVar3 + 0x2c) + 0x3e);
  }
  if (iVar2 != 0) {
    func_0x0c06b0e8(6,0x2c642c51,0x2c7439c5,0x2c646321,uVar3);
    func_0x0c0ef8d8();
    func_0x0c0ef964(param_1,0);
    func_0x0c0efc2c(param_1,4,uVar3,0);
    if (*(char *)(iVar2 + 0x3a) == '\0') {
      FUN_0c0eb950(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14),
                   *(undefined1 *)(iVar2 + 0x40));
    }
    else {
      if (uVar3 == 9) {
        uVar1 = 1;
      }
      else {
        uVar1 = 3;
      }
      func_0x0c455378(*(undefined1 *)(iVar2 + 0x40),uVar1,uVar3);
    }
    FUN_0c0e8f5c(iVar2);
  }
  return;
}


