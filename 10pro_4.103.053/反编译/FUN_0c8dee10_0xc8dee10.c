// FUN_0c8dee10 @ 0xc8dee10  (thumb)

void FUN_0c8dee10(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c19d8b0(param_2,0xffffffff);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x20) = 0x1c05dc21;
  }
  else {
    iVar1 = FUN_0c19dd60(param_2,0xffffffff,0);
    *(undefined4 *)(param_1 + 0x20) = 0x1c05dc21;
    if ((iVar1 != 0) && (iVar2 = func_0x0c597140(iVar1,0x2cc08f34), iVar2 != 0)) {
      iVar2 = func_0x0c597140(iVar1,0x2cccef54);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x20) = 0x1c05e571;
        return;
      }
      iVar2 = func_0x0c597140(iVar1,0x2cccef5c);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x20) = 0x1c05e5c1;
        return;
      }
      iVar2 = func_0x0c597140(iVar1,0x2cccef68);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x20) = 0x1c05e611;
        return;
      }
      iVar2 = func_0x0c597140(iVar1,0x2cccef74);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x20) = 0x1c05e665;
        return;
      }
      iVar2 = func_0x0c597140(iVar1,0x2cc23058);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x20) = 0x1c05e6bd;
        return;
      }
      iVar1 = func_0x0c597140(iVar1,0x2cbbdb04);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x20) = 0x1c05e7a9;
        return;
      }
    }
  }
  return;
}


