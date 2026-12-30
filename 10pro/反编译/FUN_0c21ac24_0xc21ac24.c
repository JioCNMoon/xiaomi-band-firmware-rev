// FUN_0c21ac24 @ 0xc21ac24  (thumb)

int FUN_0c21ac24(int *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  undefined8 uVar16;
  int iStack_7c;
  int aiStack_78 [3];
  int iStack_6c;
  int aiStack_68 [2];
  int iStack_60;
  int iStack_5c;
  int aiStack_58 [2];
  int iStack_50;
  int iStack_4c;
  undefined4 auStack_48 [3];
  undefined4 *puStack_3c;
  undefined4 auStack_38 [3];
  undefined4 *puStack_2c;
  
  if (*param_2 == 0) {
    return -3;
  }
  iVar1 = FUN_0c21ab3c();
  if (iVar1 == -1) {
    if (param_4 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0c21ab94(param_1,param_4);
    }
    if (param_3 == 0) {
      return iVar1;
    }
    FUN_0c21b6ac(param_3);
    return iVar1;
  }
  iVar1 = FUN_0c21b2b0(aiStack_78,*param_1 + 2);
  if (iVar1 != 0) {
    return iVar1;
  }
  aiStack_78[0] = *param_1 + 2;
  iVar1 = FUN_0c21b258(auStack_48);
  if (iVar1 != 0) {
    FUN_0c21aaf4(aiStack_78);
    return iVar1;
  }
  iVar1 = FUN_0c21b258(auStack_38);
  if (iVar1 != 0) goto LAB_0c21acd4;
  iVar1 = FUN_0c21b280(aiStack_68,param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0c21b280(aiStack_58,param_2);
    if (iVar1 == 0) {
      iVar5 = param_1[2];
      iVar14 = param_2[2];
      iStack_60 = iVar1;
      iStack_50 = iVar1;
      iVar1 = FUN_0c21abf4(aiStack_58);
      iVar12 = 0;
      if (iVar1 % 0x1c != 0x1b) {
        iVar12 = 0x1b - iVar1 % 0x1c;
        iVar1 = FUN_0c21b428(aiStack_68,iVar12);
        if ((iVar1 != 0) || (iVar1 = FUN_0c21b428(aiStack_58,iVar12), iVar1 != 0))
        goto LAB_0c21aee2;
      }
      iVar13 = aiStack_68[0];
      iVar11 = aiStack_68[0] - aiStack_58[0];
      iVar1 = FUN_0c21b2dc(aiStack_58,iVar11);
      if (iVar1 == 0) {
        do {
          iVar1 = app_capability(aiStack_68,aiStack_58);
          if (iVar1 == -1) {
            FUN_0c21b588(aiStack_58,iVar11);
            iVar1 = aiStack_68[0];
            if (iVar13 <= aiStack_58[0]) goto LAB_0c21b06e;
            iVar13 = iVar13 + -1;
            iVar11 = (aiStack_58[0] + -1) * 4;
            iStack_7c = iVar13 - aiStack_58[0];
            if (iVar13 <= aiStack_68[0]) goto LAB_0c21ae10;
            goto LAB_0c21adf8;
          }
          *(int *)(iStack_6c + iVar11 * 4) = *(int *)(iStack_6c + iVar11 * 4) + 1;
          iVar1 = FUN_0c21b5d4(aiStack_68,aiStack_58);
        } while (iVar1 == 0);
      }
      goto LAB_0c21aee2;
    }
    goto LAB_0c21aeee;
  }
  goto LAB_0c21acc8;
LAB_0c21adf8:
  iStack_7c = iStack_7c + -1;
  bVar15 = aiStack_58[0] != iVar13;
  iVar13 = iVar13 + -1;
  if (bVar15) {
    if (iVar13 <= iVar1) {
LAB_0c21ae10:
      iVar1 = iStack_6c;
      uVar3 = *(uint *)(iStack_5c + iVar13 * 4);
      iVar9 = iVar13 * 4;
      iVar10 = iVar9 + -4;
      iVar8 = iStack_7c * 4;
      if (uVar3 == *(uint *)(iStack_4c + iVar11)) {
LAB_0c21ae4c:
        uVar6 = 0xfffffff;
      }
      else {
        uVar16 = FUN_0c67e7f8(*(uint *)(iStack_5c + iVar10) | uVar3 << 0x1c,uVar3 >> 4,
                              *(uint *)(iStack_4c + iVar11),0);
        uVar4 = (uint)((ulonglong)uVar16 >> 0x20);
        uVar6 = (uint)uVar16;
        uVar3 = uVar4 - (0xfffffff >= uVar6);
        if (uVar4 != 0 || uVar4 < (0xfffffff < uVar6)) goto LAB_0c21ae4c;
      }
      *(uint *)(iVar1 + iVar8) = uVar6;
      *(uint *)(iStack_6c + iVar8) = *(int *)(iStack_6c + iVar8) + 1U & 0xfffffff;
      if (aiStack_58[0] + -1 < 1) {
        if (iVar13 < 2) {
          do {
            *(uint *)(iStack_6c + iVar8) = *(int *)(iStack_6c + iVar8) - 1U & 0xfffffff;
            FUN_0c21b6ac(auStack_48,uVar3);
            *puStack_3c = 0;
            auStack_48[0] = 2;
            puStack_3c[1] = *(undefined4 *)(iStack_4c + iVar11);
            iVar1 = FUN_0c21b4e8(auStack_48,*(undefined4 *)(iStack_6c + iVar8));
            if (iVar1 != 0) goto LAB_0c21aee2;
            *puStack_2c = 0;
            puStack_2c[1] = *(undefined4 *)(iStack_5c + iVar10);
            auStack_38[0] = 3;
            puStack_2c[2] = *(undefined4 *)(iStack_5c + iVar9);
            uVar16 = FUN_0c21ab3c(auStack_48,auStack_38);
            uVar3 = (uint)((ulonglong)uVar16 >> 0x20);
          } while ((int)uVar16 == 1);
        }
        else {
          do {
            *(uint *)(iStack_6c + iVar8) = *(int *)(iStack_6c + iVar8) - 1U & 0xfffffff;
            FUN_0c21b6ac(auStack_48,uVar3);
            *puStack_3c = 0;
            auStack_48[0] = 2;
            puStack_3c[1] = *(undefined4 *)(iStack_4c + iVar11);
            iVar1 = FUN_0c21b4e8(auStack_48,*(undefined4 *)(iStack_6c + iVar8));
            if (iVar1 != 0) goto LAB_0c21aee2;
            *puStack_2c = *(undefined4 *)(iStack_5c + iVar9 + -8);
            puStack_2c[1] = *(undefined4 *)(iStack_5c + iVar10);
            auStack_38[0] = 3;
            puStack_2c[2] = *(undefined4 *)(iStack_5c + iVar9);
            uVar16 = FUN_0c21ab3c(auStack_48,auStack_38);
            uVar3 = (uint)((ulonglong)uVar16 >> 0x20);
          } while ((int)uVar16 == 1);
        }
      }
      else {
        do {
          *(uint *)(iStack_6c + iVar8) = *(int *)(iStack_6c + iVar8) - 1U & 0xfffffff;
          FUN_0c21b6ac(auStack_48,uVar3);
          *puStack_3c = *(undefined4 *)(iStack_4c + iVar11 + -4);
          auStack_48[0] = 2;
          puStack_3c[1] = *(undefined4 *)(iStack_4c + iVar11);
          iVar7 = iStack_6c;
          iVar1 = FUN_0c21b4e8(auStack_48,*(undefined4 *)(iStack_6c + iVar8));
          if (iVar1 != 0) goto LAB_0c21aee2;
          if (1 < iVar13) {
            iVar7 = iStack_5c;
          }
          uVar2 = 0;
          if (1 < iVar13) {
            uVar2 = *(undefined4 *)(iVar7 + iVar9 + -8);
          }
          *puStack_2c = uVar2;
          puStack_2c[1] = *(undefined4 *)(iStack_5c + iVar10);
          auStack_38[0] = 3;
          puStack_2c[2] = *(undefined4 *)(iStack_5c + iVar9);
          uVar16 = FUN_0c21ab3c(auStack_48,auStack_38);
          uVar3 = (uint)((ulonglong)uVar16 >> 0x20);
        } while ((int)uVar16 == 1);
      }
      iVar1 = FUN_0c21b4e8(aiStack_58,*(undefined4 *)(iStack_6c + iVar8),auStack_48);
      if (((iVar1 != 0) || (iVar1 = FUN_0c21b2dc(auStack_48,iStack_7c), iVar1 != 0)) ||
         (iVar1 = FUN_0c21b5d4(aiStack_68,auStack_48), iVar1 != 0)) goto LAB_0c21aee2;
      iVar1 = aiStack_68[0];
      if (iStack_60 == 1) {
        iVar1 = FUN_0c21ab94(aiStack_58,auStack_48);
        if (((iVar1 != 0) || (iVar1 = FUN_0c21b2dc(auStack_48,iStack_7c), iVar1 != 0)) ||
           (iVar1 = FUN_0c21aa6c(aiStack_68,auStack_48), iVar1 != 0)) goto LAB_0c21aee2;
        *(uint *)(iStack_6c + iVar8) = *(int *)(iStack_6c + iVar8) - 1U & 0xfffffff;
        iVar1 = aiStack_68[0];
      }
    }
    goto LAB_0c21adf8;
  }
LAB_0c21b06e:
  if (iVar1 != 0) {
    iVar1 = param_1[2];
  }
  iStack_60 = iVar1;
  if (param_3 != 0) {
    FUN_0c21aabc(aiStack_78);
    FUN_0c21b194(aiStack_78,param_3);
    iVar5 = iVar5 - iVar14;
    if (iVar5 != 0) {
      iVar5 = 1;
    }
    *(int *)(param_3 + 8) = iVar5;
  }
  if (param_4 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0c21b0cc(aiStack_68,iVar12,aiStack_68,0);
    if (iVar1 == 0) {
      FUN_0c21b194(aiStack_68,param_4);
    }
  }
LAB_0c21aee2:
  FUN_0c21aaf4(aiStack_58);
LAB_0c21aeee:
  FUN_0c21aaf4(aiStack_68);
LAB_0c21acc8:
  FUN_0c21aaf4(auStack_38);
LAB_0c21acd4:
  FUN_0c21aaf4(auStack_48);
  FUN_0c21aaf4(aiStack_78);
  return iVar1;
}


