// FUN_0c77c1b4 @ 0xc77c1b4  (thumb)

void FUN_0c77c1b4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*piRam2013c488 + 0x28);
  uVar1 = FUN_0c72adac((int *)(*piRam2013c488 + 0x28));
  FUN_0c72a0f0(0x2cc839c0,param_1,uVar1);
  if (iVar2 != 0) {
    do {
      while ((*(uint *)(iVar2 + 8) & 0xff00) == param_1 * 0x100) {
        if (0x2ff < (uint)(param_1 * 0x100)) {
          FUN_0c77e200(iVar2,0);
          break;
        }
        FUN_0c77a168(iVar2);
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


