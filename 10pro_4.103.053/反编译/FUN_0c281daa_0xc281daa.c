// FUN_0c281daa @ 0xc281daa  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c27e7a6) */

undefined4 FUN_0c281daa(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    iVar3 = FUN_0ca57fd4(0x5c);
    if (iVar3 != 0) {
      func_0x0c596e18(iVar3 + 4,0,0x58);
      *(undefined4 *)(iVar3 + 0x40) = param_2;
      *(undefined4 *)(iVar3 + 0x44) = param_3;
      *(undefined1 *)(iVar3 + 0x48) = 4;
      *(int *)iVar3 = iVar3;
      *(undefined1 *)(iVar3 + 4) = 7;
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      *(int *)(iVar3 + 0x20) = param_1;
      *(undefined4 *)(iVar3 + 0x24) = 0xc281ae5;
      *(undefined4 *)(iVar3 + 0x28) = 0xc281ab1;
      uVar1 = FUN_0c27bb18();
      FUN_0c279ac8(uVar1,0xc27e06d);
      *(int *)(iVar3 + 0x34) = param_1;
      *(undefined4 *)(iVar3 + 0x2c) = 0xc27de1d;
      *(undefined4 *)(iVar3 + 0x30) = 0xc27e235;
      iVar2 = FUN_0c27bb18();
      FUN_0c2799f4(iVar2 + 0x38);
      iVar2 = FUN_0c27bb18();
      *(int *)(iVar3 + 0x38) = iVar2 + 0x70;
      piVar4 = *(int **)(iVar2 + 0x74);
      *(int **)(iVar3 + 0x3c) = piVar4;
      *piVar4 = iVar3 + 0x38;
      *(int *)(iVar2 + 0x74) = iVar3 + 0x38;
      iVar3 = FUN_0c27bb18();
      if (*(int *)(iVar3 + 0x54) != 0) {
        iVar3 = FUN_0c27bb18();
        FUN_0c279bdc(iVar3 + 0x20);
      }
      iVar3 = FUN_0c27bb18();
      FUN_0c279a10(iVar3 + 0x38);
      return 0;
    }
    uVar1 = 0xfffffff4;
  }
  return uVar1;
}


