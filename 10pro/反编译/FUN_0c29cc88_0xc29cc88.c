// FUN_0c29cc88 @ 0xc29cc88  (thumb)

int FUN_0c29cc88(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  int iStack_34;
  undefined1 auStack_30 [4];
  int aiStack_2c [2];
  
  iVar8 = *(int *)(param_1 + 0x68);
  uVar11 = *(undefined4 *)(iVar8 + 0x1c);
  iVar9 = *(int *)(param_1 + 0x2e0);
  if (param_2 == 0) {
    uVar6 = 0x48564152;
    *(undefined1 *)(iVar9 + 0x20) = 1;
  }
  else {
    uVar6 = 0x56564152;
    *(undefined1 *)(iVar9 + 0x2c) = 1;
  }
  iStack_34 = (**(code **)(param_1 + 0x204))(param_1,uVar6,iVar8,auStack_30);
  aiStack_2c[0] = iStack_34;
  if (iStack_34 == 0) {
    iVar2 = FUN_0c280898(iVar8);
    iVar3 = FUN_0c280bb4(iVar8,&iStack_34);
    aiStack_2c[0] = iStack_34;
    if ((iStack_34 == 0) &&
       (iStack_34 = FUN_0c280868(iVar8,2), aiStack_2c[0] = iStack_34, iStack_34 == 0)) {
      if (iVar3 != 1) {
        return 8;
      }
      iVar3 = FUN_0c280c04(iVar8,&iStack_34);
      aiStack_2c[0] = iStack_34;
      if ((iStack_34 == 0) &&
         (iVar8 = FUN_0c280c04(iVar8,&iStack_34), aiStack_2c[0] = iStack_34, iStack_34 == 0)) {
        if (param_2 == 0) {
          puVar4 = (uint *)FUN_0c280d98(uVar11,0x20,&iStack_34);
          *(uint **)(iVar9 + 0x28) = puVar4;
          aiStack_2c[0] = iStack_34;
        }
        else {
          puVar4 = (uint *)FUN_0c280d98(uVar11,0x20,&iStack_34);
          *(uint **)(iVar9 + 0x34) = puVar4;
          aiStack_2c[0] = iStack_34;
        }
        if ((aiStack_2c[0] == 0) &&
           (iStack_34 = aiStack_2c[0], aiStack_2c[0] = FUN_0c29c910(param_1,iVar2 + iVar3,puVar4),
           aiStack_2c[0] == 0)) {
          if (iVar8 == 0) {
LAB_0c29cd60:
            if (param_2 == 0) {
              *(undefined1 *)(iVar9 + 0x21) = 1;
              uVar7 = *(uint *)(param_1 + 0x2e4) | 2;
            }
            else {
              *(undefined1 *)(iVar9 + 0x2d) = 1;
              uVar7 = *(uint *)(param_1 + 0x2e4) | 0x10;
            }
            *(uint *)(param_1 + 0x2e4) = uVar7;
            return 0;
          }
          iVar3 = *(int *)(param_1 + 0x68);
          uVar11 = *(undefined4 *)(iVar3 + 0x1c);
          iStack_34 = aiStack_2c[0];
          aiStack_2c[0] = FUN_0c280844(iVar3,iVar2 + iVar8);
          if ((aiStack_2c[0] == 0) && (uVar7 = FUN_0c280bb4(iVar3,aiStack_2c), aiStack_2c[0] == 0))
          {
            uVar5 = FUN_0c280bb4(iVar3,aiStack_2c);
            puVar4[5] = uVar5;
            if (aiStack_2c[0] == 0) {
              if (uVar7 < 0x40) {
                uVar5 = FUN_0c280dfc(uVar11,4,0,uVar5,0,aiStack_2c);
                puVar4[7] = uVar5;
                if (aiStack_2c[0] == 0) {
                  uVar5 = FUN_0c280dfc(uVar11,4,0,puVar4[5],0,aiStack_2c);
                  puVar4[6] = uVar5;
                  if (aiStack_2c[0] == 0) {
                    iVar8 = (uVar7 & 0xf) + 1;
                    for (uVar5 = 0; uVar5 < puVar4[5]; uVar5 = uVar5 + 1) {
                      uVar10 = 0;
                      uVar12 = 0;
                      do {
                        bVar1 = FUN_0c280b68(iVar3,aiStack_2c);
                        uVar12 = uVar12 + 1;
                        uVar10 = (uint)bVar1 | uVar10 << 8;
                        if (aiStack_2c[0] != 0) {
                          return aiStack_2c[0];
                        }
                      } while (uVar12 < ((int)uVar7 >> 4) + 1U);
                      uVar12 = uVar10 >> iVar8;
                      if (*puVar4 <= uVar12) goto LAB_0c29cdec;
                      uVar10 = (1 << iVar8) - 1U & uVar10;
                      *(uint *)(puVar4[6] + uVar5 * 4) = uVar12;
                      if (*(uint *)(puVar4[1] + uVar12 * 0x10) <= uVar10) goto LAB_0c29cdec;
                      *(uint *)(puVar4[7] + uVar5 * 4) = uVar10;
                    }
                    if (aiStack_2c[0] == 0) goto LAB_0c29cd60;
                  }
                }
              }
              else {
LAB_0c29cdec:
                aiStack_2c[0] = 8;
              }
            }
          }
        }
      }
    }
  }
  return aiStack_2c[0];
}


