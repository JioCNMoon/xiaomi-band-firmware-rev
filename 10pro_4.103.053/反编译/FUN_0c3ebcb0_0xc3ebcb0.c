// FUN_0c3ebcb0 @ 0xc3ebcb0  (thumb)

void FUN_0c3ebcb0(float param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [3];
  
  iVar12 = *(int *)(*param_2 + 0xa4);
  if (iVar12 == 0) {
    return;
  }
  iVar11 = *param_2 + 0x80;
  iVar3 = FUN_0c453d10(iVar11);
  FUN_0c453d28(iVar11);
  FUN_0c453d40(iVar11);
  FUN_0c453cf8(iVar11);
  *(int *)(iVar12 + 0x1c) = (int)((float)(longlong)iVar3 + param_1);
  *(undefined4 *)(iVar12 + 0x20) = 0;
  *(undefined1 *)(iVar12 + 0x10) = 5;
  iVar12 = *param_2;
  uVar4 = FUN_0c43feec(iVar12,0,0,param_5);
  if (uVar4 == 0) {
    return;
  }
  if (*(int *)(iVar12 + 0xa4) == 0) {
    return;
  }
  iVar3 = *(int *)(*(int *)(iVar12 + 0xa4) + 0x48);
  if (iVar3 == 0) {
    return;
  }
  iVar3 = *(int *)(iVar3 + 0x20);
  if (iVar3 == 0) {
    return;
  }
  iVar11 = func_0x0c596de8(*(undefined4 *)(iVar12 + 8));
  iVar13 = iVar12 + 0x80;
  iVar5 = FUN_0c453d58(iVar13);
  iVar6 = FUN_0c453d88(iVar13);
  iVar7 = func_0x0c596fa0(*(undefined4 *)(iVar12 + 8));
  iVar8 = FUN_0c453d70(iVar13);
  iVar13 = FUN_0c453da0(iVar13);
  iStack_38 = 0;
  iStack_34 = 0;
  if ((((*(int *)(iVar12 + 0xa4) == 0) ||
       (iVar9 = *(int *)(*(int *)(iVar12 + 0xa4) + 0x48), iVar9 == 0)) ||
      (FUN_0c3e4ba4(iVar9,&iStack_38,&iStack_34), iStack_38 < 1)) || (iStack_34 < 1)) {
    FUN_0c45f594(1,0x2cc1cd88,0x2cc1cd5c,iStack_38,iStack_34);
    return;
  }
  iVar6 = (iVar11 - iVar5) - iVar6;
  *(int *)(*(int *)(iVar12 + 0xa4) + 0x24) = iVar6;
  iVar13 = (iVar7 - iVar8) - iVar13;
  *(int *)(*(int *)(iVar12 + 0xa4) + 0x28) = iVar13;
  iVar11 = *(int *)(iVar12 + 0xa4);
  if (*(byte *)(iVar11 + 0x2c) < 4) {
    switch(*(byte *)(iVar11 + 0x2c)) {
    case 0:
code_r0x0c440066:
      *(int *)(iVar11 + 0x24) = iStack_38;
      *(int *)(*(int *)(iVar12 + 0xa4) + 0x28) = iStack_34;
      iVar11 = *(int *)(iVar12 + 0xa4);
      break;
    case 1:
      if (iVar6 * iStack_34 - iStack_38 * iVar13 == 0 || iVar6 * iStack_34 < iStack_38 * iVar13)
      goto code_r0x0c440120;
code_r0x0c440104:
      *(int *)(iVar11 + 0x28) = (iVar6 * iStack_34 + (iStack_38 >> 1)) / iStack_38;
      iVar11 = *(int *)(iVar12 + 0xa4);
      break;
    case 2:
      if (iVar6 * iStack_34 - iStack_38 * iVar13 == 0 || iVar6 * iStack_34 < iStack_38 * iVar13)
      goto code_r0x0c440104;
code_r0x0c440120:
      *(int *)(iVar11 + 0x24) = (iStack_38 * iVar13 + (iStack_34 >> 1)) / iStack_34;
      iVar11 = *(int *)(iVar12 + 0xa4);
      break;
    case 3:
      iVar7 = *(int *)(iVar11 + 0x34);
      iVar5 = *(int *)(iVar11 + 0x3c);
      uVar14 = (uint)*(byte *)(iVar11 + 0x40);
      if (iVar7 < 1) {
        iVar8 = *(int *)(iVar11 + 0x30);
        if (0 < iVar8) {
          if (iVar5 < 1) {
            if (*(int *)(iVar11 + 0x38) < 1) goto code_r0x0c44023e;
            if (uVar14 != 0) goto code_r0x0c4401ee;
            goto code_r0x0c44015c;
          }
          if ((uVar14 != 0) && (*(char *)(iVar11 + 0x41) != '\0')) goto code_r0x0c440066;
          *(int *)(iVar11 + 0x24) = iVar8;
          iVar11 = *(int *)(iVar12 + 0xa4);
          uVar4 = (uint)*(byte *)(iVar11 + 0x41);
          if (uVar4 == 0) goto code_r0x0c4401b6;
          goto code_r0x0c44019c;
        }
        if (0 < iVar5) {
          if (uVar14 == 0) goto code_r0x0c44022e;
          if (*(char *)(iVar11 + 0x41) != '\0') goto code_r0x0c440066;
          goto code_r0x0c4401bc;
        }
        if (*(int *)(iVar11 + 0x38) < 1) {
          if (uVar14 != 0) {
            cVar10 = *(char *)(iVar11 + 0x41);
            goto code_r0x0c440228;
          }
        }
        else if (uVar14 != 0) {
          if (*(char *)(iVar11 + 0x41) != '\0') goto code_r0x0c440066;
          goto code_r0x0c44028c;
        }
code_r0x0c44022e:
        *(undefined4 *)(iVar11 + 0x24) = 0;
        *(undefined4 *)(*(int *)(iVar12 + 0xa4) + 0x28) = 0;
        iVar11 = *(int *)(iVar12 + 0xa4);
      }
      else {
        if (iVar5 < 1) {
          if (*(int *)(iVar11 + 0x38) < 1) {
code_r0x0c44023e:
            cVar10 = *(char *)(iVar11 + 0x41);
            if (uVar14 == 0) {
              if (cVar10 != '\0') goto code_r0x0c4401f8;
            }
            else {
code_r0x0c440228:
              if (cVar10 != '\0') goto code_r0x0c440066;
            }
            goto code_r0x0c44022e;
          }
          if (uVar14 != 0) {
code_r0x0c4401ee:
            uVar14 = uVar4;
            if (*(char *)(iVar11 + 0x41) != '\0') goto code_r0x0c440066;
code_r0x0c4401f8:
            uVar4 = uVar14;
            if (iVar7 < 1) {
              iVar8 = *(int *)(iVar11 + 0x30);
              goto code_r0x0c44015c;
            }
          }
        }
        else if ((uVar14 != 0) && (uVar4 = uVar14, *(char *)(iVar11 + 0x41) != '\0'))
        goto code_r0x0c440066;
        iVar8 = (iVar6 * iVar7 + 0x32) / 100;
code_r0x0c44015c:
        *(int *)(iVar11 + 0x24) = iVar8;
        iVar11 = *(int *)(iVar12 + 0xa4);
        if (*(char *)(iVar11 + 0x41) == '\0') {
          if (uVar4 == 0) goto LAB_0c44007c;
        }
        else {
code_r0x0c44019c:
          *(int *)(iVar11 + 0x28) =
               (*(int *)(iVar11 + 0x24) * iStack_34 + (iStack_38 >> 1)) / iStack_38;
          iVar11 = *(int *)(iVar12 + 0xa4);
          if (uVar4 == 0) break;
        }
code_r0x0c4401b6:
        iVar5 = *(int *)(iVar11 + 0x3c);
        if (iVar5 < 1) {
code_r0x0c44028c:
          iVar5 = *(int *)(iVar11 + 0x38);
        }
        else {
code_r0x0c4401bc:
          iVar5 = (iVar5 * iVar13 + 0x32) / 100;
        }
        *(int *)(iVar11 + 0x28) = iVar5;
        iVar11 = *(int *)(iVar12 + 0xa4);
        if (*(char *)(iVar11 + 0x40) == '\0') goto LAB_0c44007c;
        *(int *)(iVar11 + 0x24) =
             (*(int *)(iVar11 + 0x28) * iStack_38 + (iStack_34 >> 1)) / iStack_34;
        iVar11 = *(int *)(iVar12 + 0xa4);
      }
    }
    uStack_30 = 0;
    auStack_2c[0] = 0;
    if (iVar11 == 0) {
      iVar11 = 0;
      goto code_r0x0c440094;
    }
  }
LAB_0c44007c:
  auStack_2c[0] = 0;
  uStack_30 = auStack_2c[0];
  FUN_0c435ce0(iVar12,iVar11 + 0x10,&uStack_30,auStack_2c);
  iVar11 = *(int *)(iVar12 + 0xa4);
code_r0x0c440094:
  uVar2 = auStack_2c[0];
  uVar1 = uStack_30;
  func_0x0c596248(iVar3,*(undefined4 *)(iVar11 + 0x24),*(undefined4 *)(iVar11 + 0x28));
  func_0x0c595bf0(iVar3,0xb);
  func_0x0c595e70(iVar3);
  func_0x0c596550(iVar3);
  func_0x0c596ac8(iVar3,*(undefined4 *)(iVar12 + 8),1,uVar1,uVar2);
  func_0x0c5963b0(*(undefined4 *)(iVar12 + 8),1,0);
  return;
}


