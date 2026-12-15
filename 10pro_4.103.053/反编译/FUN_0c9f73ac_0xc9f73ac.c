// FUN_0c9f73ac @ 0xc9f73ac  (thumb)

int FUN_0c9f73ac(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  if (param_2 != 0) {
    if (param_3 == 0) {
      return 0;
    }
    iVar7 = param_1[5];
    iVar6 = *(int *)(param_1[4] + 0x20);
    puVar5 = (uint *)(iVar6 + 0xe8);
    uVar4 = param_3;
    do {
      bVar8 = *puVar5 == 0x7fffffff;
      if (bVar8) {
        bVar8 = (bool)hasExclusiveAccess(puVar5);
        if (bVar8) {
          *puVar5 = *(uint *)(iRam200b8060 + 0x34);
        }
        uVar4 = (uint)!bVar8;
        bVar8 = uVar4 == 0;
      }
    } while (((!bVar8) && (iVar2 = FUN_0ca67ca8(puVar5), iVar2 < 0)) &&
            ((iVar2 == -4 || (iVar2 == -0x7d))));
    uVar1 = *(uint *)(iVar6 + 0x218);
    uVar3 = *(uint *)(iVar7 + 0xc);
    if (*(uint *)(iVar7 + 0xc) < uVar1) {
      *(uint *)(iVar7 + 0xc) = uVar1;
      uVar3 = uVar1;
    }
LAB_0c9f73f6:
    if (*(uint *)(iVar6 + 0x214) == uVar3) {
      do {
        if (*param_1 << 0x19 < 0) {
          param_2 = -0xb;
          goto LAB_0c9f7464;
        }
        ExclusiveAccess(puVar5);
        bVar8 = *puVar5 != (*puVar5 & 0x7fffffff);
        if (!bVar8) {
          *puVar5 = 0x7fffffff;
          uVar4 = 0;
        }
        if (bVar8 || uVar4 != 0) {
          FUN_0ca67ffc(puVar5);
        }
        iVar2 = FUN_0ca42b98(iVar6 + 0xf8);
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar3 = *(uint *)(iRam200b8060 + 0x34);
        uVar1 = *puVar5;
        while( true ) {
          bVar8 = uVar1 == 0x7fffffff;
          if (bVar8) {
            bVar8 = (bool)hasExclusiveAccess(puVar5);
            if (bVar8) {
              *puVar5 = uVar3;
            }
            uVar4 = (uint)!bVar8;
            bVar8 = uVar4 == 0;
          }
          if (bVar8) break;
          iVar2 = FUN_0ca67ca8(puVar5);
          if ((-1 < iVar2) || ((uVar4 = iVar2 + 4, uVar4 != 0 && (iVar2 != -0x7d)))) {
            uVar3 = *(uint *)(iVar7 + 0xc);
            goto LAB_0c9f73f6;
          }
          uVar3 = *(uint *)(iRam200b8060 + 0x34);
          uVar1 = *puVar5;
        }
        uVar3 = *(uint *)(iVar7 + 0xc);
      } while (*(uint *)(iVar6 + 0x214) == uVar3);
    }
    param_2 = FUN_0ca42108(iVar6 + 0x20c,uVar3,param_2,param_3);
    *(int *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) + param_2;
LAB_0c9f7464:
    ExclusiveAccess(puVar5);
    bVar8 = *puVar5 != (*puVar5 & 0x7fffffff);
    if (!bVar8) {
      *puVar5 = 0x7fffffff;
      iVar6 = 0;
    }
    if (bVar8 || iVar6 != 0) {
      FUN_0ca67ffc(puVar5);
    }
  }
  return param_2;
}


