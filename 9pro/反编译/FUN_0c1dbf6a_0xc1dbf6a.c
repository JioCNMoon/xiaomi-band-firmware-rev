//  @ 0xc1dbf6a  (thumb)

uint FUN_0c1dbf6a(uint *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *extraout_r1;
  uint *extraout_r1_00;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  uint *puStack_30;
  int aiStack_2c [2];
  
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  if ((int *)param_1[4] != (int *)0x0) {
    iVar9 = *(int *)param_1[4];
    iVar3 = (*(code *)param_1[1])(*(undefined4 *)(iVar9 + 0x10));
    if (iVar3 == 0) goto LAB_0c1dbf92;
  }
  iVar9 = func_0x0c1d8b76(param_1,param_2);
  puVar14 = param_1 + 3;
  if (iVar9 == 0) {
LAB_0c1dbffc:
    while (param_1[6] <= param_1[7]) {
      iVar3 = *(int *)(*(int *)param_1[5] + 0x10);
      if (iVar3 != 0) goto code_r0x0c1dbfc2;
    }
    puVar4 = (uint *)func_0x0c1d8b76(param_1,param_2);
    if (puVar4 != (uint *)0x0) goto LAB_0c1dc054;
    puVar4 = (uint *)func_0x0c071170(0x14);
    if (puVar4 != (uint *)0x0) {
      uVar5 = func_0x0c1d78e8(param_1[2]);
      puVar4[4] = uVar5;
      if (uVar5 != 0) {
        puVar4[1] = 0;
        puVar4[2] = 0;
        *(undefined1 *)(puVar4 + 3) = 0;
        if (*param_1 == 0) {
          *param_1 = (uint)puVar4;
          *puVar4 = 0;
          *(undefined1 *)(puVar4 + 3) = 1;
          goto LAB_0c1dc054;
        }
        puVar4[4] = param_2;
        uVar1 = *param_1;
        uVar13 = *param_1;
        while (uVar11 = uVar1, uVar11 != 0) {
          iVar3 = (*(code *)param_1[1])(puVar4[4],*(undefined4 *)(uVar11 + 0x10));
          uVar1 = *(uint *)(uVar11 + 8) & ~(iVar3 >> 0x20);
          uVar13 = uVar11;
          if (iVar3 < 0) {
            uVar1 = *(uint *)(uVar11 + 4);
          }
        }
        *puVar4 = uVar13;
        *(undefined1 *)(puVar4 + 3) = 0;
        iVar3 = (*(code *)param_1[1])(param_2,*(undefined4 *)(uVar13 + 0x10));
        puVar8 = puVar4;
        if (iVar3 < 0) {
          *(uint **)(uVar13 + 4) = puVar4;
        }
        else {
          *(uint **)(uVar13 + 8) = puVar4;
        }
LAB_0c1dc0bc:
        do {
          puVar6 = (uint *)*puVar8;
          if ((puVar6 == (uint *)0x0) || ((char)puVar6[3] != '\0')) {
            *(undefined1 *)(*param_1 + 0xc) = 1;
            puVar4[4] = uVar5;
LAB_0c1dc054:
            puStack_30 = puVar4;
            func_0x0c1ba740(puVar4[4],param_2,param_1[2] - 4);
            iVar3 = (*(code *)param_1[8])(puStack_30[4],param_3);
            if (iVar3 != 0) {
              aiStack_2c[0] = func_0x0c1d7e00(puVar14);
              if (aiStack_2c[0] != 0) {
                func_0x0c1ba740(aiStack_2c[0],&puStack_30,4);
                func_0x0c1ba740((param_1[2] - 4) + puStack_30[4],aiStack_2c,4);
                goto LAB_0c1dc030;
              }
              (*(code *)param_1[9])(puStack_30[4],param_3);
            }
            puStack_30 = (uint *)0x0;
            func_0x0c474310(param_1,param_2);
LAB_0c1dc030:
            if (puStack_30 == (uint *)0x0) {
              return 0;
            }
            param_1[7] = param_1[7] + 1;
            return puStack_30[4];
          }
          puVar12 = (uint *)*puVar6;
          puVar7 = (uint *)puVar12[1];
          if (puVar6 == puVar7) {
            puVar7 = (uint *)puVar12[2];
            if ((puVar7 == (uint *)0x0) || (cVar2 = (char)puVar7[3], cVar2 != '\0')) {
              puVar7 = (uint *)puVar6[2];
              if (puVar7 == puVar8) {
                func_0x0c1d7390(param_1);
                puVar6 = puVar7;
                puVar8 = extraout_r1;
              }
              *(undefined1 *)(puVar6 + 3) = 1;
              *(undefined1 *)(puVar12 + 3) = 0;
              func_0x0c1d7368(param_1,puVar12);
            }
            else {
LAB_0c1dc0fe:
              *(undefined1 *)(puVar7 + 3) = 1;
              *(undefined1 *)(puVar6 + 3) = 1;
              *(char *)(puVar12 + 3) = cVar2;
              puVar8 = puVar12;
            }
            goto LAB_0c1dc0bc;
          }
          if ((puVar7 != (uint *)0x0) && (cVar2 = (char)puVar7[3], cVar2 == '\0'))
          goto LAB_0c1dc0fe;
          puVar7 = (uint *)puVar6[1];
          if (puVar8 == puVar7) {
            func_0x0c1d7368(param_1);
            puVar6 = puVar7;
            puVar8 = extraout_r1_00;
          }
          *(undefined1 *)(puVar6 + 3) = 1;
          *(undefined1 *)(puVar12 + 3) = 0;
          func_0x0c1d7390(param_1,puVar12);
        } while( true );
      }
      func_0x0c1d8498(puVar4);
    }
    puStack_30 = (uint *)0x0;
    goto LAB_0c1dc030;
  }
  func_0x0c1d7f98(puVar14,*(undefined4 *)(*(int *)(iVar9 + 0x10) + param_1[2] + -4),param_1[4]);
LAB_0c1dbf92:
  return *(uint *)(iVar9 + 0x10);
code_r0x0c1dbfc2:
  iVar9 = func_0x0c1d8b76(param_1,iVar3);
  if (iVar9 != 0) {
    (*(code *)param_1[9])(*(undefined4 *)(iVar9 + 0x10),param_3);
    uVar10 = *(undefined4 *)(*(int *)(iVar9 + 0x10) + param_1[2] + -4);
    func_0x0c474310(param_1,iVar3);
    func_0x0c1d7ece(puVar14,uVar10);
    func_0x0c1d8498(uVar10);
    param_1[7] = param_1[7] - 1;
  }
  goto LAB_0c1dbffc;
}


