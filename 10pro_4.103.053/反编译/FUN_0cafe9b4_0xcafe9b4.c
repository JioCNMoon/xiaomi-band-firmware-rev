// FUN_0cafe9b4 @ 0xcafe9b4  (thumb)

int FUN_0cafe9b4(int param_1)

{
  int iVar1;
  short *psVar2;
  ushort uVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_1 != 0) {
    uVar3 = 0;
    psVar2 = (short *)(param_1 + -2);
    do {
      psVar2 = psVar2 + 1;
      uVar3 = uVar3 + *psVar2;
    } while (psVar2 != (short *)(param_1 + 0xc));
    if (uVar3 < 0xd2) {
      return 0;
    }
    if (0x1e9 < uVar3) {
      if (uVar3 < 0x3d4) {
        iVar1 = 2;
      }
      else {
        iVar1 = 3;
      }
      return iVar1;
    }
    param_1 = 1;
  }
  return param_1;
}


