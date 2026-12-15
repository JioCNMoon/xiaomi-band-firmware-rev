// FUN_0c9f95e4 @ 0xc9f95e4  (thumb)

undefined4 FUN_0c9f95e4(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  undefined4 extraout_r1_01;
  int iVar4;
  ushort *puVar5;
  uint *puVar6;
  bool bVar7;
  
  puVar5 = *(ushort **)(param_1[4] + 0x20);
  uVar2 = *(uint *)(iRam200b8060 + 0x34);
  puVar6 = (uint *)(puVar5 + 0x1e);
  uVar1 = *puVar6;
  do {
    bVar7 = uVar1 == 0x7fffffff;
    if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(puVar6), bVar7)) {
      *puVar6 = uVar2;
    }
    if (!bVar7) goto LAB_0c9f9736;
    do {
      if (1 < *puVar5) {
        *puVar5 = *puVar5 - 1;
LAB_0c9f969a:
        ExclusiveAccess(puVar6);
        bVar7 = *puVar6 != (*puVar6 & 0x7fffffff);
        if (!bVar7) {
          *puVar6 = 0x7fffffff;
          uVar1 = 0;
        }
        if (bVar7 || uVar1 != 0) {
          FUN_0ca67ffc(puVar6);
        }
        return 0;
      }
      *puVar5 = 0;
      (**(code **)(*(int *)(puVar5 + 0x58) + 0x18))(puVar5);
      if (-1 < *param_1 << 0x19) {
        FUN_0c9f8218(puVar5,extraout_r1,40000,0);
      }
      param_1 = (int *)0x0;
      bVar7 = (bool)isCurrentModePrivileged();
      if (bVar7) {
        param_1 = (int *)getBasePriority();
      }
      bVar7 = (bool)isCurrentModePrivileged();
      if (bVar7) {
        setBasePriority(0x80);
      }
      iVar4 = *(int *)(puVar5 + 0x26);
      *(int *)(puVar5 + 0x26) = iVar4 + 1;
      if (iVar4 + 1 == 0) {
        FUN_0ca3dfe4(0x2ccf6e50,0x2fb,0,0x80);
      }
      else {
        (**(code **)(*(int *)(puVar5 + 0x58) + 0xc))(puVar5);
        uVar3 = extraout_r1_00;
        if (*(char *)((int)puVar5 + 3) == '\0') {
          (**(code **)(*(int *)(puVar5 + 0x58) + 4))(puVar5);
          uVar3 = extraout_r1_01;
        }
        if (*(int *)(puVar5 + 0x26) != 0) {
          iVar4 = *(int *)(puVar5 + 0x26) + -1;
          *(int *)(puVar5 + 0x26) = iVar4;
          bVar7 = (bool)isCurrentModePrivileged();
          if (bVar7) {
            setBasePriority((uint)param_1 & 0xff);
          }
          FUN_0c9f94d0(puVar5,uVar3,iVar4,(uint)param_1 & 0xff);
          FUN_0ca6818c(puVar5 + 0xe,0);
          FUN_0ca6818c(puVar5 + 0x16,0);
          FUN_0ca6818c(puVar5 + 0x28,1);
          uVar1 = FUN_0ca6818c(puVar5 + 0x36,1);
          if ((char)puVar5[2] != '\0') {
            ExclusiveAccess(puVar6);
            bVar7 = *puVar6 != (*puVar6 & 0x7fffffff);
            if (!bVar7) {
              *puVar6 = 0x7fffffff;
              uVar1 = 0;
            }
            if (bVar7 || uVar1 != 0) {
              FUN_0ca67ffc(puVar6);
            }
            FUN_0ca67c64(puVar5 + 0x28);
            FUN_0ca67c64(puVar5 + 0x36);
            FUN_0ca67c64(puVar6);
            FUN_0ca67c64(puVar5 + 0xe);
            FUN_0ca67c64(puVar5 + 0x16);
            if (*(code **)(*(int *)(puVar5 + 0x58) + 0x40) == (code *)0x0) {
              return 0;
            }
            (**(code **)(*(int *)(puVar5 + 0x58) + 0x40))(puVar5);
            return 0;
          }
          goto LAB_0c9f969a;
        }
      }
      FUN_0ca3dfe4(0x2ccf6e50,0x48a);
LAB_0c9f9736:
      uVar1 = FUN_0ca67ca8(puVar6);
    } while ((-1 < (int)uVar1) || ((uVar1 != 0xfffffffc && (uVar1 != 0xffffff83))));
    uVar2 = *(uint *)(iRam200b8060 + 0x34);
    uVar1 = *puVar6;
  } while( true );
}


