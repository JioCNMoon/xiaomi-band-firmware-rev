// FUN_0c64de18 @ 0xc64de18  (thumb)

undefined4
FUN_0c64de18(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = iRam200df4f0;
  if (iRam200df4f0 != 0x200df4ec) {
    do {
      iVar2 = FUN_0c2e8f5c(*(undefined4 *)(iVar4 + 0x30),param_1);
      if (iVar2 == 0) {
        uVar3 = FUN_0c2f06a4(*(undefined4 *)(*(int *)(iVar4 + 0x30) + 0xc),param_2,param_3,param_4,
                             param_5,param_6,param_7);
        return uVar3;
      }
      piVar1 = (int *)(iVar4 + 4);
      iVar4 = *piVar1;
    } while (*piVar1 != 0x200df4ec);
  }
  return 1;
}


