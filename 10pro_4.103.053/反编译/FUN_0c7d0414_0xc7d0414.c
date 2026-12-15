// FUN_0c7d0414 @ 0xc7d0414  (thumb)

void FUN_0c7d0414(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = iRam201120f8;
  if (iRam201120f8 != 0) {
    if (param_2 == 0) {
      uVar2 = func_0x0c5965a8();
      *(undefined4 *)(iVar1 + 0x24) = uVar2;
    }
    iVar1 = *(int *)(iRam201120f8 + 0x24);
    if (iVar1 != 0) {
      uVar3 = (uint)*(byte *)(iRam201120f8 + 0x28);
      if (uVar3 < 0x29) {
        func_0x0c5963e8(iVar1,0x2cca0720);
      }
      else if (uVar3 - 0x29 < 0x14) {
        func_0x0c5963e8(iVar1,0x2cca066c);
      }
      else {
        if (uVar3 - 0x3d < 0x19) {
          uVar2 = 0x2cca05c8;
        }
        else {
          uVar2 = 0x2cca0550;
        }
        func_0x0c5963e8(iVar1,uVar2);
      }
      func_0x0c596248(*(undefined4 *)(iRam201120f8 + 0x24),0x150,0x1e0);
      (*(code *)0x1c02afdd)(*(undefined4 *)(iRam201120f8 + 0x24),9,0);
      return;
    }
  }
  return;
}


