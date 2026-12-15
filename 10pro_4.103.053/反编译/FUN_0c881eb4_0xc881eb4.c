// FUN_0c881eb4 @ 0xc881eb4  (thumb)

void FUN_0c881eb4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iStack_70;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int aiStack_48 [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar5 = *(int *)(param_1 + 0x70);
  iVar8 = *(int *)(param_1 + 0x5c);
  iVar1 = *(int *)(param_1 + 0x60);
  if (iVar5 == -1) {
    cVar4 = *(char *)(param_1 + 0x8c);
    if ((cVar4 == '\0') || (*(char *)(param_1 + 0x6c) == '\x01')) {
      iVar2 = *(int *)(param_1 + 100);
      goto LAB_0c881f16;
    }
    if (*(char *)(param_1 + 0x6c) != '\x03') {
      iVar1 = (iVar8 - iVar1) + -1;
    }
    iVar2 = *(int *)(param_1 + 100);
  }
  else {
    iVar8 = iVar8 + -1;
    if (iVar5 == iVar1) {
      iVar1 = -0x80000000;
    }
    else {
      if (iVar5 < iVar1) {
        iVar1 = iVar1 + -1;
      }
      if (((*(char *)(param_1 + 0x8c) != '\0') && (*(char *)(param_1 + 0x6c) != '\x01')) &&
         (*(char *)(param_1 + 0x6c) != '\x03')) {
        iVar1 = (iVar8 - iVar1) + -1;
      }
    }
    iVar2 = *(int *)(param_1 + 100);
    if (iVar2 == iVar5) {
      return;
    }
    cVar4 = *(char *)(param_1 + 0x8c);
    if (iVar5 < iVar2) {
      iVar2 = iVar2 + -1;
    }
  }
  if ((cVar4 != '\0') && ((*(byte *)(param_1 + 0x6c) & 0xfd) != 1)) {
    iVar2 = (iVar8 - iVar2) + -1;
  }
LAB_0c881f16:
  if (*(char *)(param_1 + 0x91) == '\x01') {
    iVar5 = 5;
    iVar10 = 7;
  }
  else {
    iVar5 = 6;
    iVar10 = 8;
  }
  if ((iVar1 != -0x80000000) && (iVar2 != -0x80000000)) {
    iVar6 = *(int *)(param_1 + 0x74);
    uStack_30 = *(undefined4 *)(param_1 + 0x3c);
    aiStack_48[2] = *(undefined4 *)(param_1 + 0x34);
    aiStack_48[1] = aiStack_48[2];
    if ((4 < iVar1) && ((aiStack_48[1] = uStack_30, iVar8 + -2 <= iVar1 && (iVar1 < iVar8)))) {
      uStack_30 = aiStack_48[2];
    }
    aiStack_48[3] = aiStack_48[2];
    uStack_38 = aiStack_48[2];
    uStack_34 = aiStack_48[2];
    aiStack_48[0] = 0;
    uStack_2c = 0;
    if (param_3 == 0) {
      iVar8 = 1;
      iStack_70 = iVar5;
    }
    else {
      iStack_70 = 1;
      iVar8 = iVar5;
    }
    iVar5 = 0;
    do {
      iVar11 = aiStack_48[iVar5];
      if (iVar8 == iVar5) {
        iVar3 = -0xbf;
        iStack_64 = 0xff;
        iVar9 = iVar1;
LAB_0c881ffa:
        iVar7 = iVar11;
        if (iVar11 != 0) {
LAB_0c882002:
          iStack_58 = 0;
          iStack_54 = 0;
          iStack_50 = 0;
          iStack_4c = 0;
          if (*(char *)(param_1 + 0x6c) == '\x02') {
            uVar12 = FUN_0c880fc4(param_1,iVar5,iVar10);
            FUN_0c8811d0(uVar12,uVar12,param_1,&iStack_58,iVar11,iVar7,iVar6);
          }
          else {
            FUN_0c880d28(&iStack_60,param_1,iVar5,iVar10);
            iVar7 = iVar6 * (iVar7 - iVar11);
            if (iVar7 < 0) {
              iVar7 = iVar7 + 0x7fff;
            }
            iVar11 = (iVar11 + (iVar7 >> 0xf)) / 2;
            iStack_58 = iStack_60 - iVar11;
            iStack_50 = iStack_60 + iVar11 + -1;
            iStack_54 = iStack_5c - iVar11;
            iStack_4c = iStack_5c + iVar11 + -1;
          }
          if ((iStack_50 != iStack_58) && (iStack_54 != iStack_4c)) {
            iVar3 = iVar3 * iVar6;
            if (iVar3 < 0) {
              iVar3 = iVar3 + 0x7fff;
            }
            FUN_0c8813dc(param_1,param_2,&iStack_58,iStack_64 + (iVar3 >> 0xf) & 0xff,iVar9);
          }
        }
      }
      else {
        if (iStack_70 != iVar5) {
          iVar7 = *(int *)(param_1 + 0x5c);
          iVar9 = *(int *)(param_1 + 0x60);
          iVar3 = *(int *)(param_1 + 0x70);
          if (iVar3 == -1) {
LAB_0c881fc6:
            if ((*(char *)(param_1 + 0x8c) != '\0') && ((*(byte *)(param_1 + 0x6c) & 0xfd) != 1)) {
              iVar9 = (iVar7 - iVar9) + -1;
            }
            if (iVar9 < 5) goto LAB_0c881fe2;
            if (iVar7 + -2 <= iVar9) {
              if (*(char *)(param_1 + 0x91) == '\x01') {
                iVar3 = 7;
              }
              else {
                iVar3 = 8;
              }
              iVar9 = (iVar7 - iVar3) + 1;
              goto LAB_0c881fe4;
            }
            iVar9 = iVar9 + -5 + iVar5;
          }
          else {
            iVar7 = iVar7 + -1;
            if (iVar3 != iVar9) {
              if (iVar3 < iVar9) {
                iVar9 = iVar9 + -1;
              }
              goto LAB_0c881fc6;
            }
LAB_0c881fe2:
            iVar9 = -1;
LAB_0c881fe4:
            iVar9 = iVar5 + iVar9;
            if (iVar9 < 0) {
              iVar3 = 0;
              iStack_64 = 0x40;
              iVar9 = -1;
              goto LAB_0c881ffa;
            }
          }
          iVar3 = 0;
          iStack_64 = 0x40;
          if (iVar7 <= iVar9) {
            iVar9 = -1;
          }
          goto LAB_0c881ffa;
        }
        if (iVar11 != 0 || *(int *)(param_1 + 0x34) != 0) {
          iVar3 = 0xbf;
          iStack_64 = 0x40;
          iVar7 = *(int *)(param_1 + 0x34);
          iVar9 = iVar2;
          goto LAB_0c882002;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar10 != iVar5);
  }
  return;
}


