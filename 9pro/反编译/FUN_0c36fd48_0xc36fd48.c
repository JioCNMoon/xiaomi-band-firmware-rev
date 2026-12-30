// FUN_0c36fd48 @ 0xc36fd48  (thumb)

void FUN_0c36fd48(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  iVar2 = *param_1;
  if (iVar2 == 0) {
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c73f733,0x77,0x2c73f788,0x2c73f746,0x2c5e8ede,0x2c70a5b9);
    FUN_0c064b8a(0x2c73ea37,0x77,0);
  }
  iVar3 = *(int *)(iVar2 + 4) + 0x11c;
  FUN_0c078bfa(iVar3);
  piVar6 = *(int **)(*(int *)(iVar2 + 4) + 0x144);
  piVar4 = *(int **)(*(int *)(iVar2 + 4) + 0x140);
  while (piVar4 != piVar6) {
    piVar5 = piVar4 + 1;
    iVar1 = *piVar4;
    piVar4 = piVar5;
    if ((0 < iVar1) && (iVar1 = inject_libuv_memfunc(iVar1,0), iVar1 != 0)) {
      FUN_0c35e5e0(3,0x2c73f7a8,0x2c73f733,0x7e,iVar1);
    }
  }
  *(undefined4 *)(*(int *)(iVar2 + 4) + 0x144) = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x140);
  FUN_0c03cc28(iVar3);
  return;
}


