// FUN_0c146d8c @ 0xc146d8c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c147134) */

int FUN_0c146d8c(int param_1,int *param_2,int param_3,int *param_4)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint extraout_r1;
  int iVar10;
  code *pcVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined1 auStack_90 [20];
  undefined *puStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  uint uStack_40;
  int aiStack_38 [5];
  
  cVar4 = *(char *)(param_1 + 1);
  if (cVar4 != *(char *)(param_3 + 1)) {
    param_2 = (int *)0x2cbdac50;
    FUN_0c175ce8(3,0x2cbdaad0,0xd6,0x2cd81368);
    FUN_0c173b98();
    goto LAB_0c146f6e;
  }
  if (param_2 == (int *)0x0) {
    uStack_40 = (uint)*(ushort *)(param_1 + 4);
    uVar12 = (uint)(byte)(cVar4 - 7);
    iVar5 = param_3;
    if (uVar12 < 4) {
LAB_0c146eba:
      if (uVar12 != 3) {
        iVar6 = 0x2cd812a8;
      }
      else {
        iVar5 = 0x400;
        iVar6 = param_1;
      }
      if (uVar12 != 3) {
        iVar5 = *(int *)(iVar6 + uVar12 * 4);
      }
      FUN_0c17a1e8(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_3 + 0x10),iVar5);
    }
    if (param_4 != (int *)0x0) goto LAB_0c146dba;
