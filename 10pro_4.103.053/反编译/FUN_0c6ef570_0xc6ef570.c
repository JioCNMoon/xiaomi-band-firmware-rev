// FUN_0c6ef570 @ 0xc6ef570  (thumb)

int FUN_0c6ef570(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined8 uVar14;
  undefined1 auStack_48 [24];
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 uStack_28;
  
  if (*(int *)(param_1 + 0x50) == 0) {
    return param_1;
  }
  iVar1 = FUN_0c8a2e9c();
  if (iVar1 != 0) {
    iVar2 = func_0x0c596660(iVar1 << 4);
    if (iVar2 != 0) {
      func_0x0c595e00(iVar2,0,iVar1 << 4);
      if (iVar1 < 1) {
        pcVar8 = *(code **)(param_1 + 0x28);
        uVar14 = FUN_0ca4fa14(0);
        uStack_30 = 0;
        iStack_2c = 1;
        (*pcVar8)(param_1,0x94ee3,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
        (**(code **)(*(int *)(param_1 + 0x50) + 0x4c))(*(int *)(param_1 + 0x50),iVar2,0);
      }
      else {
        iVar12 = 0;
        iVar9 = 0;
LAB_0c6ef5c6:
        do {
          puVar3 = (undefined4 *)FUN_0c8a2fb0(iVar9);
          if (puVar3 != (undefined4 *)0x0) {
            if (*(char *)((int)puVar3 + 0x67) == '\0') {
              if (((int)puVar3[1] < 0) && ((int *)puVar3[0x1a] != (int *)0x0)) {
                puVar13 = *(undefined4 **)puVar3[0x1a];
                uVar6 = puVar13[1];
                uVar7 = puVar13[2];
                uVar5 = puVar13[3];
                iVar4 = iVar2 + iVar12 * 0x10;
                *(undefined4 *)(iVar2 + iVar12 * 0x10) = *puVar13;
                *(undefined4 *)(iVar4 + 4) = uVar6;
                *(undefined4 *)(iVar4 + 8) = uVar7;
                *(undefined4 *)(iVar4 + 0xc) = uVar5;
                if (puVar3[0x1a] != 0) {
                  func_0x0c596b38();
                }
                puVar3[0x1a] = 0;
                pcVar8 = *(code **)(*(int *)(param_1 + 0x50) + 0x44);
                iVar4 = (*pcVar8)(*(int *)(param_1 + 0x50),pcVar8,*puVar3,puVar3[1]);
                if (iVar4 != 0) {
                  for (puVar3 = (undefined4 *)func_0x0c597308(); puVar3 != (undefined4 *)0x0;
                      puVar3 = (undefined4 *)func_0x0c597628(iVar4,puVar3)) {
                    FUN_0c8a3268(*puVar3,puVar3[1],puVar3[2],0);
                  }
                }
                iVar12 = iVar12 + 1;
              }
            }
            else {
              iVar4 = (**(code **)(*(int *)(param_1 + 0x50) + 0x24))
                                (*(int *)(param_1 + 0x50),puVar3);
              if (iVar4 == 0) {
                iVar9 = iVar9 + 1;
                FUN_0c8a2bdc(*puVar3,puVar3[1]);
                if (iVar1 == iVar9) break;
                goto LAB_0c6ef5c6;
              }
            }
          }
          iVar9 = iVar9 + 1;
        } while (iVar1 != iVar9);
        pcVar8 = *(code **)(param_1 + 0x28);
        uVar14 = FUN_0ca4fa14(0);
        iVar9 = 0;
        iStack_2c = 1;
        uStack_30 = 0;
        (*pcVar8)(param_1,0x94ee3,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
        (**(code **)(*(int *)(param_1 + 0x50) + 0x4c))(*(int *)(param_1 + 0x50),iVar2,iVar12);
        iVar1 = iVar2;
        if (0 < iVar12) {
          do {
            while( true ) {
              if (*(int *)(iVar1 + 8) != 0) {
                func_0x0c596b38();
              }
              *(undefined4 *)(iVar1 + 8) = 0;
              if (*(int *)(iVar1 + 4) != 0) {
                func_0x0c596b38();
              }
              *(undefined4 *)(iVar1 + 4) = 0;
              if (*(int *)(iVar1 + 0xc) == 0) break;
              iVar9 = iVar9 + 1;
              func_0x0c596b38();
              *(undefined4 *)(iVar1 + 0xc) = 0;
              iVar1 = iVar1 + 0x10;
              if (iVar12 == iVar9) goto LAB_0c6ef648;
            }
            iVar9 = iVar9 + 1;
            iVar1 = iVar1 + 0x10;
          } while (iVar9 != iVar12);
        }
      }
LAB_0c6ef648:
      func_0x0c596b38(iVar2);
      FUN_0ca4ef40(6,0,0x2ccc3234,0x2ccc2e70,0x2cdfb0c8);
      iVar1 = func_0x0c597308(0x200eb140);
      if (iVar1 == 0) {
        iVar1 = 0;
        uVar10 = 0;
      }
      else {
        uVar10 = 0;
        do {
          iVar2 = func_0x0c597628(0x200eb140,iVar1);
          iVar1 = func_0x0c597308(iVar1);
          if (*(char *)(iVar1 + 0x67) == '\0') {
            uVar10 = uVar10 + 1 & 0xff;
          }
          iVar1 = iVar2;
        } while (iVar2 != 0);
        iVar1 = uVar10 << 6;
      }
      iVar1 = func_0x0c596660(iVar1);
      if (iVar1 != 0) {
        iVar2 = func_0x0c597308(0x200eb140);
        if (iVar2 != 0) {
          uVar11 = 0;
          do {
            while( true ) {
              iVar9 = func_0x0c597628(0x200eb140,iVar2);
              puVar3 = (undefined4 *)func_0x0c597308(iVar2);
              iVar2 = iVar9;
              if (*(char *)((int)puVar3 + 0x67) == '\0') break;
              if (iVar9 == 0) goto LAB_0c8a2dc2;
            }
            puVar13 = (undefined4 *)(iVar1 + uVar11 * 8);
            uVar6 = *puVar3;
            uVar7 = puVar3[1];
            *puVar13 = uVar6;
            puVar13[1] = uVar7;
            uVar11 = uVar11 + 1 & 0xff;
            FUN_0c8a2104(uVar6,uVar7);
          } while (iVar9 != 0);
        }
LAB_0c8a2dc2:
        func_0x0c596e18(auStack_48,0,0x28);
        auStack_48[0] = 4;
        uStack_28 = (undefined1)uVar10;
        iStack_2c = iVar1;
        FUN_0c8f7474(0x22,auStack_48,1);
        func_0x0c596b38(iVar1);
        iVar1 = 1;
      }
      return iVar1;
    }
    uStack_30 = 0x2cdd46cc;
    iVar1 = FUN_0ca4ef40(3,0,0x2cc614e4,0x2cc0608c);
  }
  return iVar1;
}


