// FUN_0c78ae1e @ 0xc78ae1e  (thumb)

undefined4 FUN_0c78ae1e(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = FUN_0c789dcc();
  if ((iVar1 == 0) || (iVar2 = FUN_0c78bcd8(), iVar2 == 0)) {
    uVar3 = 0xffffffff;
  }
  else {
    _wearinput_lyra_service_offline(iVar1 + 0xc);
    iVar5 = 0;
LAB_0c78ae42:
    do {
      for (piVar4 = *(int **)(iVar2 + iVar5 * 8); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        while ((code *)piVar4[0x1c] == (code *)0x0) {
          piVar4 = (int *)*piVar4;
          if (piVar4 == (int *)0x0) {
            iVar5 = iVar5 + 1;
            if (iVar5 == 8) goto LAB_0c78ae5e;
            goto LAB_0c78ae42;
          }
        }
        (*(code *)piVar4[0x1c])(param_1,piVar4[0x1e]);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 8);
LAB_0c78ae5e:
    AlgoHIGHLVL(iVar1 + 0xc);
    uVar3 = 0;
  }
  return uVar3;
}


