// FUN_0cab9f74 @ 0xcab9f74  (thumb)

short FUN_0cab9f74(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_0cab2c14();
  if (iVar2 == 0) {
    iVar2 = FUN_0caaf2b4(0x2cd07444);
    if (iVar2 != 0) {
      FUN_0c1e805c(0x2cd0b7b0,0x2ce46d88,param_1);
    }
    return 0;
  }
  iVar2 = FUN_0caba878(iVar2 + 0x174,1);
  iVar4 = *(int *)(iVar2 + 0x70);
  FUN_0c1e80b8(*(undefined4 *)(iVar4 + 0xe8));
  iVar3 = *(int *)(iVar2 + 0x68);
  if (iVar2 + 100 != iVar3) {
    sVar1 = 0;
    do {
      iVar3 = *(int *)(iVar3 + 4);
      sVar1 = sVar1 + 1;
    } while (iVar2 + 100 != iVar3);
    FUN_0c1e80ec(*(undefined4 *)(iVar4 + 0xe8));
    return sVar1;
  }
  FUN_0c1e80ec(*(undefined4 *)(iVar4 + 0xe8));
  return 0;
}


