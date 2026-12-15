// FUN_0c74c8f0 @ 0xc74c8f0  (thumb)

void FUN_0c74c8f0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = FUN_0c5f7a38();
  FUN_0c5f7aa4(param_1,0);
  if (*(int *)(param_2 + 0x10) != 0) {
    func_0x0c5964a8(param_1);
    func_0x0c5964a8(iVar1,*(undefined4 *)(param_2 + 0x10));
    func_0x0c595e50(param_1,*(undefined4 *)(param_2 + 0x10),7,param_3);
    func_0x0c595e50(iVar1,*(undefined4 *)(param_2 + 0x10),7,param_3);
  }
  if ((iVar1 != 0) && (func_0x0c5964b8(iVar1,4), *(int *)(param_2 + 8) == 5)) {
    uVar2 = *(undefined4 *)(iRam2010d244 + 4);
    piVar3 = (int *)func_0x0c597308();
    while( true ) {
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)func_0x0c5971d0(uVar2);
        *(undefined4 *)(iVar1 + 100) = uVar2;
        *piVar3 = iVar1;
        return;
      }
      if (*piVar3 == iVar1) break;
      piVar3 = (int *)func_0x0c597628(uVar2);
    }
    return;
  }
  return;
}


