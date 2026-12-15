// FUN_0ca06e60 @ 0xca06e60  (thumb)

int FUN_0ca06e60(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int in_r12;
  bool bVar7;
  
  iVar6 = *(int *)(param_1[4] + 0x20);
  pcVar1 = (char *)FUN_0ca57fd4(*(ushort *)(iVar6 + 0xc) + 0x168);
  if (pcVar1 == (char *)0x0) {
    iVar6 = -0xc;
  }
  else {
    puVar5 = (uint *)(iVar6 + 0x8064);
    while( true ) {
      uVar2 = *puVar5;
      if (uVar2 == 0x7fffffff) {
        bVar7 = (bool)hasExclusiveAccess(puVar5);
        in_r12 = 1;
        if (bVar7) {
          in_r12 = 0;
          *puVar5 = *(uint *)(iRam200b8060 + 0x34);
        }
      }
      if ((uVar2 == 0x7fffffff && in_r12 == 0) || (iVar3 = FUN_0ca67ca8(puVar5), -1 < iVar3)) break;
      if ((iVar3 != -4) && (iVar3 != -0x7d)) {
        FUN_0ca57f88(pcVar1);
        return iVar3;
      }
    }
    *pcVar1 = *(char *)(iVar6 + 0x8060) + '0';
    pcVar1[1] = ':';
    pcVar1[2] = '\0';
    FUN_0ca4ec80(pcVar1,param_2,0x103,param_3 << 0x1e,param_4);
    iVar3 = FUN_0ca0b5ec(pcVar1 + 0x108,pcVar1);
    if ((iVar3 == 0) || (iVar6 = FUN_0ca05b80(), iVar3 = iVar6, -1 < iVar6)) {
      iVar6 = 0;
      param_1[5] = (int)pcVar1;
      if (*param_1 << 0x1b < 0) {
        iVar4 = *(int *)(pcVar1 + 0x11c);
        param_1[2] = *(int *)(pcVar1 + 0x118);
        param_1[3] = iVar4;
      }
    }
    else {
      iVar3 = FUN_0ca57f88(pcVar1);
    }
    ExclusiveAccess(puVar5);
    bVar7 = *puVar5 != (*puVar5 & 0x7fffffff);
    if (!bVar7) {
      *puVar5 = 0x7fffffff;
      iVar3 = 0;
    }
    if (bVar7 || iVar3 != 0) {
      FUN_0ca67ffc(puVar5);
    }
  }
  return iVar6;
}


