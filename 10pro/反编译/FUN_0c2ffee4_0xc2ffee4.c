// FUN_0c2ffee4 @ 0xc2ffee4  (thumb)

void FUN_0c2ffee4(undefined1 *param_1)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  ushort uVar8;
  int iVar9;
  short *psVar10;
  undefined1 *puVar11;
  code *pcVar12;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  FUN_0c129b1c(0x20104708);
  uVar4 = uRam20104728;
  uVar3 = uRam20104724;
  if (cRam20104704 != '\0') {
    switch(*param_1) {
    case 0:
      uStack_34 = CONCAT22(uStack_34._2_2_,*(undefined2 *)(param_1 + 4)) & 0xffffff00;
      iVar5 = FUN_0c2e935c(uRam20104724,&UNK_0c3bf2f1,&uStack_34);
      if (iVar5 != 0) {
        if ((*(int *)(iVar5 + 0x2c) == 0) ||
           (pcVar12 = *(code **)(*(int *)(iVar5 + 0x2c) + 0xc), pcVar12 == (code *)0x0)) {
          iVar5 = FUN_0c3042a4(7);
          if (iVar5 != 0) {
            FUN_0c130d20(7,0x2cb56620,0x2ccffd78);
          }
        }
        else {
          (*pcVar12)(iVar5,param_1[6],*(ushort *)(param_1 + 4) ^ *(ushort *)(iVar5 + 4));
        }
      }
      break;
    case 1:
      uStack_34 = CONCAT22(uStack_34._2_2_,*(undefined2 *)(param_1 + 4)) & 0xffffff00;
      iVar5 = FUN_0c2e935c(uRam20104724,&UNK_0c3bf2f1,&uStack_34);
      if (iVar5 != 0) {
        uStack_34 = CONCAT22(uStack_34._2_2_,*(undefined2 *)(param_1 + 4));
        iVar6 = FUN_0c2e935c(*(undefined4 *)(iVar5 + 0x30),&UNK_0c3bf2c9,&uStack_34);
        if (iVar6 != 0) {
          getnameinfo(*(undefined4 *)(iVar5 + 0x30),iVar6);
        }
        if ((*(int *)(iVar5 + 0x2c) == 0) ||
           (pcVar12 = *(code **)(*(int *)(iVar5 + 0x2c) + 0x10), pcVar12 == (code *)0x0)) {
          iVar5 = FUN_0c3042a4(7);
          if (iVar5 != 0) {
            FUN_0c130d20(7,0x2cb56644,0x2ccffd78);
          }
        }
        else {
          (*pcVar12)(iVar5,param_1[6],*(ushort *)(param_1 + 4) ^ *(ushort *)(iVar5 + 4));
        }
      }
      break;
    case 2:
      puVar11 = param_1 + 4;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      cVar1 = param_1[0xc];
      uStack_24 = 0;
      FUN_0c2e8f68(puVar11,&uStack_34);
      iVar5 = FUN_0c3042a4(6);
      if (iVar5 != 0) {
        FUN_0c130d20(6,0x2cb56668,&uStack_34,cVar1);
      }
      uVar3 = uRam20104724;
      if (cVar1 == '\x02') {
        for (iVar5 = FUN_0c2e920c(uRam20104724); iVar5 != 0; iVar5 = FUN_0c2e922c(uVar3,iVar5)) {
          iVar6 = FUN_0c2e9250(iVar5);
          if ((*(int *)(iVar6 + 0x2c) != 0) &&
             (pcVar12 = *(code **)(*(int *)(iVar6 + 0x2c) + 4), pcVar12 != (code *)0x0)) {
            (*pcVar12)(iVar6,puVar11);
          }
        }
      }
      else if (cVar1 == '\0') {
        for (iVar5 = FUN_0c2e920c(uRam20104724); iVar5 != 0; iVar5 = FUN_0c2e922c(uVar3,iVar5)) {
          iVar6 = FUN_0c2e9250(iVar5);
          if ((*(int *)(iVar6 + 0x2c) != 0) &&
             (pcVar12 = *(code **)(*(int *)(iVar6 + 0x2c) + 8), pcVar12 != (code *)0x0)) {
            (*pcVar12)(iVar6,puVar11);
          }
        }
      }
      break;
    case 3:
      uStack_34 = CONCAT22(uStack_34._2_2_,*(undefined2 *)(param_1 + 10)) & 0xffffff00;
      iVar5 = FUN_0c2e935c(uRam20104724,&UNK_0c3bf2f1,&uStack_34);
      if (iVar5 != 0) {
        sVar2 = *(short *)(param_1 + 10);
        uStack_34 = CONCAT22(uStack_34._2_2_,sVar2);
        iVar6 = FUN_0c2e935c(*(undefined4 *)(iVar5 + 0x30),&UNK_0c3bf2c9,&uStack_34);
        if (iVar6 != 0) {
          psVar10 = (short *)(iVar6 + 8);
          if (0 < *(int *)(iVar6 + 4)) {
            iVar9 = 0;
            do {
              iVar9 = iVar9 + 1;
              if (*psVar10 == sVar2) {
                if ((char)psVar10[0x10] == '\0') {
                  FUN_0c2fd1b0(param_1 + 4,*(undefined4 *)(param_1 + 0xc),
                               *(undefined4 *)(psVar10 + 0x18),psVar10[0x16]);
                }
                else if (*(code **)(psVar10 + 0x12) != (code *)0x0) {
                  (**(code **)(psVar10 + 0x12))
                            (iVar5,param_1 + 4,*(ushort *)(param_1 + 10) ^ *(ushort *)(iVar5 + 4),
                             *(undefined4 *)(param_1 + 0xc));
                }
                break;
              }
              psVar10 = psVar10 + 0x1a;
            } while (iVar9 != *(int *)(iVar6 + 4));
          }
        }
      }
      break;
    case 4:
      uStack_34 = CONCAT22(uStack_34._2_2_,*(undefined2 *)(param_1 + 10)) & 0xffffff00;
      iVar5 = FUN_0c2e935c(uRam20104724,&UNK_0c3bf2f1,&uStack_34);
      if (iVar5 != 0) {
        sVar2 = *(short *)(param_1 + 10);
        uStack_34 = CONCAT22(uStack_34._2_2_,sVar2);
        iVar6 = FUN_0c2e935c(*(undefined4 *)(iVar5 + 0x30),&UNK_0c3bf2c9,&uStack_34);
        if (iVar6 != 0) {
          psVar10 = (short *)(iVar6 + 8);
          if (0 < *(int *)(iVar6 + 4)) {
            iVar9 = 0;
            do {
              iVar9 = iVar9 + 1;
              if (*psVar10 == sVar2) {
                FUN_0c2fd1b0(param_1 + 4,*(undefined4 *)(param_1 + 0xc),0);
                if ((char)psVar10[0x10] == '\0') {
                  if (*(int *)(psVar10 + 0x18) != 0) {
                    uVar8 = *(ushort *)(param_1 + 0x12);
                    if ((ushort)psVar10[0x16] <= *(ushort *)(param_1 + 0x12)) {
                      uVar8 = psVar10[0x16];
                    }
                    *(ushort *)(param_1 + 0x12) = uVar8;
                    func_0x0c4c8db0(*(undefined4 *)(psVar10 + 0x18),param_1 + 0x14);
                  }
                }
                else if (*(code **)(psVar10 + 0x14) != (code *)0x0) {
                  (**(code **)(psVar10 + 0x14))
                            (iVar5,param_1 + 4,*(ushort *)(param_1 + 10) ^ *(ushort *)(iVar5 + 4),
                             param_1 + 0x14,*(undefined2 *)(param_1 + 0x12),
                             *(undefined2 *)(param_1 + 0x10));
                }
                break;
              }
              psVar10 = psVar10 + 0x1a;
            } while (*(int *)(iVar6 + 4) != iVar9);
          }
        }
      }
      break;
    case 5:
      iVar5 = FUN_0c2e920c(uRam20104724);
      if (iVar5 != 0) {
        do {
          iVar6 = FUN_0c2e9250(iVar5);
          if ((*(int *)(iVar6 + 0x2c) != 0) &&
             (pcVar12 = *(code **)(*(int *)(iVar6 + 0x2c) + 0x18), pcVar12 != (code *)0x0)) {
            (*pcVar12)(iVar6,param_1 + 4,*(undefined4 *)(param_1 + 0xc));
          }
          iVar5 = FUN_0c2e922c(uVar3,iVar5);
        } while (iVar5 != 0);
      }
      break;
    case 6:
      uStack_34 = CONCAT22(uStack_34._2_2_,*(undefined2 *)(param_1 + 10)) & 0xffffff00;
      iVar5 = FUN_0c2e935c(uRam20104724,&UNK_0c3bf2f1,&uStack_34);
      if (iVar5 != 0) {
        if ((*(int *)(iVar5 + 0x2c) == 0) ||
           (pcVar12 = *(code **)(*(int *)(iVar5 + 0x2c) + 0x14), pcVar12 == (code *)0x0)) {
          iVar5 = FUN_0c3042a4(7);
          if (iVar5 != 0) {
            FUN_0c130d20(7,0x2cb566a8,0x2ccffd78);
          }
        }
        else {
          (*pcVar12)(iVar5,param_1 + 4,param_1[0xc],
                     *(ushort *)(param_1 + 10) ^ *(ushort *)(iVar5 + 4));
        }
      }
      break;
    case 7:
      for (iVar5 = FUN_0c2e920c(uRam20104728); iVar5 != 0; iVar5 = FUN_0c2e922c(uVar4,iVar5)) {
        pcVar7 = (char *)FUN_0c2e9250(iVar5);
        if (*pcVar7 == '\x05') {
          iVar5 = *(int *)(*(int *)(pcVar7 + 4) + 0x2c);
          if ((iVar5 == 0) || (pcVar12 = *(code **)(iVar5 + 0x1c), pcVar12 == (code *)0x0)) {
            iVar5 = FUN_0c3042a4(7);
            if (iVar5 != 0) {
              FUN_0c130d20(7,0x2cb566cc,0x2ccffd78);
            }
          }
          else {
            (*pcVar12)(*(int *)(pcVar7 + 4),param_1 + 4,param_1[0xb],param_1[0xc]);
          }
LAB_0c2fff64:
          getnameinfo(uRam20104728,pcVar7);
          break;
        }
      }
      break;
    case 8:
      if (param_1[10] == '\0') {
        iVar5 = FUN_0c2e920c(uRam20104724);
        if (iVar5 != 0) {
          do {
            iVar6 = FUN_0c2e9250(iVar5);
            if ((*(int *)(iVar6 + 0x2c) != 0) &&
               (pcVar12 = *(code **)(*(int *)(iVar6 + 0x2c) + 0x20), pcVar12 != (code *)0x0)) {
              (*pcVar12)(iVar6,param_1 + 4,param_1[10],param_1[0xb],param_1[0xc]);
            }
            iVar5 = FUN_0c2e922c(uVar3,iVar5);
          } while (iVar5 != 0);
        }
      }
      else {
        for (iVar5 = FUN_0c2e920c(uRam20104728); iVar5 != 0; iVar5 = FUN_0c2e922c(uVar4,iVar5)) {
          pcVar7 = (char *)FUN_0c2e9250(iVar5);
          if (*pcVar7 == '\x06') {
            iVar5 = *(int *)(*(int *)(pcVar7 + 4) + 0x2c);
            if ((iVar5 == 0) || (pcVar12 = *(code **)(iVar5 + 0x20), pcVar12 == (code *)0x0)) {
              iVar5 = FUN_0c3042a4(7);
              if (iVar5 != 0) {
                FUN_0c130d20(7,0x2cb566f0,0x2ccffd78);
              }
            }
            else {
              (*pcVar12)(*(int *)(pcVar7 + 4),param_1 + 4,param_1[10],param_1[0xb],param_1[0xc]);
            }
            goto LAB_0c2fff64;
          }
        }
      }
      break;
    case 9:
      iVar5 = FUN_0c2e920c(uRam20104724);
      if (iVar5 != 0) {
        do {
          iVar6 = FUN_0c2e9250(iVar5);
          if ((*(int *)(iVar6 + 0x2c) != 0) &&
             (pcVar12 = *(code **)(*(int *)(iVar6 + 0x2c) + 0x24), pcVar12 != (code *)0x0)) {
            (*pcVar12)(iVar6,param_1 + 4,*(undefined2 *)(param_1 + 10),
                       *(undefined2 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 0xe));
          }
          iVar5 = FUN_0c2e922c(uVar3,iVar5);
        } while (iVar5 != 0);
      }
    }
  }
  FUN_0c144f08(0x20104708);
  FUN_0c2ff2a8(param_1);
  return;
}


