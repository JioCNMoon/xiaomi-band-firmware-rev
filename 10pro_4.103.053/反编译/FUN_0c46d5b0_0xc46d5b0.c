// FUN_0c46d5b0 @ 0xc46d5b0  (thumb)

void FUN_0c46d5b0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [4];
  
  if ((*(char *)(param_1 + 0xa9) == '\x01') && (iVar10 = *(int *)(param_1 + 0xc4), iVar10 != 0)) {
    if ((int)((uint)*(byte *)(param_1 + 0xac) << 0x1f) < 0) {
      iVar3 = *(int *)(param_1 + 0xb4);
    }
    else {
      iVar3 = param_1 + 0xad;
    }
    uVar9 = FUN_0c4abaac(iVar3);
    func_0x0c5965a0(iVar10,uVar9,0);
  }
  FUN_0c469644(param_1);
  uVar2 = FUN_0c43feec(param_1,0);
  if (uVar2 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xa4) == 0) {
    return;
  }
  iVar10 = *(int *)(*(int *)(param_1 + 0xa4) + 0x48);
  if (iVar10 == 0) {
    return;
  }
  iVar10 = *(int *)(iVar10 + 0x20);
  if (iVar10 == 0) {
    return;
  }
  iVar3 = func_0x0c596de8(*(undefined4 *)(param_1 + 8));
  iVar12 = param_1 + 0x80;
  iVar4 = FUN_0c453d58(iVar12);
  iVar5 = FUN_0c453d88(iVar12);
  iVar6 = func_0x0c596fa0(*(undefined4 *)(param_1 + 8));
  iVar7 = FUN_0c453d70(iVar12);
  iVar12 = FUN_0c453da0(iVar12);
  iStack_38 = 0;
  iStack_34 = 0;
  if ((((*(int *)(param_1 + 0xa4) == 0) ||
       (iVar8 = *(int *)(*(int *)(param_1 + 0xa4) + 0x48), iVar8 == 0)) ||
      (FUN_0c3e4ba4(iVar8,&iStack_38,&iStack_34), iStack_38 < 1)) || (iStack_34 < 1)) {
    FUN_0c45f594(1,0x2cc1cd88,0x2cc1cd5c,iStack_38,iStack_34);
    return;
  }
  iVar5 = (iVar3 - iVar4) - iVar5;
  *(int *)(*(int *)(param_1 + 0xa4) + 0x24) = iVar5;
  iVar12 = (iVar6 - iVar7) - iVar12;
  *(int *)(*(int *)(param_1 + 0xa4) + 0x28) = iVar12;
  iVar3 = *(int *)(param_1 + 0xa4);
  if (*(byte *)(iVar3 + 0x2c) < 4) {
    switch(*(byte *)(iVar3 + 0x2c)) {
    case 0:
code_r0x0c440066:
      *(int *)(iVar3 + 0x24) = iStack_38;
      *(int *)(*(int *)(param_1 + 0xa4) + 0x28) = iStack_34;
      iVar3 = *(int *)(param_1 + 0xa4);
      break;
    case 1:
      if (iVar5 * iStack_34 - iStack_38 * iVar12 == 0 || iVar5 * iStack_34 < iStack_38 * iVar12)
      goto code_r0x0c440120;
code_r0x0c440104:
      *(int *)(iVar3 + 0x28) = (iVar5 * iStack_34 + (iStack_38 >> 1)) / iStack_38;
      iVar3 = *(int *)(param_1 + 0xa4);
      break;
    case 2:
      if (iVar5 * iStack_34 - iStack_38 * iVar12 == 0 || iVar5 * iStack_34 < iStack_38 * iVar12)
      goto code_r0x0c440104;
code_r0x0c440120:
      *(int *)(iVar3 + 0x24) = (iStack_38 * iVar12 + (iStack_34 >> 1)) / iStack_34;
      iVar3 = *(int *)(param_1 + 0xa4);
      break;
    case 3:
      iVar6 = *(int *)(iVar3 + 0x34);
      iVar4 = *(int *)(iVar3 + 0x3c);
      uVar13 = (uint)*(byte *)(iVar3 + 0x40);
      if (iVar6 < 1) {
        iVar7 = *(int *)(iVar3 + 0x30);
        if (0 < iVar7) {
          if (iVar4 < 1) {
            if (*(int *)(iVar3 + 0x38) < 1) goto code_r0x0c44023e;
            if (uVar13 != 0) goto code_r0x0c4401ee;
            goto code_r0x0c44015c;
          }
          if ((uVar13 != 0) && (*(char *)(iVar3 + 0x41) != '\0')) goto code_r0x0c440066;
          *(int *)(iVar3 + 0x24) = iVar7;
          iVar3 = *(int *)(param_1 + 0xa4);
          uVar2 = (uint)*(byte *)(iVar3 + 0x41);
          if (uVar2 == 0) goto code_r0x0c4401b6;
          goto code_r0x0c44019c;
        }
        if (0 < iVar4) {
          if (uVar13 == 0) goto code_r0x0c44022e;
          if (*(char *)(iVar3 + 0x41) != '\0') goto code_r0x0c440066;
          goto code_r0x0c4401bc;
        }
        if (*(int *)(iVar3 + 0x38) < 1) {
          if (uVar13 != 0) {
            cVar11 = *(char *)(iVar3 + 0x41);
            goto code_r0x0c440228;
          }
        }
        else if (uVar13 != 0) {
          if (*(char *)(iVar3 + 0x41) != '\0') goto code_r0x0c440066;
          goto code_r0x0c44028c;
        }
code_r0x0c44022e:
        *(undefined4 *)(iVar3 + 0x24) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x28) = 0;
        iVar3 = *(int *)(param_1 + 0xa4);
      }
      else {
        if (iVar4 < 1) {
          if (*(int *)(iVar3 + 0x38) < 1) {
code_r0x0c44023e:
            cVar11 = *(char *)(iVar3 + 0x41);
            if (uVar13 == 0) {
              if (cVar11 != '\0') goto code_r0x0c4401f8;
            }
            else {
code_r0x0c440228:
              if (cVar11 != '\0') goto code_r0x0c440066;
            }
            goto code_r0x0c44022e;
          }
          if (uVar13 != 0) {
code_r0x0c4401ee:
            uVar13 = uVar2;
            if (*(char *)(iVar3 + 0x41) != '\0') goto code_r0x0c440066;
code_r0x0c4401f8:
            uVar2 = uVar13;
            if (iVar6 < 1) {
              iVar7 = *(int *)(iVar3 + 0x30);
              goto code_r0x0c44015c;
            }
          }
        }
        else if ((uVar13 != 0) && (uVar2 = uVar13, *(char *)(iVar3 + 0x41) != '\0'))
        goto code_r0x0c440066;
        iVar7 = (iVar5 * iVar6 + 0x32) / 100;
code_r0x0c44015c:
        *(int *)(iVar3 + 0x24) = iVar7;
        iVar3 = *(int *)(param_1 + 0xa4);
        if (*(char *)(iVar3 + 0x41) == '\0') {
          if (uVar2 == 0) goto LAB_0c44007c;
        }
        else {
code_r0x0c44019c:
          *(int *)(iVar3 + 0x28) =
               (*(int *)(iVar3 + 0x24) * iStack_34 + (iStack_38 >> 1)) / iStack_38;
          iVar3 = *(int *)(param_1 + 0xa4);
          if (uVar2 == 0) break;
        }
code_r0x0c4401b6:
        iVar4 = *(int *)(iVar3 + 0x3c);
        if (iVar4 < 1) {
code_r0x0c44028c:
          iVar4 = *(int *)(iVar3 + 0x38);
        }
        else {
code_r0x0c4401bc:
          iVar4 = (iVar4 * iVar12 + 0x32) / 100;
        }
        *(int *)(iVar3 + 0x28) = iVar4;
        iVar3 = *(int *)(param_1 + 0xa4);
        if (*(char *)(iVar3 + 0x40) == '\0') goto LAB_0c44007c;
        *(int *)(iVar3 + 0x24) = (*(int *)(iVar3 + 0x28) * iStack_38 + (iStack_34 >> 1)) / iStack_34
        ;
        iVar3 = *(int *)(param_1 + 0xa4);
      }
    }
    uStack_30 = 0;
    auStack_2c[0] = 0;
    if (iVar3 == 0) {
      iVar3 = 0;
      goto code_r0x0c440094;
    }
  }
LAB_0c44007c:
  auStack_2c[0] = 0;
  uStack_30 = auStack_2c[0];
  FUN_0c435ce0(param_1,iVar3 + 0x10,&uStack_30,auStack_2c);
  iVar3 = *(int *)(param_1 + 0xa4);
code_r0x0c440094:
  uVar1 = auStack_2c[0];
  uVar9 = uStack_30;
  func_0x0c596248(iVar10,*(undefined4 *)(iVar3 + 0x24),*(undefined4 *)(iVar3 + 0x28));
  func_0x0c595bf0(iVar10,0xb);
  func_0x0c595e70(iVar10);
  func_0x0c596550(iVar10);
  func_0x0c596ac8(iVar10,*(undefined4 *)(param_1 + 8),1,uVar9,uVar1);
  func_0x0c5963b0(*(undefined4 *)(param_1 + 8),1,0);
  return;
}


