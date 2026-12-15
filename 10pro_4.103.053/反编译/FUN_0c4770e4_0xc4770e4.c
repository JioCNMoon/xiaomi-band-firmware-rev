// FUN_0c4770e4 @ 0xc4770e4  (thumb)

void FUN_0c4770e4(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  uint unaff_r5;
  int iVar12;
  uint uVar13;
  bool bVar14;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [4];
  undefined4 uStack_18;
  undefined4 in_stack_ffffffec;
  
  bVar14 = -1 < (int)((uint)*(byte *)(param_1 + 0xac) << 0x1f);
  if (bVar14) {
    unaff_r5 = (uint)(*(byte *)(param_1 + 0xac) >> 1);
  }
  uStack_18 = CONCAT22(CONCAT11(uStack_18._3_1_,*(undefined1 *)(param_1 + 0xba)),
                       *(undefined2 *)(param_1 + 0xb8));
  if (!bVar14) {
    unaff_r5 = *(uint *)(param_1 + 0xb0);
  }
  func_0x0c5974c8(*(undefined4 *)(param_1 + 0xc0),uStack_18);
  func_0x0c597570(*(undefined4 *)(param_1 + 0xc0),
                  CONCAT22(CONCAT11((char)((uint)in_stack_ffffffec >> 0x18),
                                    *(undefined1 *)(param_1 + 0xbe)),*(undefined2 *)(param_1 + 0xbc)
                          ));
  func_0x0c597160(*(undefined4 *)(param_1 + 0xc0),*(undefined1 *)(param_1 + 0xa9));
  if ((int)((uint)*(byte *)(param_1 + 0xac) << 0x1f) < 0) {
    iVar10 = *(int *)(param_1 + 0xb4);
  }
  else {
    iVar10 = param_1 + 0xad;
  }
  iVar10 = func_0x0c596fc8(*(undefined4 *)(param_1 + 0xc0),iVar10,unaff_r5);
  if (iVar10 != 1) {
    if ((int)((uint)*(byte *)(param_1 + 0xac) << 0x1f) < 0) {
      iVar10 = *(int *)(param_1 + 0xb4);
    }
    else {
      iVar10 = param_1 + 0xad;
    }
    FUN_0c45f594(2,0x2cc1bf78,0x2cc1d314,iVar10);
  }
  func_0x0c596050(*(undefined4 *)(param_1 + 0xc0));
  func_0x0c595e08();
  uVar3 = FUN_0c43feec(param_1,0);
  if (uVar3 == 0) {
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
  iVar4 = func_0x0c596de8(*(undefined4 *)(param_1 + 8));
  iVar12 = param_1 + 0x80;
  iVar5 = FUN_0c453d58(iVar12);
  iVar6 = FUN_0c453d88(iVar12);
  iVar7 = func_0x0c596fa0(*(undefined4 *)(param_1 + 8));
  iVar8 = FUN_0c453d70(iVar12);
  iVar12 = FUN_0c453da0(iVar12);
  iStack_38 = 0;
  iStack_34 = 0;
  if ((((*(int *)(param_1 + 0xa4) == 0) ||
       (iVar9 = *(int *)(*(int *)(param_1 + 0xa4) + 0x48), iVar9 == 0)) ||
      (FUN_0c3e4ba4(iVar9,&iStack_38,&iStack_34), iStack_38 < 1)) || (iStack_34 < 1)) {
    FUN_0c45f594(1,0x2cc1cd88,0x2cc1cd5c,iStack_38,iStack_34);
    return;
  }
  iVar6 = (iVar4 - iVar5) - iVar6;
  *(int *)(*(int *)(param_1 + 0xa4) + 0x24) = iVar6;
  iVar12 = (iVar7 - iVar8) - iVar12;
  *(int *)(*(int *)(param_1 + 0xa4) + 0x28) = iVar12;
  iVar4 = *(int *)(param_1 + 0xa4);
  if (*(byte *)(iVar4 + 0x2c) < 4) {
    switch(*(byte *)(iVar4 + 0x2c)) {
    case 0:
code_r0x0c440066:
      *(int *)(iVar4 + 0x24) = iStack_38;
      *(int *)(*(int *)(param_1 + 0xa4) + 0x28) = iStack_34;
      iVar4 = *(int *)(param_1 + 0xa4);
      break;
    case 1:
      if (iVar6 * iStack_34 - iStack_38 * iVar12 == 0 || iVar6 * iStack_34 < iStack_38 * iVar12)
      goto code_r0x0c440120;
code_r0x0c440104:
      *(int *)(iVar4 + 0x28) = (iVar6 * iStack_34 + (iStack_38 >> 1)) / iStack_38;
      iVar4 = *(int *)(param_1 + 0xa4);
      break;
    case 2:
      if (iVar6 * iStack_34 - iStack_38 * iVar12 == 0 || iVar6 * iStack_34 < iStack_38 * iVar12)
      goto code_r0x0c440104;
code_r0x0c440120:
      *(int *)(iVar4 + 0x24) = (iStack_38 * iVar12 + (iStack_34 >> 1)) / iStack_34;
      iVar4 = *(int *)(param_1 + 0xa4);
      break;
    case 3:
      iVar7 = *(int *)(iVar4 + 0x34);
      iVar5 = *(int *)(iVar4 + 0x3c);
      uVar13 = (uint)*(byte *)(iVar4 + 0x40);
      if (iVar7 < 1) {
        iVar8 = *(int *)(iVar4 + 0x30);
        if (0 < iVar8) {
          if (iVar5 < 1) {
            if (*(int *)(iVar4 + 0x38) < 1) goto code_r0x0c44023e;
            if (uVar13 != 0) goto code_r0x0c4401ee;
            goto code_r0x0c44015c;
          }
          if ((uVar13 != 0) && (*(char *)(iVar4 + 0x41) != '\0')) goto code_r0x0c440066;
          *(int *)(iVar4 + 0x24) = iVar8;
          iVar4 = *(int *)(param_1 + 0xa4);
          uVar3 = (uint)*(byte *)(iVar4 + 0x41);
          if (uVar3 == 0) goto code_r0x0c4401b6;
          goto code_r0x0c44019c;
        }
        if (0 < iVar5) {
          if (uVar13 == 0) goto code_r0x0c44022e;
          if (*(char *)(iVar4 + 0x41) != '\0') goto code_r0x0c440066;
          goto code_r0x0c4401bc;
        }
        if (*(int *)(iVar4 + 0x38) < 1) {
          if (uVar13 != 0) {
            cVar11 = *(char *)(iVar4 + 0x41);
            goto code_r0x0c440228;
          }
        }
        else if (uVar13 != 0) {
          if (*(char *)(iVar4 + 0x41) != '\0') goto code_r0x0c440066;
          goto code_r0x0c44028c;
        }
code_r0x0c44022e:
        *(undefined4 *)(iVar4 + 0x24) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x28) = 0;
        iVar4 = *(int *)(param_1 + 0xa4);
      }
      else {
        if (iVar5 < 1) {
          if (*(int *)(iVar4 + 0x38) < 1) {
code_r0x0c44023e:
            cVar11 = *(char *)(iVar4 + 0x41);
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
            uVar13 = uVar3;
            if (*(char *)(iVar4 + 0x41) != '\0') goto code_r0x0c440066;
code_r0x0c4401f8:
            uVar3 = uVar13;
            if (iVar7 < 1) {
              iVar8 = *(int *)(iVar4 + 0x30);
              goto code_r0x0c44015c;
            }
          }
        }
        else if ((uVar13 != 0) && (uVar3 = uVar13, *(char *)(iVar4 + 0x41) != '\0'))
        goto code_r0x0c440066;
        iVar8 = (iVar6 * iVar7 + 0x32) / 100;
code_r0x0c44015c:
        *(int *)(iVar4 + 0x24) = iVar8;
        iVar4 = *(int *)(param_1 + 0xa4);
        if (*(char *)(iVar4 + 0x41) == '\0') {
          if (uVar3 == 0) goto LAB_0c44007c;
        }
        else {
code_r0x0c44019c:
          *(int *)(iVar4 + 0x28) =
               (*(int *)(iVar4 + 0x24) * iStack_34 + (iStack_38 >> 1)) / iStack_38;
          iVar4 = *(int *)(param_1 + 0xa4);
          if (uVar3 == 0) break;
        }
code_r0x0c4401b6:
        iVar5 = *(int *)(iVar4 + 0x3c);
        if (iVar5 < 1) {
code_r0x0c44028c:
          iVar5 = *(int *)(iVar4 + 0x38);
        }
        else {
code_r0x0c4401bc:
          iVar5 = (iVar5 * iVar12 + 0x32) / 100;
        }
        *(int *)(iVar4 + 0x28) = iVar5;
        iVar4 = *(int *)(param_1 + 0xa4);
        if (*(char *)(iVar4 + 0x40) == '\0') goto LAB_0c44007c;
        *(int *)(iVar4 + 0x24) = (*(int *)(iVar4 + 0x28) * iStack_38 + (iStack_34 >> 1)) / iStack_34
        ;
        iVar4 = *(int *)(param_1 + 0xa4);
      }
    }
    uStack_30 = 0;
    auStack_2c[0] = 0;
    if (iVar4 == 0) {
      iVar4 = 0;
      goto code_r0x0c440094;
    }
  }
LAB_0c44007c:
  auStack_2c[0] = 0;
  uStack_30 = auStack_2c[0];
  FUN_0c435ce0(param_1,iVar4 + 0x10,&uStack_30,auStack_2c);
  iVar4 = *(int *)(param_1 + 0xa4);
code_r0x0c440094:
  uVar2 = auStack_2c[0];
  uVar1 = uStack_30;
  func_0x0c596248(iVar10,*(undefined4 *)(iVar4 + 0x24),*(undefined4 *)(iVar4 + 0x28));
  func_0x0c595bf0(iVar10,0xb);
  func_0x0c595e70(iVar10);
  func_0x0c596550(iVar10);
  func_0x0c596ac8(iVar10,*(undefined4 *)(param_1 + 8),1,uVar1,uVar2);
  func_0x0c5963b0(*(undefined4 *)(param_1 + 8),1,0);
  return;
}