LAB_0c146e52:
    if (*(ushort *)(param_3 + 4) != uStack_40) goto LAB_0c146f6e;
    if ((uStack_40 == 0) || (*(short *)(param_3 + 6) == 0)) {
      iVar5 = 0;
      FUN_0c175ce8(3,0x2cbdaad0,0x1b0,0x2cd81300);
    }
    else {
      iVar5 = *(int *)(param_3 + 0x10);
      uVar12 = *(byte *)(param_3 + 1) - 7 & 0xff;
      if (uVar12 < 4) {
        iVar5 = iVar5 + *(int *)(uVar12 * 4 + 0x2cd81298);
      }
    }
  }
  else {
    uStack_40 = (param_2[2] - *param_2) + 1;
    if (param_4 == (int *)0x0) {
      uVar12 = (uint)(byte)(cVar4 - 7);
      iVar5 = *param_2;
      if (uVar12 < 4) goto LAB_0c146eba;
      goto LAB_0c146e52;
    }
LAB_0c146dba:
    if ((param_4[2] - *param_4) + 1U != uStack_40) {
LAB_0c146f6e:
      FUN_0c175ce8(3,0x2cbdaad0,0xe6,0x2cd81368);
      FUN_0c173b98();
      uStack_70 = 0xc147068;
      uStack_78 = 0x2cd1a488;
      puStack_7c = &UNK_0c1471d4;
      if (iRam0001669d != 0) {
        uVar12 = (uint)uRam00016691;
        uVar14 = (uint)uRam00016693;
        if ((int)((uint)uRam0001668f << 0x1a) < 0) {
          uVar8 = extraout_r1;
          piStack_74 = param_2;
          if ((extraout_r1 == 0) && (pcRam201013f0 != (code *)0x0)) {
            uVar8 = (*pcRam201013f0)(uVar12,bRam0001668e);
          }
          if (uRam00016695 == uVar8) {
            return 1;
          }
          iVar5 = FUN_0c174ca4(bRam0001668e);
          bVar3 = bRam0001668e;
          uVar9 = uVar12 * iVar5 + 7;
          uVar16 = uVar9 >> 3;
          if (uVar8 < uVar9 >> 3) {
            FUN_0c175ce8(2,0x2cbdaad0,0x1de,0x2cd812e4);
          }
          else {
            uVar9 = uVar8;
            if (uVar8 == 0) {
              if (pcRam201013f0 == (code *)0x0) {
                uVar12 = 0;
              }
              else {
                uVar9 = (*pcRam201013f0)(uVar12,bRam0001668e);
                uVar12 = uVar9 * uVar14;
              }
            }
            else {
              uVar12 = uVar14 * uVar8;
            }
            if (bVar3 == 0x14) {
              uVar12 = uVar14 * (uVar9 >> 1) + uVar12;
            }
            else {
              uVar9 = (uint)(byte)(bVar3 - 7);
              if (uVar9 < 4) {
                if (uVar9 == 3) {
                  iVar5 = 0x400;
                }
                else {
                  iVar5 = *(int *)(uVar9 * 4 + 0x2cd812a8);
                }
                uVar12 = uVar12 + iVar5;
              }
            }
            if (uVar12 <= uRam00016699) {
              uVar12 = bRam0001668e - 7 & 0xff;
              if (uVar12 < 4) {
                iVar5 = *(int *)(uVar12 * 4 + 0x2cd81298);
              }
              else {
                iVar5 = 0;
              }
              if (uRam00016695 < uVar8) {
                iVar6 = (uVar14 - 1) * (uint)uRam00016695 + iVar5 + iRam0001669d;
                iVar5 = iRam0001669d + uVar8 * (uVar14 - 1) + iVar5;
                if (uVar14 != 0) {
                  uVar12 = 0;
                  do {
                    FUN_0c17a208(iVar5,iVar6,uVar16);
                    uVar12 = uVar12 + 1;
                    iVar5 = iVar5 - uVar8;
                    iVar6 = iVar6 - (uint)uRam00016695;
                  } while (uVar14 != uVar12);
                }
              }
              else {
                iVar5 = iRam0001669d + iVar5;
                if (uVar14 != 0) {
                  uVar12 = 0;
                  iVar6 = iVar5;
                  do {
                    FUN_0c17a208(iVar6,iVar5,uVar16);
                    uVar12 = uVar12 + 1;
                    iVar6 = iVar6 + uVar8;
                    iVar5 = iVar5 + (uint)uRam00016695;
                  } while (uVar14 != uVar12);
                }
              }
              iVar5 = iRam000166a5;
              uRam00016695 = (ushort)uVar8;
              if (*(int *)(iRam000166a5 + 0x10) == 0) {
                return 1;
              }
              FUN_0c172d78(auStack_90,0,0,uRam00016691 - 1);
              (**(code **)(iVar5 + 0x10))(0x1668d,auStack_90);
              return 1;
            }
          }
        }
      }
      return 0;
    }
    iVar5 = FUN_0c146bd8(param_3,*param_4,param_4[1]);
  }
  if (param_2 == (int *)0x0) {
    uVar12 = (uint)*(ushort *)(param_1 + 6);
    if ((*(short *)(param_1 + 4) == 0) || (uVar12 == 0)) {
      iVar6 = 0;
      FUN_0c175ce8(3,0x2cbdaad0,0x1b0,0x2cd81300);
      uVar12 = (uint)*(ushort *)(param_1 + 6);
      cVar4 = *(char *)(param_1 + 1);
    }
    else {
      cVar4 = *(char *)(param_1 + 1);
      iVar6 = *(int *)(param_1 + 0x10);
      if ((byte)(cVar4 - 7) < 4) {
        iVar15 = 0;
        iVar13 = uVar12 - 1;
        iVar6 = iVar6 + *(int *)((uint)(byte)(cVar4 - 7) * 4 + 0x2cd81298);
        goto LAB_0c146df4;
      }
    }
    iVar15 = 0;
    iVar13 = uVar12 - 1;
  }
  else {
    iVar6 = FUN_0c146bd8(param_1,*param_2,param_2[1]);
    iVar15 = param_2[1];
    iVar13 = param_2[3];
    cVar4 = *(char *)(param_1 + 1);
  }
LAB_0c146df4:
  uVar1 = *(ushort *)(param_3 + 8);
  uVar2 = *(ushort *)(param_1 + 8);
  iVar7 = FUN_0c174ca4(cVar4);
  iVar10 = iVar7 * uStack_40;
  for (; iVar15 <= iVar13; iVar15 = iVar15 + 1) {
    iVar7 = FUN_0c17a1e8(iVar6,iVar5,iVar10 + 7 >> 3);
    iVar6 = iVar6 + (uint)uVar2;
    iVar5 = iVar5 + (uint)uVar1;
  }
  iVar5 = *(int *)(param_1 + 0x18);
  pcVar11 = *(code **)(iVar5 + 0x10);
  if (pcVar11 != (code *)0x0) {
    if (param_2 == (int *)0x0) {
      FUN_0c172d78(aiStack_38,0,0,*(ushort *)(param_1 + 4) - 1);
      param_2 = aiStack_38;
      pcVar11 = *(code **)(iVar5 + 0x10);
    }
    iVar7 = (*pcVar11)(param_1,param_2);
  }
  return iVar7;
}


