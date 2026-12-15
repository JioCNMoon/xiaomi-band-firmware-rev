// FUN_0c76b8d8 @ 0xc76b8d8  (thumb)

void FUN_0c76b8d8(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (4 < param_1) {
    FUN_0ca4ef40(3,0,0x2cc8c538,0x2cca1904,0x2cddc414,param_1);
    return;
  }
  if (bRam200e3429 == param_1) {
    uVar2 = 0x200e3428;
  }
  else if (bRam200e3469 == param_1) {
    uVar2 = 0x200e3468;
  }
  else if (bRam200e34a9 == param_1) {
    uVar2 = 0x200e34a8;
  }
  else if (bRam200e34e9 == param_1) {
    uVar2 = 0x200e34e8;
  }
  else {
    if (bRam200e3529 != param_1) {
      FUN_0ca4ef40(4,0,0x2cc8c554,0x2cca1904,0x2cddc414,param_1);
      return;
    }
    uVar2 = 0x200e3528;
  }
  iVar1 = func_0x0c596e18(uVar2,0,0x40);
  *(char *)(iVar1 + 1) = (char)param_1;
  *(undefined4 *)(iVar1 + 4) = param_2;
  *(undefined2 *)(iVar1 + 8) = 0x7f;
  return;
}


