// FUN_0c1f3834 @ 0xc1f3834  (thumb)

int FUN_0c1f3834(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  char cStack_41;
  char acStack_40 [8];
  char cStack_38;
  uint uStack_34;
  
  piVar1 = (int *)ps_record_2(1,0x260);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cbd4080);
    return -0xc;
  }
  piVar1[1] = -1;
  piVar1[7] = -1;
  piVar1[0xd] = -1;
  iVar2 = FUN_0ca284b8(0x2cbd4074,3);
  *piVar1 = iVar2;
  if (iVar2 < 0) {
    FUN_0ca4ef40(3,0,0x2cbd40a8,0x2cbd4074);
    piVar4 = (int *)FUN_0ca40254();
    iVar2 = -*piVar4;
  }
  else {
    iVar2 = FUN_0c28756c(0x2cd80ea8,0);
    piVar1[1] = iVar2;
    iVar2 = FUN_0c28756c(0x2cd80e50,0);
    piVar1[7] = iVar2;
    iVar2 = FUN_0c28756c(0x2cd93e0c,0);
    piVar1[0xd] = iVar2;
    if (piVar1[1] < 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = 1;
      iVar5 = piVar1[7];
      piVar1[2] = 1;
      if (-1 < iVar5) {
        if (iVar2 < 0) {
          iVar5 = 2;
        }
        piVar1[8] = 1;
        iVar6 = iVar5;
        if (iVar2 >= 0) {
          piVar1[0xe] = 1;
          FUN_0ca4ef40(6,0,0x2cbd40f4,3);
          do {
            while (iVar2 = FUN_0ca28754(piVar1 + 1,3,0xffffffff), -1 < iVar2) {
              if ((piVar1[3] << 0x1f < 0) &&
                 (uVar7 = (uint)uRam2cd80eac, uVar3 = FUN_0c28759c(piVar1[1],acStack_40,uVar7),
                 uVar3 == uVar7)) {
                uVar3 = uStack_34;
                if (uStack_34 != 0) {
                  uVar3 = 1;
                }
                cStack_41 = (char)uVar3;
                if (*(byte *)(piVar1 + 0x13) == uVar3) goto LAB_0c1f38da;
                *(char *)(piVar1 + 0x13) = cStack_41;
                FUN_0ca27b7c(*piVar1,0x92a,&cStack_41);
                FUN_0ca4ef40(6,0,0x2cbd4140,cStack_41);
                iVar2 = piVar1[9];
              }
              else {
LAB_0c1f38da:
                iVar2 = piVar1[9];
              }
              if ((iVar2 << 0x1f < 0) &&
                 (uVar7 = (uint)uRam2cd80e54, uVar3 = FUN_0c28759c(piVar1[7],acStack_40,uVar7),
                 uVar3 == uVar7)) {
                cStack_41 = cStack_38;
                if (*(char *)((int)piVar1 + 0x4d) != cStack_38) {
                  *(char *)((int)piVar1 + 0x4d) = cStack_38;
                  FUN_0ca27b7c(*piVar1,0x924,&cStack_41);
                  FUN_0ca4ef40(6,0,0x2cbd415c,cStack_41);
                }
              }
              if (piVar1[0xf] << 0x1f < 0) {
                iVar2 = 0;
                fVar8 = 0.0;
                do {
                  uVar3 = FUN_0c28759c(piVar1[0xd],piVar1 + 0x14,0x200);
                  if (((int)uVar3 < 1) || (uVar3 = uVar3 >> 5, uVar3 == 0)) break;
                  fVar8 = fVar8 + (float)piVar1[0x18];
                  if (uVar3 == 1) {
                    iVar2 = iVar2 + 1;
                    break;
                  }
                  fVar8 = fVar8 + (float)piVar1[0x20];
                  if (uVar3 == 2) {
                    iVar2 = iVar2 + 2;
                    break;
                  }
                  fVar8 = fVar8 + (float)piVar1[0x28];
                  if (uVar3 == 3) {
                    iVar2 = iVar2 + 3;
                    break;
                  }
                  fVar8 = fVar8 + (float)piVar1[0x30];
                  if (uVar3 == 4) {
                    iVar2 = iVar2 + 4;
                    break;
                  }
                  fVar8 = fVar8 + (float)piVar1[0x38];
                  if (uVar3 == 5) {
                    iVar2 = iVar2 + 5;
                    break;
                  }
                  fVar8 = fVar8 + (float)piVar1[0x40];
                  if (uVar3 == 6) {
                    iVar2 = iVar2 + 6;
                    break;
                  }
                  fVar8 = fVar8 + (float)piVar1[0x48];
                  if (uVar3 == 7) {
                    iVar2 = iVar2 + 7;
                    break;
                  }
                  fVar8 = fVar8 + (float)piVar1[0x50];
                  if (uVar3 == 8) {
                    iVar2 = iVar2 + 8;
                    break;
                  }
                  fVar8 = fVar8 + (float)piVar1[0x58];
                  if (uVar3 == 9) {
                    iVar2 = iVar2 + 9;
                    break;
                  }
                  fVar8 = fVar8 + (float)piVar1[0x60];
                  if (uVar3 == 10) {
                    iVar2 = iVar2 + 10;
                    break;
                  }
                  fVar8 = fVar8 + (float)piVar1[0x68];
                  if (uVar3 == 0xb) {
                    iVar2 = iVar2 + 0xb;
                    break;
                  }
                  fVar8 = fVar8 + (float)piVar1[0x70];
                  if (uVar3 == 0xc) {
                    iVar2 = iVar2 + 0xc;
                    break;
                  }
                  fVar8 = fVar8 + (float)piVar1[0x78];
                  if (uVar3 == 0xd) {
                    iVar2 = iVar2 + 0xd;
                    break;
                  }
                  fVar8 = fVar8 + (float)piVar1[0x80];
                  if (uVar3 == 0xe) {
                    iVar2 = iVar2 + 0xe;
                    break;
                  }
                  fVar8 = fVar8 + (float)piVar1[0x88];
                  if (uVar3 == 0xf) {
                    iVar2 = iVar2 + 0xf;
                    break;
                  }
                  fVar8 = fVar8 + (float)piVar1[0x90];
                  iVar2 = iVar2 + uVar3;
                } while (uVar3 == 0x10);
                if (0 < iVar2) {
                  fVar8 = fVar8 / (float)(longlong)iVar2;
                  acStack_40[0] = (char)piVar1[0x94];
                  if ((fVar8 < -11.0 != NAN(fVar8)) || (-5.0 < fVar8)) {
                    piVar1[0x95] = 0;
                    if ((acStack_40[0] != '\0') &&
                       (iVar2 = piVar1[0x96], piVar1[0x96] = iVar2 + 1, 1 < iVar2 + 1)) {
                      acStack_40[0] = '\0';
                      *(undefined1 *)(piVar1 + 0x94) = 0;
                      piVar1[0x96] = 0;
                    }
                  }
                  else {
                    piVar1[0x96] = 0;
                    if ((acStack_40[0] == '\0') &&
                       (iVar2 = piVar1[0x95], piVar1[0x95] = iVar2 + 1, 4 < iVar2 + 1)) {
                      acStack_40[0] = '\x01';
                      piVar1[0x95] = 0;
                      *(undefined1 *)(piVar1 + 0x94) = 1;
                    }
                  }
                  if (*(char *)((int)piVar1 + 0x4e) != acStack_40[0]) {
                    *(char *)((int)piVar1 + 0x4e) = acStack_40[0];
                    FUN_0ca27b7c(*piVar1,0x925,acStack_40);
                    FUN_0ca4ef40(6,0,0x2cbd4174,acStack_40[0]);
                  }
                }
              }
            }
            piVar4 = (int *)FUN_0ca40254();
          } while (*piVar4 == 4);
          piVar4 = (int *)FUN_0ca40254();
          iVar2 = -*piVar4;
          FUN_0ca4ef40(3,0,0x2cbd4120,iVar2);
          goto LAB_0c1f3a7c;
        }
      }
    }
    FUN_0ca4ef40(3,0,0x2cbd40c8,iVar6);
    iVar2 = -2;
  }
LAB_0c1f3a7c:
  if (-1 < piVar1[1]) {
    FUN_0c2874e0();
  }
  if (-1 < piVar1[7]) {
    FUN_0c2874e0();
  }
  if (-1 < piVar1[0xd]) {
    FUN_0c2874e0();
  }
  if (-1 < *piVar1) {
    FUN_0ca2661c();
  }
  FUN_0ca57f88(piVar1);
  return iVar2;
}


