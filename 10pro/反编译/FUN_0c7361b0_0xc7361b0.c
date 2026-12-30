// FUN_0c7361b0 @ 0xc7361b0  (thumb)

void FUN_0c7361b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    while (iVar1 = FUN_0c72acd0(*piRam2013bdb4 + 8), iVar1 != 0) {
      FUN_0c732810(0x2cc2d6c8,iVar1);
      FUN_0c73bab8(iVar1);
      status_init(*(undefined4 *)(iVar1 + 0x14));
      status_init(*(undefined4 *)(iVar1 + 0x18));
      status_init(iVar1 + -8);
    }
    return;
  }
  FUN_0c72ad28(*piRam2013bdb4 + 8,param_1,param_3,*piRam2013bdb4,param_4);
  FUN_0c732810(0x2cc2d6c8,param_1);
  FUN_0c73bab8(param_1);
  status_init(*(undefined4 *)(param_1 + 0x14));
  status_init(*(undefined4 *)(param_1 + 0x18));
  status_init(param_1 + -8);
  return;
}


