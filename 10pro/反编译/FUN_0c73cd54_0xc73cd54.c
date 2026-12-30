// FUN_0c73cd54 @ 0xc73cd54  (thumb)

void FUN_0c73cd54(int param_1,int param_2,short *param_3)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  short *psVar5;
  undefined4 *puVar6;
  uint uVar7;
  ushort uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  short *psVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  
  FUN_0c733470(param_3);
  if ((param_1 == 0) || (iVar3 = FUN_0c7358a4(0), iVar3 == 0)) {
    if (param_3 == (short *)0x0) {
      return;
    }
  }
  else {
    piVar4 = (int *)FUN_0c73af4c(iVar3,param_3[6]);
    if (piVar4 != (int *)0x0) {
      iVar13 = piVar4[1];
      if (param_2 == 1) {
        uVar2 = param_3[1];
        cVar1 = (char)param_3[2];
        psVar5 = *(short **)(*piRam2013bdb4 + 0x20);
        uVar8 = uVar2;
        if (psVar5 != (short *)0x0) {
          do {
            if (((*psVar5 == *param_3) && ((char)psVar5[2] == cVar1)) &&
               (((uVar2 ^ psVar5[1]) & 0x20) == 0)) {
              uVar8 = uVar2 | psVar5[1];
              break;
            }
            psVar5 = *(short **)(psVar5 + -4);
          } while (psVar5 != (short *)0x0);
        }
        if (cVar1 == '\x01') {
          uVar8 = uVar8 & 0xfff9;
        }
        else if ((cVar1 == '\x02') && (*param_3 == 1)) {
          uVar8 = 0;
        }
        else {
          uVar7 = *(uint *)(iVar3 + 0x8c);
          if ((uVar2 & 0x20) == 0) {
            uVar8 = uVar8 & 0xfffd;
          }
          if ((~uVar7 & 0x406000) == 0) {
            uVar8 = uVar8 | 0x1d;
          }
          else {
            if ((uVar7 & 0x6000) != 0x6000) {
              uVar8 = uVar8 & 0xffef;
            }
            if ((((int)((uint)*(byte *)(iVar13 + 0x58) << 0x1c) < 0) || (psVar5 != (short *)0x0)) &&
               ((int)(uVar7 << 0x12) < 0)) {
              uVar8 = uVar8 | 5;
            }
          }
        }
        param_3[1] = uVar8;
        FUN_0c72ac34(iVar13 + 0x1c,param_3);
        if ((int)((uint)*(ushort *)(iVar13 + 0x24) << 0x1f) < 0) {
          puVar6 = (undefined4 *)FUN_0c72ac14(0x10);
          uVar10 = 0x10002;
        }
        else {
          puVar6 = (undefined4 *)FUN_0c72ac14(0x10);
          uVar10 = 0x10001;
        }
        uVar14 = *(undefined4 *)param_3;
        uVar12 = *(undefined4 *)(param_3 + 2);
        uVar9 = *(undefined4 *)(param_3 + 6);
        puVar6[2] = *(undefined4 *)(param_3 + 4);
        *puVar6 = uVar14;
        puVar6[1] = uVar12;
        puVar6[3] = uVar9;
        (*(code *)puVar6[2])(puVar6,uVar10);
        if (*(short **)(iVar13 + 0x1c) != param_3) {
          return;
        }
        FUN_0c73c85c(piVar4);
        return;
      }
      psVar5 = *(short **)(iVar13 + 0x1c);
      if (psVar5 != (short *)0x0) {
        psVar11 = psVar5;
        do {
          if (((*psVar11 == *param_3) && ((char)psVar11[2] == (char)param_3[2])) &&
             (uVar2 = psVar11[1], uVar8 = param_3[1], ((uVar2 ^ uVar8) & 0x20) == 0)) {
            if (psVar5 == psVar11) {
              FUN_0c72acd0(iVar13 + 0x1c);
              if (*(short *)(iVar13 + 0x24) < 0) {
                *(ushort *)(iVar13 + 0x24) =
                     (ushort)(((uint)*(ushort *)(iVar13 + 0x24) << 0x11) >> 0x11);
                iVar3 = *piVar4;
                if (iVar3 != 0) {
                  puVar6 = (undefined4 *)ctrl_data_init(0x16);
                  uVar10 = *(undefined4 *)(iVar3 + 0x78);
                  *puVar6 = *(undefined4 *)(iVar3 + 0x74);
                  puVar6[1] = uVar10;
                  FUN_0c735c58(piVar4[1],puVar6 + 2);
                  *(short *)(puVar6 + 4) = (short)piVar4[2];
                  *(char *)(puVar6 + 5) = (char)psVar11[2];
                  *(short *)((int)puVar6 + 0x12) = *psVar11;
                  FUN_0c736ae4(iVar3,(uVar2 ^ uVar8) & 0x20,puVar6,0x16,0x72);
                }
              }
              FUN_0c73c85c(piVar4);
            }
            else {
              FUN_0c72ad28(iVar13 + 0x1c,psVar11);
            }
            status_init(psVar11 + -4);
            break;
          }
          psVar11 = *(short **)(psVar11 + -4);
        } while (psVar11 != (short *)0x0);
      }
      param_3[4] = 0;
      param_3[5] = 0;
      goto LAB_0c73cdd2;
    }
  }
  if (*(code **)(param_3 + 4) != (code *)0x0) {
    (**(code **)(param_3 + 4))(param_3,0x12);
    return;
  }
LAB_0c73cdd2:
  status_init(param_3 + -4);
  return;
}


