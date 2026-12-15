// FUN_0c1e65e8 @ 0xc1e65e8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c27e7a6) */
/* WARNING: Removing unreachable block (ram,0x0c281dec) */
/* WARNING: Removing unreachable block (ram,0x0c54c286) */
/* WARNING: Removing unreachable block (ram,0x0c54c2dc) */
/* WARNING: Removing unreachable block (ram,0x0c54c29e) */
/* WARNING: Removing unreachable block (ram,0x0c54c2f2) */
/* WARNING: Removing unreachable block (ram,0x0c54c306) */
/* WARNING: Removing unreachable block (ram,0x0c54c30a) */
/* WARNING: Removing unreachable block (ram,0x0c54c2aa) */
/* WARNING: Removing unreachable block (ram,0x0c54c2ba) */
/* WARNING: Removing unreachable block (ram,0x0c54c30e) */
/* WARNING: Removing unreachable block (ram,0x0c54c2ca) */
/* WARNING: Removing unreachable block (ram,0x0c54c2cc) */
/* WARNING: Removing unreachable block (ram,0x0c54c2d2) */
/* WARNING: Removing unreachable block (ram,0x0c54c2e8) */

undefined4 FUN_0c1e65e8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 != 0) {
    uVar2 = FUN_0ca4ef40(3,0,0x2cbcd52c,0x2cbcb8a4,0x2cbf0f7c,0x2cd7a170,param_2,param_1);
    return uVar2;
  }
  iVar1 = FUN_0c1d9534();
  if (iVar1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    iVar3 = FUN_0ca57fd4(0x5c);
    if (iVar3 != 0) {
      func_0x0c596e18(iVar3 + 4,0,0x58);
      *(undefined4 *)(iVar3 + 0x40) = 0xc1e65b1;
      *(undefined4 *)(iVar3 + 0x44) = 0;
      *(undefined1 *)(iVar3 + 0x48) = 4;
      *(int *)iVar3 = iVar3;
      *(undefined1 *)(iVar3 + 4) = 7;
      *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
      *(int *)(iVar3 + 0x20) = iVar1;
      *(undefined **)(iVar3 + 0x24) = &UNK_0c281ae5;
      *(undefined **)(iVar3 + 0x28) = &UNK_0c281ab1;
      uVar2 = FUN_0c27bb18();
      FUN_0c279ac8(uVar2,&UNK_0c27e06d);
      *(int *)(iVar3 + 0x34) = iVar1;
      *(undefined **)(iVar3 + 0x2c) = &UNK_0c27de1d;
      *(undefined **)(iVar3 + 0x30) = &UNK_0c27e235;
      iVar1 = FUN_0c27bb18();
      FUN_0c2799f4(iVar1 + 0x38);
      iVar1 = FUN_0c27bb18();
      *(int *)(iVar3 + 0x38) = iVar1 + 0x70;
      piVar4 = *(int **)(iVar1 + 0x74);
      *(int **)(iVar3 + 0x3c) = piVar4;
      *piVar4 = iVar3 + 0x38;
      *(int *)(iVar1 + 0x74) = iVar3 + 0x38;
      iVar1 = FUN_0c27bb18();
      if (*(int *)(iVar1 + 0x54) != 0) {
        iVar1 = FUN_0c27bb18();
        FUN_0c279bdc(iVar1 + 0x20);
      }
      iVar1 = FUN_0c27bb18();
      FUN_0c279a10(iVar1 + 0x38);
      return 0;
    }
    uVar2 = 0xfffffff4;
  }
  return uVar2;
}


