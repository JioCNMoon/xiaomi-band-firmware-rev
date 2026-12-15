// FUN_0ca10e68 @ 0xca10e68  (thumb)

int FUN_0ca10e68(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  iVar6 = *(int *)(param_1 + 0x10);
  iVar7 = *(int *)(param_1 + 0x14);
  puVar5 = *(uint **)(iVar6 + 0x20);
  uVar4 = puVar5[4];
  bVar8 = *puVar5 == 0x7fffffff;
  if (bVar8) {
    bVar1 = (bool)hasExclusiveAccess(puVar5);
    param_1 = 1;
    if (bVar1) {
      param_1 = 0;
      *puVar5 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar8) {
    bVar8 = param_1 == 0;
  }
  while( true ) {
    if ((bVar8) || (iVar2 = FUN_0ca67ca8(puVar5), -1 < iVar2)) {
      if (param_2 == 0x303) {
        iVar2 = FUN_0ca0ffa0(iVar6,param_3,0x100);
        iVar6 = iVar2;
        if (-1 < iVar2) {
          iVar6 = func_0x0cbbb1f8(param_3);
          iVar3 = param_3 + iVar6;
          if (*(char *)(iVar3 + -1) != '/') {
            *(undefined1 *)(param_3 + iVar6) = 0x2f;
            iVar6 = iVar6 + 1;
            iVar3 = param_3 + iVar6;
          }
          iVar6 = FUN_0ca4ecfc(iVar3,iVar7 + 0x54,0x100 - iVar6);
        }
      }
      else {
        iVar6 = *(int *)(uVar4 + 0x14);
        if ((*(ushort *)(uVar4 + 0x10) & 0xf) == 7) {
          if (*(code **)(iVar6 + 0x10) == (code *)0x0) {
            iVar2 = -0x26;
          }
          else {
            iVar2 = (**(code **)(iVar6 + 0x10))(iVar6,param_2,param_3);
            iVar6 = iVar2;
          }
        }
        else if (*(code **)(iVar6 + 0x14) == (code *)0x0) {
          iVar2 = -0x19;
        }
        else {
          iVar2 = (**(code **)(iVar6 + 0x14))(uVar4,param_2,param_3);
          iVar6 = iVar2;
        }
      }
      ExclusiveAccess(puVar5);
      bVar8 = *puVar5 != (*puVar5 & 0x7fffffff);
      if (!bVar8) {
        *puVar5 = 0x7fffffff;
        iVar6 = 0;
      }
      if (bVar8 || iVar6 != 0) {
        FUN_0ca67ffc(puVar5);
      }
      return iVar2;
    }
    if ((iVar2 != -4) && (iVar2 != -0x7d)) break;
    bVar8 = *puVar5 == 0x7fffffff;
    if ((bVar8) && (bVar8 = (bool)hasExclusiveAccess(puVar5), bVar8)) {
      *puVar5 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  return iVar2;
}


