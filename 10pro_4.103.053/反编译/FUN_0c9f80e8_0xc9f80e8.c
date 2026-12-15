// FUN_0c9f80e8 @ 0xc9f80e8  (thumb)

uint FUN_0c9f80e8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  short sVar5;
  int *piVar6;
  uint *puVar7;
  short *psVar8;
  bool bVar9;
  
  piVar6 = (int *)0x200b8060;
  psVar8 = *(short **)(*(int *)(param_1 + 0x10) + 0x20);
  uVar2 = *(uint *)(iRam200b8060 + 0x34);
  puVar7 = (uint *)(psVar8 + 0x1e);
  uVar1 = *puVar7;
  do {
    bVar9 = uVar1 == 0x7fffffff;
    if (bVar9) {
      bVar9 = (bool)hasExclusiveAccess(puVar7);
      if (bVar9) {
        *puVar7 = uVar2;
      }
      param_1 = (uint)!bVar9;
      bVar9 = param_1 == 0;
    }
    if (!bVar9) goto LAB_0c9f81de;
    uVar2 = 0;
    do {
      sVar5 = *psVar8 + 1;
      if (sVar5 == 0) {
        uVar2 = 0xffffffe8;
        goto LAB_0c9f8122;
      }
      if (sVar5 != 1) {
LAB_0c9f8120:
        *psVar8 = sVar5;
        goto LAB_0c9f8122;
      }
      uVar1 = 0;
      bVar9 = (bool)isCurrentModePrivileged();
      if (bVar9) {
        uVar1 = getBasePriority();
      }
      bVar9 = (bool)isCurrentModePrivileged();
      if (bVar9) {
        setBasePriority(0x80);
      }
      iVar3 = *(int *)(psVar8 + 0x26);
      *(int *)(psVar8 + 0x26) = iVar3 + 1;
      if (iVar3 + 1 == 0) {
        FUN_0ca3dfe4(0x2ccf6e50,0x2fb,0,0x80,param_4);
      }
      else {
        puVar4 = *(undefined4 **)(psVar8 + 0x58);
        if (*(char *)((int)psVar8 + 3) == '\0') {
          uVar2 = (*(code *)*puVar4)(psVar8);
          param_1 = uVar2;
          if (-1 < (int)uVar2) {
            puVar4 = *(undefined4 **)(psVar8 + 0x58);
            goto LAB_0c9f8172;
          }
        }
        else {
LAB_0c9f8172:
          uVar2 = (*(code *)puVar4[2])(psVar8);
          if (-1 < (int)uVar2) {
            iVar3 = *(int *)(psVar8 + 0x58);
            if (*(code **)(iVar3 + 0x28) != (code *)0x0) {
              (**(code **)(iVar3 + 0x28))(psVar8);
              iVar3 = *(int *)(psVar8 + 0x58);
            }
            param_1 = (**(code **)(iVar3 + 0x18))(psVar8,1);
            if (*(int *)(psVar8 + 0x26) != 0) {
              *(int *)(psVar8 + 0x26) = *(int *)(psVar8 + 0x26) + -1;
              bVar9 = (bool)isCurrentModePrivileged();
              if (bVar9) {
                setBasePriority(uVar1 & 0xff);
              }
              goto LAB_0c9f8120;
            }
            goto LAB_0c9f81d2;
          }
          param_1 = uVar2;
          if (*(char *)((int)psVar8 + 3) == '\0') {
            param_1 = (**(code **)(*(int *)(psVar8 + 0x58) + 4))(psVar8);
          }
        }
        if (*(int *)(psVar8 + 0x26) != 0) {
          *(int *)(psVar8 + 0x26) = *(int *)(psVar8 + 0x26) + -1;
          bVar9 = (bool)isCurrentModePrivileged();
          if (bVar9) {
            setBasePriority(uVar1 & 0xff);
          }
LAB_0c9f8122:
          ExclusiveAccess(puVar7);
          bVar9 = *puVar7 == (*puVar7 & 0x7fffffff);
          if (bVar9) {
            *puVar7 = 0x7fffffff;
            param_1 = 0;
          }
          if (bVar9 && param_1 == 0) {
            return uVar2;
          }
          FUN_0ca67ffc(puVar7);
          return uVar2;
        }
      }
LAB_0c9f81d2:
      FUN_0ca3dfe4(0x2ccf6e50,0x48a,0);
      piVar6 = (int *)0x1;
LAB_0c9f81de:
      param_1 = FUN_0ca67ca8(puVar7);
      uVar2 = param_1;
    } while (-1 < (int)param_1);
    if ((param_1 != 0xfffffffc) && (param_1 != 0xffffff83)) {
      return param_1;
    }
    uVar2 = *(uint *)(*piVar6 + 0x34);
    uVar1 = *puVar7;
  } while( true );
}


