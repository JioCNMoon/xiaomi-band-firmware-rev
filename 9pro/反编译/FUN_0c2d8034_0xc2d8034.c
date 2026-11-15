//  @ 0xc2d8034  (thumb)

void FUN_0c2d8034(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *param_1;
  func_0x0c06b0e8(7,0x2c6e2b81);
  if (*(char *)(iVar2 + 0x10c) != '\0') {
    func_0x0c06b0e8(7,0x2c6e2b9d,*(undefined4 *)(iVar2 + 0x110));
    func_0x0c06b0e8(7,0x2c6e2bae,*(undefined4 *)(iVar2 + 0x114));
    uVar3 = *(undefined4 *)(iVar2 + 0x110);
    iVar1 = func_0x0c06683a(uVar3,0x2c6e2bc0);
    if ((iVar1 == 0) ||
       (iVar1 = func_0x0c06683a(*(undefined4 *)(iVar2 + 0x114),0x2c6e0cb5), iVar1 == 0)) {
      iVar1 = func_0x0c06683a(uVar3,0x2c6e2bcb);
      if (iVar1 != 0) {
        iVar2 = func_0x0c06683a(*(undefined4 *)(iVar2 + 0x114),0x2c6e0cb5);
        if (iVar2 == 0) {
          func_0x0c3dba6c();
        }
        else {
          func_0x0c3ddb08();
        }
      }
    }
    else {
      func_0x0c066740(0x200d0648,8);
      uRam200d0648 = 0x1a;
      uRam200d064c = 0;
      func_0x0c428df0();
    }
  }
  return;
}


