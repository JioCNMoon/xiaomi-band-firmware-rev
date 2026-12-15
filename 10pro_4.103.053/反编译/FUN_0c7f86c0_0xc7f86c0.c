// FUN_0c7f86c0 @ 0xc7f86c0  (thumb)

void FUN_0c7f86c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  func_0x0c596e18(0x20113d8c,0,0x9c);
  iVar1 = *(int *)(param_1 + 0x494);
  iVar3 = iVar1;
  if (3 < iVar1) {
    iVar3 = 4;
  }
  uRam20113e28 = 5;
  uRam20113e2c = 0;
  iRam20113d88 = param_1;
  iRam20113e0c = iVar3;
  if (0 < iVar1) {
    uRam20113d94 = *(undefined4 *)(param_1 + 0x54);
    uRam20113d98 = 1;
    if (1 < iVar1) {
      uRam20113db4 = *(undefined4 *)(param_1 + 0x164);
      uRam20113db8 = 1;
      uRam20113dac = 1;
      if (2 < iVar1) {
        uRam20113dd4 = *(undefined4 *)(param_1 + 0x274);
        uRam20113dd8 = 1;
        uRam20113dcc = 2;
        if (3 < iVar1) {
          uRam20113df4 = *(undefined4 *)(param_1 + 900);
          uRam20113dec = 3;
          uRam20113df8 = 1;
        }
      }
    }
    FUN_0ca4ef40(6,0,0x2cca81e0,0x2cc85440,0x2cde9d14,iVar3);
    iVar1 = 0;
    do {
      iVar2 = iVar1 + 1;
      FUN_0ca4ef40(6,0,0x2cca8214,0x2cc85440,0x2cde9d14,iVar1,*(undefined4 *)(param_1 + 0x54),
                   *(undefined1 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58));
      param_1 = param_1 + 0x110;
      iVar1 = iVar2;
    } while (iVar2 < iVar3);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cca81e0,0x2cc85440,0x2cde9d14,iVar3);
  return;
}


