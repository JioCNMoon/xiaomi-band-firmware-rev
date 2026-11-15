// gatts_read_request_callback @ 0xc043752  (thumb)

uint gatts_read_request_callback(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  bool bVar13;
  uint uStack_3c;
  int iStack_38;
  int aiStack_34 [2];
  
  piVar7 = *(int **)(param_1[4] + 0x1c);
  iVar8 = *piVar7;
  iVar6 = param_1[5];
  if ((param_2 == 0) || (param_3 == 0)) {
    return 0xffffffea;
  }
  piVar10 = piVar7 + 0x13;
  func_0x0c069e40(piVar10);
  if (*(int *)(*(int *)(iVar8 + 0xc) + 0x14) != 0) {
    if (*param_1 << 0x19 < 0) {
      if (piVar7[5] == 0) {
        uVar1 = 0xfffffff5;
        goto LAB_0c043886;
      }
    }
    else {
      func_0x0c069ed4(piVar10);
      uVar1 = FUN_0c03c134(iVar6 + 0x10);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      func_0x0c069e40(piVar10);
    }
    uVar1 = (**(code **)(*(int *)(iVar8 + 0xc) + 0x14))(iVar8,param_1,param_2,param_3);
    goto LAB_0c043886;
  }
  piVar12 = piVar7 + 0xe;
  iVar2 = func_0x0c06f898(piVar12);
  if (iVar2 != 0) {
    iVar2 = dots_sample(piVar7,iVar6);
    if (iVar2 != 0) {
      piVar5 = piVar7 + 9;
      func_0x0c06f8d4(piVar5,piVar7[0xc],aiStack_34,4);
      iVar8 = *(int *)(iVar6 + 0x2c);
      uVar1 = *(uint *)(iVar6 + 0x28);
      if (0 < aiStack_34[0] - iVar8) {
        *(uint *)(iVar6 + 0x1c) = (uint)piVar7[0xc] >> 2;
        bVar13 = uVar1 == 0xffffffff;
        if (bVar13) {
          iVar2 = aiStack_34[0] + -1;
        }
        else {
          iVar8 = uVar1 * (((aiStack_34[0] - iVar8) - ((uint)piVar7[4] >> 1)) / uVar1) + iVar8;
          iVar2 = aiStack_34[0];
        }
        if (bVar13) {
          *(int *)(iVar6 + 0x2c) = iVar2;
        }
        if (!bVar13) {
          *(int *)(iVar6 + 0x2c) = iVar8;
        }
      }
      uVar3 = piVar7[0xb];
      uStack_3c = *(uint *)(iVar6 + 0x1c);
      uVar9 = (uVar3 >> 2) - uStack_3c;
      uVar4 = piVar7[1];
      if (param_3 < uVar4 * uVar9) {
        uVar9 = param_3 / uVar4;
      }
      uVar11 = uVar9 * uVar4;
      if (uVar1 == 0xffffffff) {
        uVar1 = func_0x0c06f8d4(piVar12,uVar4 * uStack_3c,param_2,uVar11);
        iVar8 = uVar9 + *(int *)(iVar6 + 0x1c);
        *(int *)(iVar6 + 0x1c) = iVar8;
        func_0x0c06f8d4(piVar5,(iVar8 + -1) * 4,iVar6 + 0x2c,4);
      }
      else {
        func_0x0c06f8d4(piVar5,uStack_3c << 2,&iStack_38,4);
        uVar1 = 0;
        while (uVar4 = uStack_3c + 1, uVar3 >> 2 != uStack_3c) {
          if (piVar7[0xb] == uVar4 * 4) {
            aiStack_34[0] = piVar7[7] + piVar7[4];
          }
          else {
            func_0x0c06f8d4(piVar5,uVar4 * 4,aiStack_34,4);
          }
          if (-1 < aiStack_34[0] + iStack_38 +
                   (*(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x28)) * -2) {
            iVar8 = func_0x0c06f8d4(piVar12,piVar7[1] * uStack_3c,param_2 + uVar1);
            uVar1 = uVar1 + iVar8;
            *(uint *)(iVar6 + 0x1c) = uVar4;
            *(int *)(iVar6 + 0x2c) = *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x28);
            if (uVar11 < uVar1 || uVar11 - uVar1 == 0) goto LAB_0c043886;
          }
          iStack_38 = aiStack_34[0];
          uStack_3c = uVar4;
        }
        iVar8 = dots_sample(piVar7,iVar6);
        if (iVar8 != 0) {
          *(uint *)(iVar6 + 0x2c) =
               *(uint *)(iVar6 + 0x28) *
               (((piVar7[7] - *(int *)(iVar6 + 0x2c)) + ((uint)piVar7[4] >> 1)) /
               *(uint *)(iVar6 + 0x28)) + *(int *)(iVar6 + 0x2c);
        }
      }
      goto LAB_0c043886;
    }
    if (*(char *)(iVar8 + 0x20) != '\0') {
      uVar1 = func_0x0c06f8d4(piVar12,piVar7[1] * (*(int *)(iVar6 + 0x1c) + -1),param_2);
      goto LAB_0c043886;
    }
  }
  uVar1 = 0xffffffc3;
LAB_0c043886:
  func_0x0c069ed4(piVar10);
  return uVar1;
}


