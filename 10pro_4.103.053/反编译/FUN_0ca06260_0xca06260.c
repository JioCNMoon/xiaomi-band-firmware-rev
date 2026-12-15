// FUN_0ca06260 @ 0xca06260  (thumb)

int FUN_0ca06260(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  bool bVar5;
  char acStack_24 [4];
  int iStack_20;
  int iStack_1c;
  
  iVar4 = *(int *)(param_1 + 0x20);
  puVar3 = (uint *)(iVar4 + 0x8064);
  bVar5 = *puVar3 == 0x7fffffff;
  if (bVar5) {
    bVar1 = (bool)hasExclusiveAccess(puVar3);
    param_1 = 1;
    if (bVar1) {
      param_1 = 0;
      *puVar3 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar5) {
    bVar5 = param_1 == 0;
  }
  while( true ) {
    if ((bVar5) || (iVar2 = FUN_0ca67ca8(puVar3), -1 < iVar2)) {
      acStack_24[0] = *(char *)(iVar4 + 0x8060) + '0';
      acStack_24[1] = 0x3a;
      acStack_24[2] = 0;
      iVar4 = FUN_0ca0ca14(acStack_24,&iStack_1c,&iStack_20);
      if ((iVar4 == 0) || (iVar2 = FUN_0ca05b80(), iVar4 = iVar2, -1 < iVar2)) {
        iVar2 = 0;
        *param_2 = 0xebe8e9;
        param_2[1] = 0xff;
        param_2[2] = (uint)*(ushort *)(iStack_20 + 0xc) * (uint)*(ushort *)(iStack_20 + 10);
        iVar4 = *(int *)(iStack_20 + 0x20);
        param_2[6] = iStack_1c;
        param_2[4] = iVar4 + -2;
        param_2[8] = iStack_1c;
        param_2[5] = 0;
        param_2[7] = 0;
        param_2[9] = 0;
        iVar4 = iStack_1c;
      }
      ExclusiveAccess(puVar3);
      bVar5 = *puVar3 != (*puVar3 & 0x7fffffff);
      if (!bVar5) {
        *puVar3 = 0x7fffffff;
        iVar4 = 0;
      }
      if (bVar5 || iVar4 != 0) {
        FUN_0ca67ffc(puVar3);
      }
      return iVar2;
    }
    if ((iVar2 != -4) && (iVar2 != -0x7d)) break;
    bVar5 = *puVar3 == 0x7fffffff;
    if ((bVar5) && (bVar5 = (bool)hasExclusiveAccess(puVar3), bVar5)) {
      *puVar3 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  return iVar2;
}


