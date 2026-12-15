// FUN_0c991dbc @ 0xc991dbc  (thumb)

undefined4 FUN_0c991dbc(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar1 = param_1 - 0x65;
  if (uVar1 < 0x12) {
    iVar2 = uVar1 * 0x2c;
    iVar4 = iVar2 + 0x2011db84;
    if (*(int *)(iVar2 + 0x2011db88) != 0) {
      iVar3 = 0x2011db84;
      while( true ) {
        for (; iVar4 != iVar3; iVar3 = iVar3 + 0x2c) {
          if (iVar3 == 0x2011de70) {
            return 1;
          }
        }
        if (iVar4 == 0x2011de70) break;
        iVar3 = iVar2 + 0x2011dbb0;
        if (*(int *)(iVar2 + 0x2011db88) != 0) {
LAB_0c991df4:
          iVar2 = FUN_0ca6b76c(*(undefined4 *)(uVar1 * 0x2c + 0x2011db8c));
          if (iVar2 == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = 0xe3;
          }
          func_0x0cbbb510(iVar4,0,0x2c);
          return uVar5;
        }
      }
      if (*(int *)(iVar2 + 0x2011db88) == 0) {
        return 1;
      }
      goto LAB_0c991df4;
    }
  }
  return 1;
}


