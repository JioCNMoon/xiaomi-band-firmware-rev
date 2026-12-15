// FUN_0ca063f0 @ 0xca063f0  (thumb)

int FUN_0ca063f0(int param_1,int param_2,undefined1 *param_3)

{
  bool bVar1;
  int iVar2;
  undefined1 uVar3;
  uint *puVar4;
  int iVar5;
  bool bVar6;
  undefined1 auStack_138 [12];
  byte bStack_12c;
  char acStack_11e [262];
  
  puVar4 = (uint *)(*(int *)(param_1 + 0x20) + 0x8064);
  bVar6 = *puVar4 == 0x7fffffff;
  iVar2 = param_2;
  if (bVar6) {
    bVar1 = (bool)hasExclusiveAccess(puVar4);
    iVar2 = 1;
    if (bVar1) {
      iVar2 = 0;
      *puVar4 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar6) {
    bVar6 = iVar2 == 0;
  }
  while( true ) {
    if ((bVar6) || (iVar2 = FUN_0ca67ca8(puVar4), -1 < iVar2)) {
      iVar2 = FUN_0ca0c8d0(param_2 + 8,auStack_138);
      if ((iVar2 == 0) || (iVar2 = FUN_0ca05b80(), iVar5 = iVar2, -1 < iVar2)) {
        if (acStack_11e[0] == '\0') {
          iVar5 = -2;
        }
        else {
          if ((bStack_12c & 0x10) == 0) {
            uVar3 = 8;
          }
          else {
            uVar3 = 4;
          }
          *param_3 = uVar3;
          iVar2 = FUN_0ca4ecfc(param_3 + 1,acStack_11e,0x61);
          iVar5 = 0;
        }
      }
      ExclusiveAccess(puVar4);
      bVar6 = *puVar4 != (*puVar4 & 0x7fffffff);
      if (!bVar6) {
        *puVar4 = 0x7fffffff;
        iVar2 = 0;
      }
      if (bVar6 || iVar2 != 0) {
        FUN_0ca67ffc(puVar4);
      }
      return iVar5;
    }
    if ((iVar2 != -4) && (iVar2 != -0x7d)) break;
    bVar6 = *puVar4 == 0x7fffffff;
    if ((bVar6) && (bVar6 = (bool)hasExclusiveAccess(puVar4), bVar6)) {
      *puVar4 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  return iVar2;
}


