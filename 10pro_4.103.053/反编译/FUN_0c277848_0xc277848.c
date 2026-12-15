// FUN_0c277848 @ 0xc277848  (thumb)

int FUN_0c277848(int *param_1,int *param_2,int param_3,int param_4)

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
  iVar1 = FUN_0c277760();
  if (iVar1 == -1) {
    if (param_4 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0c2777b8(param_1,param_4);
    }
    if (param_3 == 0) {
      return iVar1;
    }
    FUN_0c2782dc(param_3);
    return iVar1;
  }
  iVar1 = FUN_0c277ed4(aiStack_78,*param_1 + 2);
  if (iVar1 != 0) {
    return iVar1;
  }
  aiStack_78[0] = *param_1 + 2;
  iVar1 = FUN_0c277e7c(auStack_48);
  if (iVar1 != 0) {
    FUN_0c277714(aiStack_78);
    return iVar1;
  }
  iVar1 = FUN_0c277e7c(auStack_38);
  if (iVar1 != 0) goto LAB_0c2778f8;
  iVar1 = FUN_0c277ea4(aiStack_68,param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0c277ea4(aiStack_58,param_2);
    if (iVar1 == 0) {
      iVar5 = param_1[2];
      iVar14 = param_2[2];
      iStack_60 = iVar1;
      iStack_50 = iVar1;
      iVar1 = FUN_0c277818(aiStack_58);
      iVar12 = 0;
      if (iVar1 % 0x1c != 0x1b) {
        iVar12 = 0x1b - iVar1 % 0x1c;
        iVar1 = FUN_0c278050(aiStack_68,iVar12);
        if ((iVar1 != 0) || (iVar1 = FUN_0c278050(aiStack_58,iVar12), iVar1 != 0))
        goto LAB_0c277b06;
      }
      iVar13 = aiStack_68[0];
      iVar11 = aiStack_68[0] - aiStack_58[0];
      iVar1 = FUN_0c277f00(aiStack_58,iVar11);
      if (iVar1 == 0) {
        do {
          iVar1 = FUN_0c277730(aiStack_68,aiStack_58);
          if (iVar1 == -1) {
            FUN_0c2781b0(aiStack_58,iVar11);
            iVar1 = aiStack_68[0];
            if (iVar13 <= aiStack_58[0]) goto LAB_0c277c92;
            iVar13 = iVar13 + -1;
            iVar11 = (aiStack_58[0] + -1) * 4;
            iStack_7c = iVar13 - aiStack_58[0];
            if (iVar13 <= aiStack_68[0]) goto LAB_0c277a34;
            goto LAB_0c277a1c;
          }
          *(int *)(iStack_6c + iVar11 * 4) = *(int *)(iStack_6c + iVar11 * 4) + 1;
          iVar1 = FUN_0c278200(aiStack_68,aiStack_58);
        } while (iVar1 == 0);
      }
      goto LAB_0c277b06;
    }
    goto LAB_0c277b12;
  }
  goto LAB_0c2778ec;
