// FUN_0c9fb2ac @ 0xc9fb2ac  (thumb)

int FUN_0c9fb2ac(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  bool bVar9;
  
  piVar4 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  puVar8 = (uint *)(piVar4 + 0x20b);
  uVar2 = *puVar8;
  if (uVar2 == 0x7fffffff) {
    bVar9 = (bool)hasExclusiveAccess(puVar8);
    param_1 = 1;
    if (bVar9) {
      param_1 = 0;
      *puVar8 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (uVar2 != 0x7fffffff || param_1 != 0) {
    do {
      iVar5 = FUN_0ca67ca8(puVar8);
      if (-1 < iVar5) break;
      if ((iVar5 != -4) && (iVar5 != -0x7d)) {
        return iVar5;
      }
      uVar2 = *puVar8;
      if (uVar2 == 0x7fffffff) {
        bVar9 = (bool)hasExclusiveAccess(puVar8);
        iVar5 = 1;
        if (bVar9) {
          iVar5 = 0;
          *puVar8 = *(uint *)(iRam200b8060 + 0x34);
        }
      }
    } while (uVar2 != 0x7fffffff || iVar5 != 0);
  }
  iVar5 = *(int *)*piVar4;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  if ((uint)(piVar4[0x20a] + param_3) <= 0x800U - iVar5) {
    iVar6 = (int)piVar4 + iVar5 + 0x28;
    iVar5 = func_0x0cbbb388(piVar4[0x20a] + -1 + iVar6,param_2,param_3);
    piVar4[0x20a] = piVar4[0x20a] + param_3;
    cVar1 = *(char *)(iVar6 + -1);
    if (cVar1 == '\x02') goto LAB_0c9fb368;
LAB_0c9fb31e:
    if (cVar1 == '\x05') {
      uVar7 = (uint)*(ushort *)(iVar6 + 2);
      cVar1 = '\x04';
      uVar2 = 5;
    }
    else {
      if (cVar1 != '\x01') {
        iVar5 = -0x16;
        goto LAB_0c9fb372;
      }
      uVar2 = 4;
      cVar1 = '\0';
      uVar7 = (uint)*(byte *)(iVar6 + 2);
    }
    do {
      if (((uint)piVar4[0x20a] < uVar2) || (uVar7 = uVar7 + uVar2, (uint)piVar4[0x20a] < uVar7)) {
LAB_0c9fb3aa:
        ExclusiveAccess(puVar8);
        bVar9 = *puVar8 != (*puVar8 & 0x7fffffff);
        if (!bVar9) {
          *puVar8 = 0x7fffffff;
          iVar5 = 0;
        }
        if (bVar9 || iVar5 != 0) {
          FUN_0ca67ffc(puVar8);
        }
        return param_3;
      }
      iVar5 = (**(code **)(*piVar4 + 8))(*piVar4,cVar1,iVar6,uVar7 - 1);
      if (iVar5 < 0) goto LAB_0c9fb372;
      iVar3 = piVar4[0x20a];
      piVar4[0x20a] = iVar3 - uVar7;
      if (iVar3 - uVar7 == 0) goto LAB_0c9fb3aa;
      iVar5 = func_0x0cbbb490(iVar6 + -1,(int)piVar4 + uVar7 + 0x28);
      cVar1 = *(char *)(iVar6 + -1);
      if (cVar1 != '\x02') goto LAB_0c9fb31e;
LAB_0c9fb368:
      uVar2 = 5;
      uVar7 = (uint)*(ushort *)(iVar6 + 2);
    } while( true );
  }
  iVar5 = -7;
LAB_0c9fb372:
  piVar4[0x20a] = 0;
  ExclusiveAccess(puVar8);
  bVar9 = *puVar8 != (*puVar8 & 0x7fffffff);
  if (!bVar9) {
    *puVar8 = 0x7fffffff;
    piVar4 = (int *)0x0;
  }
  if (bVar9 || piVar4 != (int *)0x0) {
    FUN_0ca67ffc(puVar8);
  }
  return iVar5;
}


