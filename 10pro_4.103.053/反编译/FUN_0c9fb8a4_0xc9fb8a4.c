// FUN_0c9fb8a4 @ 0xc9fb8a4  (thumb)

undefined4 FUN_0c9fb8a4(undefined4 param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  
  bVar3 = uRam200ee528 == 0x7fffffff;
  iVar2 = param_2;
  if (bVar3) {
    bVar1 = (bool)hasExclusiveAccess(0x200ee528);
    iVar2 = 1;
    if (bVar1) {
      iVar2 = 0;
      uRam200ee528 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar3) {
    bVar3 = iVar2 == 0;
  }
  while (((!bVar3 && (iVar2 = FUN_0ca67ca8(0x200ee528), iVar2 < 0)) &&
         ((iVar2 == -4 || (iVar2 == -0x7d))))) {
    bVar3 = uRam200ee528 == 0x7fffffff;
    if ((bVar3) && (bVar3 = (bool)hasExclusiveAccess(0x200ee528), bVar3)) {
      uRam200ee528 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  iVar2 = FUN_0c9e7688(param_2,param_3);
  ExclusiveAccess(0x200ee528);
  bVar3 = uRam200ee528 != (uRam200ee528 & 0x7fffffff);
  if (!bVar3) {
    uRam200ee528 = 0x7fffffff;
    iVar2 = 0;
  }
  if (bVar3 || iVar2 != 0) {
    FUN_0ca67ffc(0x200ee528);
  }
  return param_3;
}


