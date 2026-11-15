//  @ 0xc2d80d4  (thumb)

void FUN_0c2d80d4(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *param_1;
  func_0x0c06b0e8(6,0x2c6e2bd6);
  if (*(char *)(iVar4 + 0x9c) == '\0') {
    return;
  }
  if (*(int *)(iVar4 + 0xa8) == 0) {
    uVar1 = 6;
    uVar3 = 0x2c6e2bf3;
  }
  else {
    func_0x0c06b0e8(6,0x2c6e2c06);
    func_0x0c06b0e8(6,0x2c6e2c24,*(undefined4 *)(iVar4 + 0xa0));
    func_0x0c06b0e8(6,0x2c6e2c3b,*(undefined4 *)(iVar4 + 0xac));
    uVar1 = *(undefined4 *)(iVar4 + 0xa8);
    iVar2 = func_0x0c06683a(uVar1,0x2c6e2c51);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = func_0x0c06683a(uVar1,0x2c6e2c58);
    if (iVar2 != 0) {
      uVar1 = *(undefined4 *)(iVar4 + 0xa0);
      iVar2 = func_0x0c06683a(uVar1,0x2c6e2c5f);
      if (iVar2 != 0) {
        return;
      }
      iVar2 = func_0x0c06683a(uVar1,0x2c6e2c6c);
      if (iVar2 != 0) {
        iVar4 = func_0x0c06683a(*(undefined4 *)(iVar4 + 0xac),0x2c6e0cb5);
        func_0x0c2eb050(4,iVar4 != 0,0);
        return;
      }
      iVar2 = func_0x0c06683a(uVar1,0x2c6e2c73);
      if (iVar2 == 0) {
        return;
      }
      iVar4 = func_0x0c06683a(*(undefined4 *)(iVar4 + 0xac),0x2c6e0cb5);
      if (iVar4 != 0) {
        func_0x0c3ddb08();
        return;
      }
      func_0x0c3dba6c();
      return;
    }
    uVar1 = 7;
    uVar3 = 0x2c6e2c80;
  }
  func_0x0c06b0e8(uVar1,uVar3);
  return;
}


