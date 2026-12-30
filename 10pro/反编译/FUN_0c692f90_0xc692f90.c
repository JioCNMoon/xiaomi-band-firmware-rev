// FUN_0c692f90 @ 0xc692f90  (thumb)

undefined4
FUN_0c692f90(int param_1,undefined4 param_2,int *param_3,int param_4,short param_5,
            undefined1 *param_6)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  char cStack_2f;
  short sStack_2e;
  int aiStack_2c [2];
  
  cStack_2f = '\0';
  aiStack_2c[0] = FUN_0c6943b0(param_2,(int)*(short *)(param_1 + 0x1a8));
  if (*(int *)(param_1 + 0x194) < aiStack_2c[0]) {
    uVar5 = 0xffffff1e;
  }
  else if (aiStack_2c[0] < *(int *)(param_1 + 0x19c)) {
    uVar5 = 0xffffff1d;
  }
  else {
    if (*(short *)(param_1 + 0x172) == 0) {
      *(undefined2 *)(param_1 + 0x172) = 1;
      iVar4 = FUN_0c6943ac((*(int *)(param_1 + 400) - *(int *)(param_1 + 0x19c)) * 0x33,9);
      iVar4 = iVar4 + *(int *)(param_1 + 0x19c);
      if ((aiStack_2c[0] < iVar4) && (*(short *)(param_1 + 0x4c) == 1)) {
        aiStack_2c[0] = iVar4;
      }
      *(int *)(param_1 + 0x18c) = aiStack_2c[0];
    }
    iVar4 = *(int *)(param_1 + 0x18c);
    if ((*(int *)(param_1 + 0x194) == aiStack_2c[0]) && (*(int *)(param_1 + 0x194) < iVar4)) {
      aiStack_2c[0] = iVar4;
    }
    if ((aiStack_2c[0] != iVar4) && (aiStack_2c[0] < *(int *)(param_1 + 0x1a0))) {
      aiStack_2c[0] = FUN_0c6943ac((*(int *)(param_1 + 400) - *(int *)(param_1 + 0x19c)) * 0x33,9);
      aiStack_2c[0] = aiStack_2c[0] + *(int *)(param_1 + 0x19c);
      *(int *)(param_1 + 0x18c) = aiStack_2c[0];
    }
    if (*(int *)(param_1 + 0x18c) != aiStack_2c[0]) {
      *(int *)(param_1 + 0x18c) = aiStack_2c[0];
    }
    if (*(int *)(param_1 + 400) < aiStack_2c[0]) {
      *(int *)(param_1 + 400) = aiStack_2c[0];
    }
    iVar4 = *(int *)(param_1 + 0x18c);
    FUN_0c692dfc(param_1,&cStack_2f);
    if (cStack_2f == '\x01') {
      uVar5 = FUN_0c6943ac(*(undefined4 *)(param_1 + 0xbc),3,param_1 + 0x114);
      uVar5 = FUN_0c6943c8(uVar5,7);
      *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(param_1 + 0x18c);
      *(undefined4 *)(param_1 + 0xbc) = uVar5;
      uVar5 = FUN_0c6943d8(0x7397,aiStack_2c[0] - *(int *)(param_1 + 0x19c));
      iVar6 = FUN_0c6943c0(uVar5,0xf);
      iVar6 = iVar6 + *(int *)(param_1 + 0x19c);
      iVar7 = iVar4 + -1;
      iVar8 = iVar7;
      if (iVar7 <= iVar6) {
        iVar8 = iVar4 + -2;
      }
      if (iVar6 < iVar7) {
        *(int *)(param_1 + 0x18c) = iVar6;
      }
      if (iVar7 <= iVar6) {
        *(int *)(param_1 + 0x18c) = iVar8;
      }
      aiStack_2c[0] = *(int *)(param_1 + 0x18c);
      if (aiStack_2c[0] < *(int *)(param_1 + 0x1a0)) {
        *param_6 = 1;
      }
      *(undefined2 *)(param_1 + 0x16e) = 0xff9c;
      *(undefined2 *)(param_1 + 0x17a) = 0;
      uVar1 = uRam2cd5468c;
      *(undefined4 *)(param_1 + 0xc0) = 0;
      *(undefined2 *)(param_1 + 0x178) = uVar1;
      *(undefined2 *)(param_1 + 0x170) = 0;
      *(undefined2 *)(param_1 + 0x17c) = 0;
      uVar1 = uRam2cd5468e;
      *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x6c);
      *(undefined2 *)(param_1 + 0x176) = uVar1;
      *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0x70);
    }
    FUN_0c692e54(param_1,aiStack_2c,param_1 + 0x114);
    FUN_0c692ee8(param_1);
    piVar9 = (int *)(param_1 + 0xec);
    do {
      piVar10 = piVar9 + 1;
      iVar6 = *piVar9;
      iVar8 = FUN_0c6943ac(iVar6 - *(int *)(param_1 + *(short *)(param_1 + 0x164) * 4 + 0xc4),3);
      *(int *)(param_1 + 0xb4) = iVar8 + *(int *)(param_1 + 0xb4);
      sVar2 = *(short *)(param_1 + 0x164) + 1;
      if (sVar2 == 10) {
        sVar2 = 0;
      }
      *(int *)(param_1 + *(short *)(param_1 + 0x164) * 4 + 0xc4) = iVar6;
      *(short *)(param_1 + 0x164) = sVar2;
      iVar8 = FUN_0c6943ac(iVar6 - *(int *)(param_1 + 0xb8),(int)sRam2cd54388);
      iVar8 = iVar8 + *(int *)(param_1 + 0xb8);
      *(int *)(param_1 + 0xb8) = iVar8;
      if (*(short *)(param_1 + 0x168) < param_4) {
        sVar2 = *(short *)(param_1 + 0x17a);
        if (sVar2 < 0xfa) {
          *(short *)(param_1 + 0x17a) = sVar2 + 2;
          if (*(int *)(param_1 + 0xc0) < iVar8) {
            *(int *)(param_1 + 0xc0) = iVar8;
          }
        }
        else if (sVar2 == 0xfa) {
          *(undefined2 *)(param_1 + 0x17a) = 0xfc;
          uVar5 = FUN_0c6943ac(*(undefined4 *)(param_1 + 0xc0),3);
          uVar5 = FUN_0c6943c8(uVar5,10);
          *(undefined4 *)(param_1 + 0xbc) = uVar5;
        }
        iVar8 = FUN_0c6943ac(*(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xbc),(int)sRam2cd54386);
        iVar8 = iVar8 + *(int *)(param_1 + 0xbc);
        *(int *)(param_1 + 0xbc) = iVar8;
        if (*(int *)(param_1 + 0x7c) < iVar8) {
          sVar2 = *(short *)(param_1 + 0x16e) + 2;
          *(short *)(param_1 + 0x16e) = sVar2;
          *(undefined2 *)(param_1 + 0x16c) = 0;
          *(undefined2 *)(param_1 + 0x170) = 0;
          if (*(short *)(param_1 + 0x176) < sVar2) {
            *(undefined2 *)(param_1 + 0x16e) = 0;
            uVar5 = FUN_0c6943ac(iVar8,6);
            uVar5 = FUN_0c6943c8(uVar5,0x35);
            *(undefined4 *)(param_1 + 0xbc) = uVar5;
            uVar5 = FUN_0c6943ac(*(int *)(param_1 + 400) * 0xf + *(int *)(param_1 + 0x18c),4);
            *(undefined4 *)(param_1 + 400) = uVar5;
            uVar5 = FUN_0c6942e8(uVar5,*(undefined4 *)(param_1 + 0x194));
            *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(param_1 + 0x18c);
            *(undefined4 *)(param_1 + 400) = uVar5;
            uVar5 = FUN_0c6943d8(0x799a,aiStack_2c[0] - *(int *)(param_1 + 0x19c));
            iVar8 = FUN_0c6943c0(uVar5,0xf);
            iVar6 = *(int *)(param_1 + 0x19c);
            iVar8 = iVar8 + iVar6;
            if (iVar4 <= iVar8) {
              iVar6 = iVar4 + -1;
            }
            if (iVar8 < iVar4) {
              *(int *)(param_1 + 0x18c) = iVar8;
            }
            if (iVar4 <= iVar8) {
              *(int *)(param_1 + 0x18c) = iVar6;
            }
            aiStack_2c[0] = *(int *)(param_1 + 0x18c);
            *(undefined2 *)(param_1 + 0x17a) = 0;
            *(undefined4 *)(param_1 + 0xc0) = 0;
          }
        }
        else if (*(int *)(param_1 + 0xac) < iVar8) {
          sVar2 = *(short *)(param_1 + 0x16e) + 2;
          *(short *)(param_1 + 0x16e) = sVar2;
          *(undefined2 *)(param_1 + 0x16c) = 0;
          *(undefined2 *)(param_1 + 0x170) = 0;
          if (*(short *)(param_1 + 0x178) < sVar2) {
            *(undefined2 *)(param_1 + 0x16e) = 0;
            uVar5 = FUN_0c6943ac(iVar8,6);
            uVar5 = FUN_0c6943c8(uVar5,0x35);
            *(undefined4 *)(param_1 + 0xbc) = uVar5;
            uVar5 = FUN_0c6943ac(*(int *)(param_1 + 400) * 0xf + *(int *)(param_1 + 0x18c),4);
            *(undefined4 *)(param_1 + 400) = uVar5;
            uVar5 = FUN_0c6942e8(uVar5,*(undefined4 *)(param_1 + 0x194));
            *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(param_1 + 0x18c);
            *(undefined4 *)(param_1 + 400) = uVar5;
            uVar5 = FUN_0c6943d8(0x7b85,aiStack_2c[0] - *(int *)(param_1 + 0x19c));
            iVar8 = FUN_0c6943c0(uVar5,0xf);
            iVar6 = *(int *)(param_1 + 0x19c);
            iVar8 = iVar8 + iVar6;
            if (iVar4 <= iVar8) {
              iVar6 = iVar4 + -1;
            }
            if (iVar8 < iVar4) {
              *(int *)(param_1 + 0x18c) = iVar8;
            }
            if (iVar4 <= iVar8) {
              *(int *)(param_1 + 0x18c) = iVar6;
            }
            aiStack_2c[0] = *(int *)(param_1 + 0x18c);
          }
        }
        else if (iVar8 < *(int *)(param_1 + 0x80)) {
          sVar2 = *(short *)(param_1 + 0x16c) + 2;
          *(undefined2 *)(param_1 + 0x16e) = 0;
          *(undefined2 *)(param_1 + 0x170) = 0;
          *(short *)(param_1 + 0x16c) = sVar2;
          if (*(short *)(param_1 + 0x176) < sVar2) {
            *(undefined2 *)(param_1 + 0x16c) = 0;
            uVar5 = FUN_0c6943b0(aiStack_2c[0] - *(int *)(param_1 + 0x19c),0xe);
            if (*(int *)(param_1 + 0x198) == *(int *)(param_1 + 0x19c)) {
              iVar8 = 0x4000;
            }
            else {
              sVar2 = FUN_0c6943e4(uVar5,*(int *)(param_1 + 0x198) - *(int *)(param_1 + 0x19c));
              iVar8 = (int)sVar2;
            }
            uVar5 = FUN_0c692f40(iVar8,&sStack_2e);
            sVar2 = *(short *)(sStack_2e * 2 + 0x2cd54694);
            sVar3 = FUN_0c694408((int)*(short *)(sStack_2e * 2 + 0x2cd546c0),uVar5,0xd);
            uVar5 = FUN_0c6943ac(*(undefined4 *)(param_1 + 0xbc),6);
            uVar5 = FUN_0c6943c8(uVar5,0x43);
            *(undefined4 *)(param_1 + 0xbc) = uVar5;
            iVar8 = FUN_0c6943c0((int)(short)(sVar2 - sVar3) *
                                 (aiStack_2c[0] - *(int *)(param_1 + 0x19c)),0xe);
            iVar8 = iVar8 + *(int *)(param_1 + 0x19c);
            if (iVar4 + 1 < iVar8) {
LAB_0c693434:
              *(int *)(param_1 + 0x18c) = iVar8;
            }
            else {
              iVar8 = iVar4 + 2;
LAB_0c693474:
              *(int *)(param_1 + 0x18c) = iVar8;
            }
            aiStack_2c[0] = *(int *)(param_1 + 0x18c);
            if (0x96 < aiStack_2c[0]) {
              *(short *)(param_1 + 0x1aa) = *(short *)(param_1 + 0x1aa) + 1;
            }
          }
        }
        else if (iVar8 < *(int *)(param_1 + 0xb0)) {
          sVar2 = *(short *)(param_1 + 0x16c) + 2;
          *(undefined2 *)(param_1 + 0x16e) = 0;
          *(undefined2 *)(param_1 + 0x170) = 0;
          *(short *)(param_1 + 0x16c) = sVar2;
          if (*(short *)(param_1 + 0x178) < sVar2) {
            *(undefined2 *)(param_1 + 0x16c) = 0;
            uVar5 = FUN_0c6943b0(aiStack_2c[0] - *(int *)(param_1 + 0x19c),0xe);
            if (*(int *)(param_1 + 0x198) == *(int *)(param_1 + 0x19c)) {
              iVar8 = 0x4000;
            }
            else {
              sVar2 = FUN_0c6943e4(uVar5,*(int *)(param_1 + 0x198) - *(int *)(param_1 + 0x19c));
              iVar8 = (int)sVar2;
            }
            uVar5 = FUN_0c692f40(iVar8,&sStack_2e);
            sVar2 = *(short *)(sStack_2e * 2 + 0x2cd546a4);
            sVar3 = FUN_0c694408((int)*(short *)(sStack_2e * 2 + 0x2cd546d0),uVar5,0xd);
            uVar5 = FUN_0c6943ac(*(undefined4 *)(param_1 + 0xbc),6);
            uVar5 = FUN_0c6943c8(uVar5,0x43);
            *(undefined4 *)(param_1 + 0xbc) = uVar5;
            iVar8 = FUN_0c6943c0((int)(short)(sVar2 - sVar3) *
                                 (aiStack_2c[0] - *(int *)(param_1 + 0x19c)),0xe);
            iVar8 = iVar8 + *(int *)(param_1 + 0x19c);
            if (iVar8 <= iVar4) {
              iVar8 = iVar4 + 1;
              goto LAB_0c693474;
            }
            goto LAB_0c693434;
          }
        }
        else {
          if (*(short *)(param_1 + 0x170) < 0xfa1) {
            *(short *)(param_1 + 0x170) = *(short *)(param_1 + 0x170) + 2;
          }
          else {
            *(undefined2 *)(param_1 + 0x178) = 1000;
            *(undefined2 *)(param_1 + 0x176) = 500;
            *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x74);
            *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0x78);
          }
          *(undefined4 *)(param_1 + 0x16c) = 0;
          *(int *)(param_1 + 0x18c) = aiStack_2c[0];
        }
        if (7 < *(short *)(param_1 + 0x1aa)) {
          *(undefined1 *)(param_1 + 0x1ac) = 1;
          FUN_0c692d2c(param_1);
          FUN_0c693780(param_1 + 0x1f8,(int)*(short *)(param_1 + 0x4e),
                       (int)*(short *)(param_1 + 0x50),(int)*(char *)(param_1 + 0x52),
                       (int)*(short *)(param_1 + 0x88));
          *(undefined2 *)(param_1 + 0x1aa) = 0;
          *(undefined1 *)(param_1 + 0x1ac) = 0;
        }
      }
      piVar9 = piVar10;
    } while ((int *)(param_1 + 0x100) != piVar10);
    if (((param_5 == 1) ||
        ((0 < *(short *)(param_1 + 0x17c) && (*(short *)(param_1 + 0x17c) < sRam2cd54690)))) &&
       (iVar4 < *(int *)(param_1 + 0x18c))) {
      *(int *)(param_1 + 0x18c) = iVar4;
    }
    iVar4 = *(int *)(param_1 + 400);
    if ((iVar4 < *(int *)(param_1 + 0x18c)) ||
       (iVar4 = *(int *)(param_1 + 0x1a0), *(int *)(param_1 + 0x18c) < iVar4)) {
      *(int *)(param_1 + 0x18c) = iVar4;
    }
    iVar4 = FUN_0c6943ac(*(undefined4 *)(param_1 + 0x18c),(int)*(short *)(param_1 + 0x1a8));
    *param_3 = iVar4;
    iVar8 = FUN_0c6943ac(*(undefined4 *)(param_1 + 0x194),(int)*(short *)(param_1 + 0x1a8));
    if (iVar8 < iVar4) {
      iVar4 = FUN_0c6943ac(*(undefined4 *)(param_1 + 0x194),(int)*(short *)(param_1 + 0x1a8));
      *param_3 = iVar4;
    }
    uVar5 = 0;
  }
  return uVar5;
}