LAB_0c277a1c:
  iStack_7c = iStack_7c + -1;
  bVar15 = aiStack_58[0] != iVar13;
  iVar13 = iVar13 + -1;
  if (bVar15) {
    if (iVar13 <= iVar1) {
LAB_0c277a34:
      iVar1 = iStack_6c;
      uVar3 = *(uint *)(iStack_5c + iVar13 * 4);
      iVar9 = iVar13 * 4;
      iVar10 = iVar9 + -4;
      iVar8 = iStack_7c * 4;
      if (uVar3 == *(uint *)(iStack_4c + iVar11)) {
LAB_0c277a70:
        uVar6 = 0xfffffff;
      }
      else {
        uVar16 = FUN_0ca9dd58(*(uint *)(iStack_5c + iVar10) | uVar3 << 0x1c,uVar3 >> 4,
                              *(uint *)(iStack_4c + iVar11),0);
        uVar4 = (uint)((ulonglong)uVar16 >> 0x20);
        uVar6 = (uint)uVar16;
        uVar3 = uVar4 - (0xfffffff >= uVar6);
        if (uVar4 != 0 || uVar4 < (0xfffffff < uVar6)) goto LAB_0c277a70;
      }
      *(uint *)(iVar1 + iVar8) = uVar6;
      *(uint *)(iStack_6c + iVar8) = *(int *)(iStack_6c + iVar8) + 1U & 0xfffffff;
      if (aiStack_58[0] + -1 < 1) {
        if (iVar13 < 2) {
          do {
            *(uint *)(iStack_6c + iVar8) = *(int *)(iStack_6c + iVar8) - 1U & 0xfffffff;
            FUN_0c2782dc(auStack_48,uVar3);
            *puStack_3c = 0;
            auStack_48[0] = 2;
            puStack_3c[1] = *(undefined4 *)(iStack_4c + iVar11);
            iVar1 = FUN_0c278110(auStack_48,*(undefined4 *)(iStack_6c + iVar8));
            if (iVar1 != 0) goto LAB_0c277b06;
            *puStack_2c = 0;
            puStack_2c[1] = *(undefined4 *)(iStack_5c + iVar10);
            auStack_38[0] = 3;
            puStack_2c[2] = *(undefined4 *)(iStack_5c + iVar9);
            uVar16 = FUN_0c277760(auStack_48,auStack_38);
            uVar3 = (uint)((ulonglong)uVar16 >> 0x20);
          } while ((int)uVar16 == 1);
        }
        else {
          do {
            *(uint *)(iStack_6c + iVar8) = *(int *)(iStack_6c + iVar8) - 1U & 0xfffffff;
            FUN_0c2782dc(auStack_48,uVar3);
            *puStack_3c = 0;
            auStack_48[0] = 2;
            puStack_3c[1] = *(undefined4 *)(iStack_4c + iVar11);
            iVar1 = FUN_0c278110(auStack_48,*(undefined4 *)(iStack_6c + iVar8));
            if (iVar1 != 0) goto LAB_0c277b06;
            *puStack_2c = *(undefined4 *)(iStack_5c + iVar9 + -8);
            puStack_2c[1] = *(undefined4 *)(iStack_5c + iVar10);
            auStack_38[0] = 3;
            puStack_2c[2] = *(undefined4 *)(iStack_5c + iVar9);
            uVar16 = FUN_0c277760(auStack_48,auStack_38);
            uVar3 = (uint)((ulonglong)uVar16 >> 0x20);
          } while ((int)uVar16 == 1);
        }
      }
      else {
        do {
          *(uint *)(iStack_6c + iVar8) = *(int *)(iStack_6c + iVar8) - 1U & 0xfffffff;
          FUN_0c2782dc(auStack_48,uVar3);
          *puStack_3c = *(undefined4 *)(iStack_4c + iVar11 + -4);
          auStack_48[0] = 2;
          puStack_3c[1] = *(undefined4 *)(iStack_4c + iVar11);
          iVar7 = iStack_6c;
          iVar1 = FUN_0c278110(auStack_48,*(undefined4 *)(iStack_6c + iVar8));
          if (iVar1 != 0) goto LAB_0c277b06;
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
          uVar16 = FUN_0c277760(auStack_48,auStack_38);
          uVar3 = (uint)((ulonglong)uVar16 >> 0x20);
        } while ((int)uVar16 == 1);
      }
      iVar1 = FUN_0c278110(aiStack_58,*(undefined4 *)(iStack_6c + iVar8),auStack_48);
      if (((iVar1 != 0) || (iVar1 = FUN_0c277f00(auStack_48,iStack_7c), iVar1 != 0)) ||
         (iVar1 = FUN_0c278200(aiStack_68,auStack_48), iVar1 != 0)) goto LAB_0c277b06;
      iVar1 = aiStack_68[0];
      if (iStack_60 == 1) {
        iVar1 = FUN_0c2777b8(aiStack_58,auStack_48);
        if (((iVar1 != 0) || (iVar1 = FUN_0c277f00(auStack_48,iStack_7c), iVar1 != 0)) ||
           (iVar1 = FUN_0c277688(aiStack_68,auStack_48), iVar1 != 0)) goto LAB_0c277b06;
        *(uint *)(iStack_6c + iVar8) = *(int *)(iStack_6c + iVar8) - 1U & 0xfffffff;
        iVar1 = aiStack_68[0];
      }
    }
    goto LAB_0c277a1c;
  }
LAB_0c277c92:
  if (iVar1 != 0) {
    iVar1 = param_1[2];
  }
  iStack_60 = iVar1;
  if (param_3 != 0) {
    FUN_0c2776dc(aiStack_78);
    FUN_0c277db8(aiStack_78,param_3);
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
    iVar1 = FUN_0c277cf0(aiStack_68,iVar12,aiStack_68,0);
    if (iVar1 == 0) {
      FUN_0c277db8(aiStack_68,param_4);
    }
  }
LAB_0c277b06:
  FUN_0c277714(aiStack_58);
LAB_0c277b12:
  FUN_0c277714(aiStack_68);
LAB_0c2778ec:
  FUN_0c277714(auStack_38);
LAB_0c2778f8:
  FUN_0c277714(auStack_48);
  FUN_0c277714(aiStack_78);
  return iVar1;
}


