// FUN_0c1c9468 @ 0xc1c9468  (thumb)

int FUN_0c1c9468(int param_1,int param_2,int param_3,int param_4,short param_5,short *param_6)

{
  byte bVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  short sVar8;
  undefined4 uVar9;
  int iVar10;
  code *pcVar11;
  int iStack_40;
  code *pcStack_3c;
  int aiStack_2c [2];
  
  iVar4 = FUN_0c1ba64c(param_1,0);
  iVar5 = FUN_0c1ba65a(param_1,0);
  if ((int)((uint)*(byte *)(param_2 + 3) << 0x1e) < 0) {
    if ((*(byte *)(param_2 + 3) & 1) == 0) {
      if (iVar5 == 0x27d1) goto LAB_0c1c953e;
      goto LAB_0c1c954c;
    }
    if (iVar4 == 0x27d1) {
LAB_0c1c953e:
      *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) & 0xfd;
      goto LAB_0c1c9546;
    }
  }
  else {
LAB_0c1c9546:
    if (-1 < (int)((uint)*(byte *)(param_2 + 3) << 0x1f)) {
LAB_0c1c954c:
      pcStack_3c = (code *)&UNK_0c2483e9;
      pcVar11 = (code *)&UNK_0c2483c3;
      goto LAB_0c1c94aa;
    }
  }
  pcStack_3c = (code *)&UNK_0c2483c3;
  pcVar11 = (code *)&UNK_0c2483e9;
LAB_0c1c94aa:
  param_6[4] = 0;
  param_6[5] = 0;
  param_6[6] = 0;
  param_6[7] = 0;
  param_6[8] = 0;
  param_6[9] = 0;
  param_6[0] = 0;
  param_6[1] = 0;
  param_6[2] = 0;
  aiStack_2c[0] = param_3;
  iVar4 = FUN_0c1c073c(param_1,param_3);
  do {
    iVar5 = aiStack_2c[0];
    if ((iVar4 == 0) || ((param_3 != aiStack_2c[0] && ((int)(*(uint *)(iVar4 + 0x1c) << 8) < 0))))
    goto LAB_0c1c94d4;
    if ((*(uint *)(iVar4 + 0x1c) & 0x60001) == 0) {
      bVar1 = FUN_0c1c427c(iVar4,0);
      if (bVar1 == 0) {
        iVar6 = (*pcStack_3c)(iVar4);
        if (((int)((uint)*(byte *)(param_2 + 3) << 0x1e) < 0) && (param_4 < param_6[2] + iVar6)) {
LAB_0c1c94d4:
          sVar2 = param_6[2];
          sVar8 = sVar2;
          if (0 < sVar2) {
            sVar8 = sVar2 - param_5;
          }
          if (0 < sVar2) {
            param_6[2] = sVar8;
          }
          iStack_40 = param_4;
          if (*(int *)(param_6 + 8) == 0) {
            iStack_40 = (int)param_6[2];
          }
          param_6[1] = (short)iStack_40;
          if ((iVar4 != 0) && (param_3 == aiStack_2c[0])) {
            iVar4 = *(int *)(**(int **)(param_1 + 8) + param_3 * 4);
            endurance_test(param_1,((uint)*(byte *)(param_2 + 3) << 0x1d) >> 0x1f,aiStack_2c);
            if (iVar4 != 0) {
              sVar2 = (*pcVar11)(iVar4);
              *param_6 = sVar2;
              sVar2 = (*pcStack_3c)(iVar4);
              param_6[1] = sVar2;
              param_6[4] = 1;
              param_6[5] = 0;
            }
          }
          return aiStack_2c[0];
        }
        param_6[2] = (short)iVar6 + param_6[2] + param_5;
      }
      else {
        iVar6 = *(int *)(param_6 + 8);
        param_6[2] = param_6[2] + param_5;
        *(int *)(param_6 + 8) = iVar6 + 1;
        if ((int)((uint)*(byte *)(param_6 + 10) << 0x1f) < 0) {
          iVar6 = FUN_0c1d9b80((iVar6 + 1) * 0x14);
          if (iVar6 == 0) {
            return iVar5;
          }
          if (*(int *)(param_6 + 6) != 0) {
            watch_breath(iVar6,*(int *)(param_6 + 6),*(int *)(param_6 + 8) * 0x14 + -0x14);
            FUN_0c1d99dc(*(undefined4 *)(param_6 + 6));
          }
          *(int *)(*(int *)(param_6 + 8) * 0x14 + iVar6 + -0x14) = iVar4;
          bVar7 = *(byte *)(param_2 + 3) & 1;
          if ((*(byte *)(param_2 + 3) & 1) == 0) {
            uVar9 = 5;
          }
          else {
            uVar9 = 2;
            bVar7 = 0;
          }
          uVar3 = FUN_0c1c427c(iVar4,bVar7,uVar9);
          *(undefined2 *)(*(int *)(param_6 + 8) * 0x14 + iVar6 + -0x10) = uVar3;
          bVar7 = *(byte *)(param_2 + 3) & 1;
          if ((*(byte *)(param_2 + 3) & 1) == 0) {
            uVar9 = 6;
          }
          else {
            uVar9 = 3;
            bVar7 = 0;
          }
          uVar3 = FUN_0c1c427c(iVar4,bVar7,uVar9);
          *(undefined2 *)(*(int *)(param_6 + 8) * 0x14 + iVar6 + -0xe) = uVar3;
          *(uint *)(*(int *)(param_6 + 8) * 0x14 + iVar6 + -8) = (uint)bVar1;
          iVar10 = *(int *)(param_6 + 8) * 0x14 + iVar6;
          *(byte *)(iVar10 + -4) = *(byte *)(iVar10 + -4) & 0xfe;
          *(int *)(param_6 + 6) = iVar6;
        }
      }
      iVar6 = (*pcVar11)(iVar4);
      sVar2 = *param_6;
      if (sVar2 < iVar6) {
        sVar2 = (*pcVar11)(iVar4);
      }
      *param_6 = sVar2;
      *(int *)(param_6 + 4) = *(int *)(param_6 + 4) + 1;
    }
    if ((*(byte *)(param_2 + 3) & 4) == 0) {
      aiStack_2c[0] = 1;
    }
    else {
      aiStack_2c[0] = -1;
    }
    aiStack_2c[0] = aiStack_2c[0] + iVar5;
    if (aiStack_2c[0] < 0) goto LAB_0c1c94d4;
    iVar4 = FUN_0c1c073c(param_1);
  } while( true );
}


