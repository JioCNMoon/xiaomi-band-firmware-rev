// FUN_0c2ff834 @ 0xc2ff834  (thumb)

int FUN_0c2ff834(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  
  iVar9 = 0;
  for (uVar8 = 0; (int)uVar8 < param_1; uVar8 = uVar8 + 1) {
    iVar4 = (int)uVar8 >> 5;
    if ((((param_2 != 0) && ((int)((*(uint *)(param_2 + iVar4 * 4) >> (uVar8 & 0x1f)) << 0x1f) < 0))
        || ((param_3 != 0 && ((int)((*(uint *)(param_3 + iVar4 * 4) >> (uVar8 & 0x1f)) << 0x1f) < 0)
            ))) ||
       ((param_4 != 0 && ((int)((*(uint *)(param_4 + iVar4 * 4) >> (uVar8 & 0x1f)) << 0x1f) < 0))))
    {
      iVar9 = iVar9 + 1;
    }
  }
  iVar4 = param_4;
  if (iVar9 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0c071140(iVar9 * 0x18);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      *puVar2 = 0xc;
      return -1;
    }
  }
  iVar5 = 0;
  iVar3 = 0x18;
  uVar8 = 0;
  do {
    uVar12 = CONCAT44(iVar5,iVar3);
    if (param_1 <= (int)uVar8) {
      if (iVar9 == iVar5) {
        if (param_5 == (int *)0x0) {
          iVar3 = -1;
        }
        else {
          uVar8 = 1000;
          iVar3 = *param_5 * 1000 + param_5[2] / 1000;
        }
        iVar4 = FUN_0c2fe34c(iVar1,iVar9,iVar3,uVar8,iVar4);
        if (param_2 != 0) {
          func_0x0c4349c0(param_2,0,0x20);
        }
        if (param_3 != 0) {
          func_0x0c4349c0(param_3,0,0x20);
        }
        if (param_4 != 0) {
          func_0x0c4349c0(param_4,0,0x20);
        }
        if (0 < iVar4) {
          iVar4 = 0;
          iVar3 = iVar1;
          for (iVar5 = 0; iVar9 * 6 - iVar5 != 0; iVar5 = iVar5 + 6) {
            if ((param_2 != 0) && ((*(uint *)(iVar3 + 8) & 0x11) != 0)) {
              uVar8 = *(uint *)(iVar1 + iVar5 * 4);
              iVar4 = iVar4 + 1;
              iVar6 = (int)uVar8 >> 5;
              *(uint *)(param_2 + iVar6 * 4) = *(uint *)(param_2 + iVar6 * 4) | 1 << (uVar8 & 0x1f);
            }
            if ((param_3 != 0) && ((*(uint *)(iVar3 + 8) & 0x14) != 0)) {
              uVar8 = *(uint *)(iVar1 + iVar5 * 4);
              iVar4 = iVar4 + 1;
              iVar6 = (int)uVar8 >> 5;
              *(uint *)(param_3 + iVar6 * 4) = *(uint *)(param_3 + iVar6 * 4) | 1 << (uVar8 & 0x1f);
            }
            if ((param_4 != 0) && (*(int *)(iVar3 + 8) << 0x1c < 0)) {
              uVar8 = *(uint *)(iVar1 + iVar5 * 4);
              iVar4 = iVar4 + 1;
              iVar6 = (int)uVar8 >> 5;
              *(uint *)(param_4 + iVar6 * 4) = *(uint *)(param_4 + iVar6 * 4) | 1 << (uVar8 & 0x1f);
            }
            iVar3 = iVar3 + 0x18;
          }
        }
        FUN_0c0707a4(iVar1);
        return iVar4;
      }
      uVar12 = FUN_0c064b8a(0x2c6f0b88,0xaa,0);
    }
    iVar5 = (int)((ulonglong)uVar12 >> 0x20);
    iVar3 = (int)uVar12;
    iVar6 = (int)uVar8 >> 5;
    if (param_2 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(uint *)(param_2 + iVar6 * 4) >> (uVar8 & 0x1f) & 1;
      if (uVar7 != 0) {
        iVar10 = iVar1 + iVar3 * iVar5;
        *(uint *)(iVar1 + iVar3 * iVar5) = uVar8;
        *(uint *)(iVar10 + 4) = *(uint *)(iVar10 + 4) | 1;
        uVar7 = 1;
      }
    }
    if ((param_3 != 0) && ((*(uint *)(param_3 + iVar6 * 4) >> (uVar8 & 0x1f) & 1) != 0)) {
      iVar10 = iVar1 + iVar3 * iVar5;
      *(uint *)(iVar1 + iVar3 * iVar5) = uVar8;
      *(uint *)(iVar10 + 4) = *(uint *)(iVar10 + 4) | 4;
      uVar7 = 1;
    }
    if (param_4 != 0) {
      bVar11 = (*(uint *)(param_4 + iVar6 * 4) >> (uVar8 & 0x1f) & 1) != 0;
      if (bVar11) {
        uVar7 = iVar3 * iVar5;
      }
      if (bVar11) {
        *(uint *)(iVar1 + uVar7) = uVar8;
        uVar7 = 1;
      }
    }
    iVar5 = iVar5 + uVar7;
    uVar8 = uVar8 + 1;
  } while( true );
}


