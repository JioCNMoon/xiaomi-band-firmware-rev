// FUN_0c68aca0 @ 0xc68aca0  (thumb)

void FUN_0c68aca0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (((iRam201081f4 == 0) || (*(int *)(iRam201081f4 + 0x2c) == 0)) ||
     (*(int *)(iRam201081f4 + 0x30) == 0)) {
    return;
  }
  iVar1 = func_0x0c597408();
  iVar2 = func_0x0c5971f8(param_1);
  iVar5 = 0;
  if (0 < iVar1) {
    do {
      iVar4 = iVar5 + 1;
      iVar3 = FUN_0c889e20(*(undefined4 *)(iRam201081f4 + 0x30),iVar4);
      if ((iVar3 != 0) && (iVar3 = FUN_0c5f7a38(), iVar2 == iVar3)) break;
      iVar5 = iVar4;
    } while (iVar1 != iVar4);
  }
                    /* WARNING: Could not recover jumptable at 0x0c68acf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(iRam201081f4 + 0x2c) + 0x10))(*(int *)(iRam201081f4 + 0x2c),iVar5);
  return;
}


