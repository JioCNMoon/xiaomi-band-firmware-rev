// FUN_0c95eae4 @ 0xc95eae4  (thumb)

int FUN_0c95eae4(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  bool bVar7;
  short sStack_42;
  undefined1 auStack_40 [32];
  
  puVar5 = (uint *)(param_1 + 0x40);
  uVar4 = *(uint *)(iRam200b8060 + 0x34);
  uVar3 = *puVar5;
  while( true ) {
    bVar7 = uVar3 == 0x7fffffff;
    if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(puVar5), bVar7)) {
      *puVar5 = uVar4;
    }
    if (((bVar7) || (iVar1 = FUN_0ca67ca8(puVar5), -1 < iVar1)) ||
       ((iVar1 != -4 && (iVar1 != -0x7d)))) break;
    uVar4 = *(uint *)(iRam200b8060 + 0x34);
    uVar3 = *puVar5;
  }
  sStack_42 = 0;
  iVar1 = FUN_0ca28204(auStack_40,0x2cbd3cc8,0x41);
  if (iVar1 < 0) {
    iVar1 = FUN_0ca4ef40(3,0,0x2ccec79c,0x2ce0dff0,0x2cbd75b8,0x2cbd3cc8);
    ExclusiveAccess(puVar5);
    bVar7 = *puVar5 != (*puVar5 & 0x7fffffff);
    if (!bVar7) {
      *puVar5 = 0x7fffffff;
      iVar1 = 0;
    }
    if (bVar7 || iVar1 != 0) {
      FUN_0ca67ffc(puVar5);
    }
    iVar1 = -1;
LAB_0c95ebac:
    FUN_0ca4ef40(3,0,0x2ccec7e4,0x2ce0e00c,0x2cbd75b8,iVar1);
    *param_2 = *(int *)(param_1 + 0xc0);
    return iVar1;
  }
  iVar1 = FUN_0ca279bc(auStack_40,0xe04,&sStack_42);
  if (iVar1 == 0) {
    iVar6 = (int)sStack_42;
    *(int *)(param_1 + 0xc0) = iVar6;
    iVar2 = FUN_0ca265b8(auStack_40);
    ExclusiveAccess(puVar5);
    bVar7 = *puVar5 != (*puVar5 & 0x7fffffff);
    if (!bVar7) {
      *puVar5 = 0x7fffffff;
      iVar2 = 0;
    }
    if (bVar7 || iVar2 != 0) {
      FUN_0ca67ffc(puVar5);
    }
  }
  else {
    iVar6 = *(int *)(param_1 + 0xc0);
    FUN_0ca4ef40(3,0,0x2ccec7b4,0x2ce0dff0,0x2cbd75b8,iVar6);
    iVar2 = FUN_0ca265b8(auStack_40);
    ExclusiveAccess(puVar5);
    bVar7 = *puVar5 != (*puVar5 & 0x7fffffff);
    if (!bVar7) {
      *puVar5 = 0x7fffffff;
      iVar2 = 0;
    }
    if (bVar7 || iVar2 != 0) {
      FUN_0ca67ffc(puVar5);
    }
    if (iVar1 < 0) goto LAB_0c95ebac;
  }
  *param_2 = iVar6;
  return iVar1;
}


