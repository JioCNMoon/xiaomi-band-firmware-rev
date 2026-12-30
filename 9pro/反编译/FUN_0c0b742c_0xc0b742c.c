// FUN_0c0b742c @ 0xc0b742c  (thumb)

void FUN_0c0b742c(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined1 auStack_34 [4];
  int iStack_30;
  int aiStack_2c [2];
  
  iVar11 = *(int *)(param_1 + 0x68);
  uVar10 = *(undefined4 *)(iVar11 + 0x1c);
  iVar9 = *(int *)(param_1 + 0x2e0);
  if (param_2 == 0) {
    *(undefined1 *)(iVar9 + 0x20) = 1;
    pcVar8 = *(code **)(param_1 + 0x204);
    uVar5 = 0x48564152;
  }
  else {
    *(undefined1 *)(iVar9 + 0x2c) = 1;
    pcVar8 = *(code **)(param_1 + 0x204);
    uVar5 = 0x56564152;
  }
  iStack_30 = (*pcVar8)(param_1,uVar5,iVar11,auStack_34);
  if (iStack_30 == 0) {
    iVar12 = *(int *)(iVar11 + 8);
    iVar2 = FUN_0c0b62d2(iVar11,&iStack_30);
    if ((iStack_30 == 0) && (iStack_30 = FUN_0c0b61cc(iVar11,2), iStack_30 == 0)) {
      if (iVar2 == 1) {
        iVar2 = FUN_0c0b631c(iVar11,&iStack_30);
        if ((iStack_30 == 0) && (iVar11 = FUN_0c0b631c(iVar11,&iStack_30), iStack_30 == 0)) {
          if (param_2 == 0) {
            puVar3 = (uint *)lv_chart_get_point_pos_by_id(uVar10,0x20,&iStack_30);
            *(uint **)(iVar9 + 0x28) = puVar3;
          }
          else {
            puVar3 = (uint *)lv_chart_get_point_pos_by_id(uVar10,0x20,&iStack_30);
            *(uint **)(iVar9 + 0x34) = puVar3;
          }
          if ((iStack_30 == 0) &&
             (iStack_30 = FUN_0c0b70fc(param_1,iVar2 + iVar12,puVar3), iStack_30 == 0)) {
            if (iVar11 != 0) {
              iVar2 = *(int *)(param_1 + 0x68);
              uVar10 = *(undefined4 *)(iVar2 + 0x1c);
              aiStack_2c[0] = FUN_0c0b61a8(iVar2,iVar11 + iVar12);
              if ((aiStack_2c[0] == 0) &&
                 (uVar6 = FUN_0c0b62d2(iVar2,aiStack_2c), aiStack_2c[0] == 0)) {
                uVar4 = FUN_0c0b62d2(iVar2,aiStack_2c);
                puVar3[5] = uVar4;
                if (aiStack_2c[0] == 0) {
                  if ((uVar6 & 0xffc0) == 0) {
                    uVar4 = FUN_0c0b6396(uVar10,4,0,uVar4,0,aiStack_2c);
                    puVar3[7] = uVar4;
                    if (aiStack_2c[0] == 0) {
                      uVar4 = FUN_0c0b6396(uVar10,4,0,puVar3[5],0,aiStack_2c);
                      puVar3[6] = uVar4;
                      if (aiStack_2c[0] == 0) {
                        iVar11 = (uVar6 & 0xf) + 1;
                        for (uVar4 = 0; uVar4 < puVar3[5]; uVar4 = uVar4 + 1) {
                          uVar7 = 0;
                          uVar13 = 0;
                          do {
                            bVar1 = FUN_0c0b628a(iVar2,aiStack_2c);
                            if (aiStack_2c[0] != 0) goto LAB_0c0b7566;
                            uVar7 = uVar7 + 1;
                            uVar13 = (uint)bVar1 | uVar13 << 8;
                          } while (uVar7 < ((int)uVar6 >> 4) + 1U);
                          uVar7 = uVar13 >> iVar11;
                          if (*puVar3 <= uVar7) goto LAB_0c0b7562;
                          uVar13 = (1 << iVar11) - 1U & uVar13;
                          *(uint *)(puVar3[6] + uVar4 * 4) = uVar7;
                          if (*(uint *)(puVar3[1] + uVar7 * 0x10) <= uVar13) goto LAB_0c0b7562;
                          *(uint *)(puVar3[7] + uVar4 * 4) = uVar13;
                        }
                      }
                    }
                  }
                  else {
LAB_0c0b7562:
                    aiStack_2c[0] = 8;
                  }
                }
              }
LAB_0c0b7566:
              iStack_30 = aiStack_2c[0];
              if (aiStack_2c[0] != 0) goto LAB_0c0b7486;
            }
            iStack_30 = 0;
          }
        }
      }
      else {
        iStack_30 = 8;
      }
    }
  }
LAB_0c0b7486:
  if (iStack_30 == 0) {
    if (param_2 == 0) {
      *(undefined1 *)(iVar9 + 0x21) = 1;
      uVar6 = *(uint *)(param_1 + 0x2e4) | 2;
    }
    else {
      *(undefined1 *)(iVar9 + 0x2d) = 1;
      uVar6 = *(uint *)(param_1 + 0x2e4) | 0x10;
    }
    *(uint *)(param_1 + 0x2e4) = uVar6;
  }
  return;
}


