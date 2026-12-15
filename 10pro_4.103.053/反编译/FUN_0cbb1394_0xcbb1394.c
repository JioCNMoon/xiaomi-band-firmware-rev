// FUN_0cbb1394 @ 0xcbb1394  (thumb)

void FUN_0cbb1394(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*piRam2014fb30 + 0x28);
  uVar1 = FUN_0cb5fd8c((int *)(*piRam2014fb30 + 0x28));
  FUN_0cb5f1e4(0x2cd75904,param_1,uVar1);
  if (iVar2 != 0) {
    do {
      while ((*(uint *)(iVar2 + 8) & 0xff00) == param_1 * 0x100) {
        if (0x2ff < (uint)(param_1 * 0x100)) {
          FUN_0cbb3400(iVar2,0);
          break;
        }
        FUN_0cbaf2e0(iVar2);
        iVar2 = *(int *)(iVar2 + -4);
        if (iVar2 == 0) {
          return;
        }
      }
      iVar2 = *(int *)(iVar2 + -4);
    } while (iVar2 != 0);
  }
  return;
}


