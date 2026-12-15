// FUN_0c955550 @ 0xc955550  (thumb)

int FUN_0c955550(int *param_1,int param_2,char *param_3,ushort *param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  char cStack_45;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  char *pcStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_44 = 0x1010060;
  uStack_3c = 0;
  pcStack_38 = (char *)0x0;
  iStack_34 = 0;
  uStack_30 = 0;
  uStack_40 = 0;
  uStack_2c = 0;
  FUN_0ca4ef40(6,0,0x2cce942c,0x2ce0d838,0x2cc740cc);
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cce9448,0x2ce0d838,0x2cc740cc);
    return 1;
  }
  iVar3 = *param_1;
  if (*(char *)(param_2 + 0x50) != '\0') {
LAB_0c95559a:
    do {
      FUN_0c9fdf8c(5000);
      cStack_45 = '\0';
      iVar2 = FUN_0c9576e8(*param_1 + 0x10,0x2cbd8258);
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cce9320,0x2ce0d814,0x2cc740cc);
LAB_0c9557d8:
        FUN_0ca4ef40(3,0,0x2cce9460,0x2ce0d838,0x2cc740cc);
        return 1;
      }
      iVar2 = FUN_0c957540(iVar2,&cStack_45);
      if (iVar2 < 0) goto LAB_0c9557d8;
      if (cStack_45 != '\0') {
        uStack_3c = CONCAT22(1,*(undefined2 *)(iVar3 + 8));
        uStack_40 = *(undefined4 *)(iVar3 + 0xc);
        iStack_34 = 3;
        pcStack_38 = param_3;
        if ((char)param_1[0x10] == '\0') {
          iVar2 = FUN_0c94b950(*param_1 + 4,&uStack_40,1);
          if (iVar2 < 0) {
            if ((char)param_1[0x10] == '\0') {
              iVar3 = FUN_0c94b9c0(*param_1 + 4);
              if (-1 < iVar3) {
                FUN_0ca4ef40(4,0,0x2cce9394,0x2ce0d84c,0x2cc740cc);
                goto LAB_0c955718;
              }
            }
            else {
              iVar3 = -5;
            }
            FUN_0ca4ef40(3,0,0x2cce9370,0x2ce0d84c,0x2cc740cc,iVar3);
          }
          else if (iVar2 == 0) {
            uVar5 = (uint)(byte)pcStack_38[2];
            FUN_0ca4ef40(6,0,0x2cce94a4,0x2ce0d838,0x2cc740cc,uVar5);
            pbVar1 = (byte *)(pcStack_38 + 2);
            uVar8 = *pbVar1 + 3 + (uint)*(byte *)(param_2 + 0x51);
            uVar7 = (ushort)uVar8;
            if (*param_4 < uVar8) {
              FUN_0ca4ef40(3,0,0x2cce94cc,0x2ce0d838,0x2cc740cc,uVar8);
              return 1;
            }
            pcStack_38 = pcStack_38 + 3;
            iStack_34 = (uint)*pbVar1 + (uint)*(byte *)(param_2 + 0x51);
            uVar6 = uVar5;
            if ((char)param_1[0x10] == '\0') {
              iVar2 = FUN_0c94b950(*param_1 + 4,&uStack_40,1);
              if (iVar2 < 0) {
                if ((char)param_1[0x10] == '\0') {
                  uVar6 = FUN_0c94b9c0(*param_1 + 4);
                  if (-1 < (int)uVar6) {
                    FUN_0ca4ef40(4,0,0x2cce9394,0x2ce0d84c,0x2cc740cc,uVar5);
                    uVar6 = uVar5;
                    goto LAB_0c95574a;
                  }
                }
                else {
                  uVar6 = 0xfffffffb;
                }
                FUN_0ca4ef40(3,0,0x2cce9370,0x2ce0d84c,0x2cc740cc,uVar6);
              }
              else {
                uVar6 = uVar5;
                if (iVar2 == 0) {
                  FUN_0ca4ef40(6,0,0x2cce9510,0x2ce0d838,0x2cc740cc,uVar8);
                  uVar5 = 0;
                  do {
                    uVar6 = (uint)(byte)param_3[uVar5];
                    uVar5 = uVar5 + 1 & 0xff;
                    FUN_0ca4ef40(6,0,0x2cce93b4,0x2ce0d838,0x2cc740cc,uVar6);
                  } while (uVar5 < uVar8);
                  iVar2 = FUN_0ca4ed90(param_3,&uStack_44,4);
                  if (iVar2 != 0) {
                    if (*(int *)(param_2 + 4) == 1) {
                      if (*param_3 == '@') {
                        if (0xfd < (byte)param_3[3]) {
                          FUN_0ca4ef40(6,0,0x2cce9588,0x2ce0d838,0x2cc740cc,param_3[3]);
                          goto LAB_0c9557c4;
                        }
                      }
                      else if (*param_3 == -0x5b) {
                        FUN_0ca4ef40(6,0,0x2cce95bc,0x2ce0d838,0x2cc740cc,uVar6);
                        goto LAB_0c9557c4;
                      }
                    }
                    iVar2 = 0;
                    goto LAB_0c9555f0;
                  }
                  if (*(int *)(param_2 + 4) != 1) {
                    FUN_0ca4ef40(6,0,0x2cce955c,0x2ce0d838,0x2cc740cc,uVar6);
                    *param_4 = 0;
                    return 1;
                  }
                  FUN_0ca4ef40(6,0,0x2cce9530,0x2ce0d838,0x2cc740cc,uVar6);
                  if (*(char *)(param_2 + 0x50) == '\0') {
                    iVar2 = 0;
                    break;
                  }
                  goto LAB_0c95559a;
                }
              }
            }
LAB_0c95574a:
            FUN_0ca4ef40(3,0,0x2cce94f0,0x2ce0d838,0x2cc740cc,uVar6);
            return 1;
          }
        }
LAB_0c955718:
        FUN_0ca4ef40(3,0,0x2cce9480,0x2ce0d838,0x2cc740cc);
        return 1;
      }
      FUN_0ca4ef40(6,0,0x2cce95e8,0x2ce0d838,0x2cc740cc);
      iVar2 = 1;
      cVar4 = *(char *)(param_2 + 0x50) + -1;
      *(char *)(param_2 + 0x50) = cVar4;
      uVar7 = 0;
    } while (cVar4 != '\0');
    if (iVar2 == 0) goto LAB_0c9555f0;
  }
LAB_0c9557c4:
  iVar2 = 1;
  uVar7 = 0;
LAB_0c9555f0:
  *param_4 = uVar7;
  return iVar2;
}


