// FUN_0c3e1b14 @ 0xc3e1b14  (thumb)

int FUN_0c3e1b14(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r1;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int iStack_90;
  int iStack_8c;
  undefined1 auStack_88 [24];
  uint uStack_70;
  int iStack_6c;
  
  iVar10 = 0;
  **(undefined1 **)(param_1 + 0x30) = 0;
  uVar13 = FUN_0c3e173c(param_4,auStack_88);
  uVar7 = (uint)((ulonglong)uVar13 >> 0x20);
  iStack_90 = 0;
  iStack_8c = 0;
  iVar3 = iStack_90;
LAB_0c3e1b3c:
  iStack_90 = iVar3;
  iVar1 = FUN_0c064198((int)uVar13,uVar7);
  if (iVar1 != 0) {
    iVar1 = iVar1 + 1;
    uVar14 = FUN_0c3e17bc(param_1,auStack_88,iVar1);
    uVar7 = (uint)((ulonglong)uVar14 >> 0x20);
    if ((int)uVar14 == -1) goto LAB_0c3e1c70;
    iVar3 = iStack_90;
    if ((int)uVar14 != 1) {
      uVar14 = FUN_0c3e1ac0(iVar1,*(undefined4 *)(param_1 + 0x14),*(undefined2 *)(param_1 + 0x4c));
      uVar7 = (uint)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 != 0) {
        iVar2 = FUN_0c3e1af0(iVar1);
        if (iVar2 == 0) {
          uVar11 = *(undefined4 *)(param_1 + 0x30);
          uVar9 = *(undefined4 *)(param_1 + 0x34);
          iVar10 = iVar10 + 1;
          if (*(char *)(param_1 + 0x26) == '\0') {
            uVar14 = FUN_0c47076c(*(undefined2 *)(param_1 + 0x4a),*(undefined2 *)(param_1 + 0x4c),
                                  uVar9);
            uVar5 = (uint)((ulonglong)uVar14 >> 0x20);
            uVar7 = (uint)uVar14;
            uVar6 = *(uint *)(param_1 + 8);
            uVar8 = *(uint *)(param_1 + 0xc);
            if (uVar8 <= uVar5 && (uint)(uVar7 <= uVar6) <= uVar8 - uVar5) {
              *(undefined8 *)(param_1 + 8) = uVar14;
            }
            iVar1 = func_0x0c434888(uVar11,uVar6,(uVar8 - uVar5) - (uint)(uVar7 > uVar6));
            if (iVar1 != 0) {
              uVar14 = FUN_0c47076c(*(undefined2 *)(param_1 + 0x4a),*(undefined2 *)(param_1 + 0x4c),
                                    uVar11);
              uVar6 = (uint)((ulonglong)uVar14 >> 0x20);
              bVar12 = (uint)uVar14 <= uVar7;
              uVar7 = (uVar5 - uVar6) - (uint)!bVar12;
              if (uVar6 < uVar5 || uVar5 - uVar6 < (uint)bVar12) goto LAB_0c3e1b3c;
            }
            uVar14 = FUN_0c068350(uVar11,*(undefined2 *)(param_1 + 0x48),0x2c64bb12,uVar9);
            uVar7 = (uint)((ulonglong)uVar14 >> 0x20);
            iVar1 = (int)uVar14;
            if (0 < iVar1) goto LAB_0c3e1b3c;
            uVar9 = 0x2c7585db;
          }
          else {
            iVar1 = func_0x0c434888(uVar11);
            if (iVar1 != 0) {
              uVar14 = FUN_0c3db2ee(uVar9,*(undefined2 *)(param_1 + 0x4a),
                                    *(undefined2 *)(param_1 + 0x4c));
              iVar1 = (int)((ulonglong)uVar14 >> 0x20);
              uVar15 = FUN_0c3db2ee(uVar11,*(undefined2 *)(param_1 + 0x4a),
                                    *(undefined2 *)(param_1 + 0x4c));
              iVar2 = (int)((ulonglong)uVar15 >> 0x20);
              bVar12 = (uint)uVar14 < (uint)uVar15;
              uVar7 = (iVar1 - iVar2) - (uint)bVar12;
              if ((int)uVar7 < 0 == (SBORROW4(iVar1,iVar2) != SBORROW4(iVar1 - iVar2,(uint)bVar12)))
              goto LAB_0c3e1b3c;
            }
            uVar14 = FUN_0c068350(uVar11,*(undefined2 *)(param_1 + 0x48),0x2c64bb12,uVar9);
            uVar7 = (uint)((ulonglong)uVar14 >> 0x20);
            iVar1 = (int)uVar14;
            if (0 < iVar1) goto LAB_0c3e1b3c;
            uVar9 = 0x2c758539;
          }
          FUN_0c06b0e8(3,0x2c75702c,0x2c6ee86c,uVar9,iVar1);
          uVar7 = extraout_r1;
          goto LAB_0c3e1b3c;
        }
        iVar3 = FUN_0c068350(*(int *)(param_1 + 0x2c) + (uint)*(ushort *)(param_1 + 0x4a),
                             *(undefined2 *)(param_1 + 0x4e),0x2c64bb12,iVar1);
        if (iVar3 < 1) {
          FUN_0c06b0e8(3,0x2c75705c,0x2c6ee86c,0x2c7586cc,iVar3);
          goto LAB_0c3e1c70;
        }
        uVar7 = *(uint *)(param_1 + 0x20);
        iVar3 = iVar2;
        if ((int)(iStack_6c + ((int)param_2 >> 0x1f) + (uint)CARRY4(param_2,uStack_70)) <
            (int)(uint)(param_2 + uStack_70 < uVar7)) {
          iVar3 = iStack_90;
          iStack_8c = iVar2;
        }
      }
    }
    goto LAB_0c3e1b3c;
  }
LAB_0c3e1c70:
  if ((iStack_90 != 0) &&
     (iVar3 = FUN_0c3dded4(param_1,*(undefined4 *)(param_1 + 0x2c)), iVar3 == 0)) {
    iVar10 = iVar10 + 1;
  }
  iVar3 = tms_cityConfig_update_data((int)uVar13);
  if (iVar3 < 0) {
    puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c757095,0x2c6ee86c,0x2c7586cc,*puVar4);
  }
  uVar7 = (uint)*(ushort *)(param_1 + 0x24);
  if (param_3 == 0) {
    if (iStack_8c == 0) {
      if (iVar10 < (int)uVar7) {
        return -1;
      }
      goto LAB_0c3e1ce0;
    }
  }
  else if (iStack_8c == 0) {
    if (iVar10 <= (int)uVar7) {
      return -1;
    }
    goto LAB_0c3e1ce0;
  }
  if (iVar10 < (int)uVar7) {
    return 0;
  }
LAB_0c3e1ce0:
  if ((*(char *)(param_1 + 0x54) != '\0') &&
     (iVar3 = FUN_0c064a70(*(undefined4 *)(param_1 + 0x30)), iVar3 < 0)) {
    uVar9 = *(undefined4 *)(param_1 + 0x30);
    puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c7570c7,0x2c6ee86c,0x2c7586cc,uVar9,*puVar4);
  }
  if (param_3 == 0) {
    iVar3 = (int)(char)((char)iStack_8c + -1);
  }
  else {
    iVar3 = 2;
  }
  return iVar3;
}


