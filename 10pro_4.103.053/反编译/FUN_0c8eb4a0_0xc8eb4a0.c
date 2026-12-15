// FUN_0c8eb4a0 @ 0xc8eb4a0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca511be) */
/* WARNING: Type propagation algorithm not settling */

longlong FUN_0c8eb4a0(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  short sVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  int *piVar12;
  undefined4 uVar13;
  byte *pbVar14;
  longlong lVar15;
  undefined8 uStack_60;
  int iStack_54;
  char acStack_50 [8];
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  int aiStack_3c [6];
  
  if (piRam201181f0 == (int *)0x201181f0) {
    if (((cRam201181fd != '\0') && (iVar6 = FUN_0ca4fa14(0), 0x1517f < (uint)(iVar6 - iRam201181f8))
        ) && (cRam201181fc == '\0')) {
      FUN_0c8eb3f0();
    }
    iVar6 = param_1[6];
  }
  else {
    uStack_60 = FUN_0ca532a0();
    if (param_3 == 0) {
      uStack_60 = uStack_60 + 0x15180;
    }
    sVar3 = 0x1f;
    do {
      FUN_0ca52f8c(&uStack_60,&iStack_54);
      if (param_2 == 4) {
        if (aiStack_3c[0] - 1U < 5) {
          if (piRam201181f0 != (int *)0x201181f0) {
            piVar12 = piRam201181f0;
            do {
              if (piVar12[3] != 0) {
                iVar6 = 0;
                puVar4 = (uint *)(piVar12[4] + -4);
                do {
                  puVar4 = puVar4 + 1;
                  uVar5 = *puVar4;
                  iVar6 = iVar6 + 1;
                  if (((iStack_40 + 0x76cU == uVar5 / 10000) &&
                      (iStack_44 + 1U == (uVar5 + (iStack_40 + 0x76cU) * -10000) / 100)) &&
                     (uVar5 % 100 == uStack_48)) goto LAB_0c8eb4e0;
                } while (piVar12[3] != iVar6);
              }
              piVar12 = (int *)*piVar12;
            } while (piVar12 != (int *)0x201181f0);
          }
LAB_0c8eb58c:
          if ((byte *)uStack_60 != (byte *)0x0) {
LAB_0c8eb78a:
            param_1[3] = uStack_48;
            param_1[4] = iStack_44;
            param_1[5] = iStack_40;
            lVar15 = FUN_0ca532a0(param_1);
            return lVar15;
          }
          iVar6 = param_1[6];
          goto LAB_0c8eb59a;
        }
        if (piRam201181f0 != (int *)0x201181f0) {
          piVar12 = piRam201181f0;
          do {
            iVar6 = piVar12[5];
            if (iVar6 != 0) {
              iVar7 = 0;
              puVar4 = (uint *)(piVar12[6] + -4);
              do {
                while( true ) {
                  puVar4 = puVar4 + 1;
                  uVar5 = *puVar4;
                  iVar7 = iVar7 + 1;
                  if ((iStack_40 + 0x76cU != uVar5 / 10000) ||
                     (iStack_44 + 1U != (uVar5 + (iStack_40 + 0x76cU) * -10000) / 100)) break;
                  if (uVar5 % 100 == uStack_48) goto LAB_0c8eb58c;
                  if (iVar6 == iVar7) goto LAB_0c8eb6ea;
                }
              } while (iVar6 != iVar7);
            }
LAB_0c8eb6ea:
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x201181f0);
        }
      }
      else if (param_2 == 3) {
        if ((aiStack_3c[0] == 0) || (aiStack_3c[0] == 6)) {
          if (piRam201181f0 != (int *)0x201181f0) {
            piVar12 = piRam201181f0;
            do {
              iVar6 = piVar12[5];
              if (iVar6 != 0) {
                iVar7 = 0;
                puVar4 = (uint *)(piVar12[6] + -4);
                do {
                  while( true ) {
                    puVar4 = puVar4 + 1;
                    uVar5 = *puVar4;
                    iVar7 = iVar7 + 1;
                    if ((iStack_40 + 0x76cU != uVar5 / 10000) ||
                       (iStack_44 + 1U != (uVar5 + (iStack_40 + 0x76cU) * -10000) / 100)) break;
                    if (uVar5 % 100 == uStack_48) goto LAB_0c8eb4e0;
                    if (iVar6 == iVar7) goto LAB_0c8eb776;
                  }
                } while (iVar6 != iVar7);
              }
LAB_0c8eb776:
              piVar12 = (int *)*piVar12;
            } while (piVar12 != (int *)0x201181f0);
          }
joined_r0x0c8eb786:
          if ((byte *)uStack_60 != (byte *)0x0) goto LAB_0c8eb78a;
          iVar6 = param_1[6];
          goto joined_r0x0c8eb652;
        }
        if (piRam201181f0 != (int *)0x201181f0) {
          piVar12 = piRam201181f0;
          do {
            if (piVar12[3] != 0) {
              iVar6 = 0;
              puVar4 = (uint *)(piVar12[4] + -4);
              do {
                puVar4 = puVar4 + 1;
                uVar5 = *puVar4;
                iVar6 = iVar6 + 1;
                if (((iStack_40 + 0x76cU == uVar5 / 10000) &&
                    (iStack_44 + 1U == (uVar5 + (iStack_40 + 0x76cU) * -10000) / 100)) &&
                   (uVar5 % 100 == uStack_48)) goto joined_r0x0c8eb786;
              } while (piVar12[3] != iVar6);
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x201181f0);
        }
      }
LAB_0c8eb4e0:
      sVar3 = sVar3 + -1;
      uStack_60 = uStack_60 + 0x15180;
    } while (sVar3 != 0);
    iVar6 = param_1[6];
  }
  if (param_2 != 3) {
LAB_0c8eb59a:
    if (iVar6 - 1U < 5) {
      if (param_3 != 0) goto LAB_0c8eb81c;
      if (iVar6 == 5) goto LAB_0c8eb7b4;
    }
    else if (iVar6 != 0) {
LAB_0c8eb7b4:
      lVar15 = FUN_0ca532a0(param_1);
      return lVar15 + 0x2a300;
    }
LAB_0c8eb5b0:
    lVar15 = FUN_0ca532a0(param_1);
    return lVar15 + 0x15180;
  }
joined_r0x0c8eb652:
  if (iVar6 == 0) {
    if (param_3 == 0) {
      lVar15 = FUN_0ca532a0(param_1);
      return lVar15 + 0x7e900;
    }
  }
  else {
    if (iVar6 != 6) {
      lVar15 = FUN_0ca532a0(param_1);
      return lVar15 + (6 - param_1[6]) * 0x15180;
    }
    if (param_3 == 0) goto LAB_0c8eb5b0;
  }
LAB_0c8eb81c:
  FUN_0ca52dec();
  if (param_1 == (int *)0x0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    *puVar2 = 0x16;
  }
  else {
    iVar7 = param_1[8];
    iVar6 = iVar7;
    if (1 < iVar7) {
      iVar6 = 1;
    }
    if (1 < iVar7) {
      param_1[8] = iVar6;
    }
    lVar15 = FUN_0ca50790(param_1,0xca52af1,&iStack_54,0);
    if (iStack_54 != 0) {
      return lVar15;
    }
    lVar15 = FUN_0ca50790(param_1,0xca52af1,&iStack_54,1);
    if (iStack_54 != 0) {
      return lVar15;
    }
    uVar5 = param_1[8];
    if ((int)uVar5 < 0) {
      return lVar15;
    }
    if (0 < iRam20131608) {
      func_0x0cbbb510(acStack_50,0);
    }
    uVar13 = 0xca52af1;
    if (0 < iRam20131604) {
      pbVar9 = (byte *)(iRam20131604 + 0x201321a8);
      iVar6 = 0;
      do {
        while( true ) {
          pbVar9 = pbVar9 + -1;
          if (acStack_50[*pbVar9] == '\0') break;
LAB_0ca511ee:
          if (pbVar9 == (byte *)0x201321a8) goto LAB_0ca51250;
        }
        iVar7 = FUN_0ca4ed90(*(int *)((uint)*pbVar9 * 0x14 + 0x20132324) + 0x201324ac,0x2ccfd6b8,4);
        if (iVar7 == 0) goto LAB_0ca511ee;
        bVar1 = *pbVar9;
        *(byte *)((int)aiStack_3c + iVar6) = bVar1;
        iVar6 = iVar6 + 1;
        acStack_50[bVar1] = '\x01';
      } while (pbVar9 != (byte *)0x201321a8);
LAB_0ca51250:
      uVar5 = param_1[8];
      if (0 < iVar6) {
        pbVar9 = (byte *)aiStack_3c;
        pbVar14 = pbVar9 + iVar6;
        uStack_60._4_4_ = 0xca52af1;
        do {
          uVar13 = uStack_60._4_4_;
          pbVar10 = pbVar9 + 1;
          iVar6 = (uint)*pbVar9 * 0x14;
          pbVar9 = pbVar10;
          if (*(uint *)(iVar6 + 0x20132320) == uVar5) {
            pbVar11 = (byte *)aiStack_3c;
            uStack_60._0_4_ = pbVar10;
            do {
              pbVar10 = pbVar11 + 1;
              iVar7 = (uint)*pbVar11 * 0x14;
              if (*(uint *)(iVar7 + 0x20132320) != uVar5) {
                *param_1 = *param_1 + (*(int *)(iVar7 + 0x2013231c) - *(int *)(iVar6 + 0x2013231c));
                param_1[8] = (uint)(uVar5 == 0);
                lVar15 = FUN_0ca50790(param_1,uVar13,&iStack_54,0);
                if (iStack_54 != 0) {
                  return lVar15;
                }
                lVar15 = FUN_0ca50790(param_1,uVar13,&iStack_54,1);
                if (iStack_54 != 0) {
                  return lVar15;
                }
                iVar8 = *(int *)(iVar6 + 0x2013231c);
                iVar7 = *(int *)(iVar7 + 0x2013231c);
                uVar5 = (uint)(param_1[8] == 0);
                param_1[8] = uVar5;
                *param_1 = *param_1 - (iVar7 - iVar8);
              }
              pbVar9 = (byte *)uStack_60;
              pbVar11 = pbVar10;
            } while (pbVar14 != pbVar10);
          }
        } while (pbVar14 != pbVar9);
        uVar13 = uStack_60._4_4_;
        if (iStack_54 != 0) {
          return -1;
        }
      }
    }
    if (0 < (int)uVar5) {
      param_1[8] = 0;
      lVar15 = FUN_0ca50790(param_1,uVar13,&iStack_54);
      if (iStack_54 != 0) {
        return lVar15;
      }
      lVar15 = FUN_0ca50790(param_1,uVar13,&iStack_54,1);
      if (iStack_54 != 0) {
        return lVar15;
      }
      param_1[8] = uVar5;
    }
  }
  return -1;
}


