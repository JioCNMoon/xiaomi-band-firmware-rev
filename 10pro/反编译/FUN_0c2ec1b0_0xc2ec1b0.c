// FUN_0c2ec1b0 @ 0xc2ec1b0  (thumb)

void FUN_0c2ec1b0(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  
  iVar4 = *param_1;
  iVar5 = iVar4 + 0x58;
  do {
    fusion_center_page_control_next(iVar5);
    piVar3 = *(int **)(iVar4 + 0x50);
    if (piVar3 == (int *)(iVar4 + 0x4c)) {
      FUN_0c21cdc4(iVar5);
      return;
    }
    iVar1 = *piVar3;
    *(int *)piVar3[1] = iVar1;
    *(int *)(iVar1 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
    FUN_0c21cdc4(iVar5);
    uVar2 = piVar3[3];
    if (uVar2 < 0x106) goto LAB_0c2ec242;
    if (uVar2 < 0x115) {
LAB_0c2ec2b6:
      pcVar6 = (code *)&UNK_0c3ab819;
LAB_0c2ec2ba:
      (*pcVar6)(0,0xffffffff,piVar3[2],piVar3 + 3,0);
    }
    else {
      if (uVar2 < 0x1010001) {
        if (0x116 < uVar2) {
          if (uVar2 < 0x119) {
LAB_0c2ec2d6:
            pcVar6 = (code *)&UNK_0c3abf55;
          }
          else if (uVar2 < 0x167) {
            if (uVar2 < 0x121) goto LAB_0c2ec242;
            if (uVar2 < 0x12d) {
LAB_0c2ec2d0:
              pcVar6 = (code *)&UNK_0c3ad0ed;
            }
            else {
              if (uVar2 < 0x12f) goto LAB_0c2ec242;
              if (uVar2 < 0x13a) {
LAB_0c2ec2dc:
                pcVar6 = (code *)&UNK_0c3ad8b5;
              }
              else {
                if (5 < uVar2 - 0x155) goto LAB_0c2ec242;
LAB_0c2ec2fa:
                pcVar6 = (code *)&UNK_0c3ade9d;
              }
            }
          }
          else if (uVar2 < 0x16a) {
LAB_0c2ec2ca:
            pcVar6 = (code *)&UNK_0c3ae6d5;
          }
          else {
            if ((uVar2 < 0x16c) || (0x16d < uVar2)) goto LAB_0c2ec242;
LAB_0c2ec2b0:
            pcVar6 = (code *)&UNK_0c3af071;
          }
          goto LAB_0c2ec2ba;
        }
      }
      else {
        if (uVar2 < 0x101ffff) goto LAB_0c2ec2b6;
        if (0x1050000 < uVar2) {
          if (uVar2 < 0x105ffff) goto LAB_0c2ec2d6;
          if (0x1060000 < uVar2) {
            if (uVar2 < 0x106ffff) goto LAB_0c2ec2ca;
            if (uVar2 < 0x1190001) {
              if (0x1160000 < uVar2) {
                if (uVar2 < 0x116ffff) goto LAB_0c2ec2b0;
                if ((0x1170000 < uVar2) && (uVar2 < 0x117ffff)) goto LAB_0c2ec2fa;
              }
            }
            else {
              if (uVar2 < 0x119ffff) goto LAB_0c2ec2d0;
              if ((0x11a0000 < uVar2) && (uVar2 < 0x11affff)) goto LAB_0c2ec2dc;
            }
          }
        }
      }
LAB_0c2ec242:
      iVar1 = FUN_0c3042a4(3);
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cb52fb4,0x2ccfe838,piVar3[3]);
      }
    }
    aod_alarm_cb(piVar3);
  } while( true );
}


