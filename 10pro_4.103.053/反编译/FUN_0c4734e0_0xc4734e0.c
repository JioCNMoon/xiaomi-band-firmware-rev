// FUN_0c4734e0 @ 0xc4734e0  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c4734e0(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [3];
  undefined4 uStack_20;
  undefined4 in_stack_ffffffe4;
  undefined4 uStack_18;
  undefined4 in_stack_ffffffec;
  
  iVar12 = *(int *)(param_1 + 0xc0);
  if (iVar12 != 0) {
    bVar1 = *(byte *)(param_1 + 0xc6);
    uVar11 = (uint)bVar1;
    if (*(byte *)(param_1 + 0xb5) - 2 < 2) {
      if ((bVar1 & 1) != 0) {
        uVar9 = FUN_0c4ad30c(*(undefined4 *)(param_1 + 0xb6));
        uStack_20 = CONCAT22(CONCAT11(uStack_20._3_1_,(char)((uint)uVar9 >> 0x10)),(short)uVar9);
        func_0x0c596068(iVar12,uStack_20,0x20000);
        func_0x0c597468(iVar12,*(undefined1 *)(param_1 + 0xb9),0x20000);
        uVar11 = (uint)*(byte *)(param_1 + 0xc6);
      }
      if ((int)(uVar11 << 0x1e) < 0) {
        uVar9 = FUN_0c4ad30c(*(undefined4 *)(param_1 + 0xba));
        func_0x0c596068(iVar12,CONCAT22(CONCAT11((char)((uint)in_stack_ffffffe4 >> 0x18),
                                                 (char)((uint)uVar9 >> 0x10)),(short)uVar9),0);
        func_0x0c597468(iVar12,*(undefined1 *)(param_1 + 0xbd),0);
        uVar11 = (uint)*(byte *)(param_1 + 0xc6);
      }
      if ((int)(uVar11 << 0x1d) < 0) {
        func_0x0c596888(iVar12,(int)*(short *)(param_1 + 0xc4),0);
        func_0x0c596888(iVar12,(int)*(short *)(param_1 + 0xc4),0x20000);
        uVar11 = (uint)*(byte *)(param_1 + 0xc6);
      }
      if (((int)(uVar11 << 0x1c) < 0) && (*(char *)(param_1 + 0xb5) == '\x03')) {
        iVar4 = (int)*(short *)(param_1 + 0xac);
        iVar3 = -0x167;
        if (-0x167 < iVar4) {
          iVar3 = iVar4;
        }
        if (0x166 < iVar3) {
          iVar3 = 0x167;
        }
        iVar5 = (int)(short)(*(short *)(param_1 + 0xaa) + -0x5a);
        if (iVar5 < 0) {
          iVar5 = (int)(short)(*(short *)(param_1 + 0xaa) + 0x10e);
        }
        iVar3 = (iVar3 + iVar5) % 0x168;
        if (iVar3 < 0) {
          iVar3 = iVar3 + 0x168;
        }
        iVar7 = iVar5;
        iVar6 = (int)(short)iVar3;
        if (-1 < iVar4) {
          iVar7 = (int)(short)iVar3;
          iVar6 = iVar5;
        }
        func_0x0c596948((float)(longlong)iVar6,(float)(longlong)iVar7,iVar12);
      }
    }
    else {
      if ((bVar1 & 1) != 0) {
        uVar9 = FUN_0c4ad30c(*(undefined4 *)(param_1 + 0xb6));
        uStack_18 = CONCAT22(CONCAT11(uStack_18._3_1_,(char)((uint)uVar9 >> 0x10)),(short)uVar9);
        func_0x0c5964d0(iVar12,uStack_18,0x20000);
        func_0x0c596f60(iVar12,*(undefined1 *)(param_1 + 0xb9),0x20000);
        uVar11 = (uint)*(byte *)(param_1 + 0xc6);
      }
      if ((int)(uVar11 << 0x1e) < 0) {
        uVar9 = FUN_0c4ad30c(*(undefined4 *)(param_1 + 0xba));
        func_0x0c5964d0(iVar12,CONCAT22(CONCAT11((char)((uint)in_stack_ffffffec >> 0x18),
                                                 (char)((uint)uVar9 >> 0x10)),(short)uVar9),0);
        func_0x0c596f60(iVar12,*(undefined1 *)(param_1 + 0xbd),0);
        uVar11 = (uint)*(byte *)(param_1 + 0xc6);
      }
      if ((int)(uVar11 << 0x1d) < 0) {
        func_0x0c596670(iVar12,(int)*(short *)(param_1 + 0xc4));
      }
    }
    *(undefined1 *)(param_1 + 0xc6) = 0;
  }
  uVar11 = FUN_0c43feec(param_1,0);
  if (uVar11 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xa4) == 0) {
    return;
  }
  iVar12 = *(int *)(*(int *)(param_1 + 0xa4) + 0x48);
  if (iVar12 == 0) {
    return;
  }
  iVar12 = *(int *)(iVar12 + 0x20);
  if (iVar12 == 0) {
    return;
  }
  iVar3 = func_0x0c596de8(*(undefined4 *)(param_1 + 8));
  iVar13 = param_1 + 0x80;
  iVar4 = FUN_0c453d58(iVar13);
  iVar5 = FUN_0c453d88(iVar13);
  iVar6 = func_0x0c596fa0(*(undefined4 *)(param_1 + 8));
  iVar7 = FUN_0c453d70(iVar13);
  iVar13 = FUN_0c453da0(iVar13);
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
  iVar13 = (iVar6 - iVar7) - iVar13;
  *(int *)(*(int *)(param_1 + 0xa4) + 0x28) = iVar13;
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
      if (iVar5 * iStack_34 - iStack_38 * iVar13 != 0 && iStack_38 * iVar13 <= iVar5 * iStack_34)
      goto code_r0x0c440104;
code_r0x0c440120:
      *(int *)(iVar3 + 0x24) = (iStack_38 * iVar13 + (iStack_34 >> 1)) / iStack_34;
      iVar3 = *(int *)(param_1 + 0xa4);
      break;
    case 2:
      if (iVar5 * iStack_34 - iStack_38 * iVar13 != 0 && iStack_38 * iVar13 <= iVar5 * iStack_34)
      goto code_r0x0c440120;
code_r0x0c440104:
      *(int *)(iVar3 + 0x28) = (iVar5 * iStack_34 + (iStack_38 >> 1)) / iStack_38;
      iVar3 = *(int *)(param_1 + 0xa4);
      break;
    case 3:
      iVar6 = *(int *)(iVar3 + 0x34);
      iVar4 = *(int *)(iVar3 + 0x3c);
      uVar14 = (uint)*(byte *)(iVar3 + 0x40);
      if (iVar6 < 1) {
        iVar7 = *(int *)(iVar3 + 0x30);
        if (0 < iVar7) {
          if (iVar4 < 1) {
            if (*(int *)(iVar3 + 0x38) < 1) goto code_r0x0c44023e;
            if (uVar14 != 0) goto code_r0x0c4401ee;
            goto code_r0x0c44015c;
          }
          if ((uVar14 != 0) && (*(char *)(iVar3 + 0x41) != '\0')) goto code_r0x0c440066;
          *(int *)(iVar3 + 0x24) = iVar7;
          iVar3 = *(int *)(param_1 + 0xa4);
          uVar11 = (uint)*(byte *)(iVar3 + 0x41);
          if (uVar11 == 0) goto code_r0x0c4401b6;
          goto code_r0x0c44019c;
        }
        if (0 < iVar4) {
          if (uVar14 == 0) goto code_r0x0c44022e;
          if (*(char *)(iVar3 + 0x41) != '\0') goto code_r0x0c440066;
          goto code_r0x0c4401bc;
        }
        if (*(int *)(iVar3 + 0x38) < 1) {
          if (uVar14 != 0) {
            cVar10 = *(char *)(iVar3 + 0x41);
            goto code_r0x0c440228;
          }
        }
        else if (uVar14 != 0) {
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
            cVar10 = *(char *)(iVar3 + 0x41);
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
            uVar14 = uVar11;
            if (*(char *)(iVar3 + 0x41) != '\0') goto code_r0x0c440066;
code_r0x0c4401f8:
            uVar11 = uVar14;
            if (iVar6 < 1) {
              iVar7 = *(int *)(iVar3 + 0x30);
              goto code_r0x0c44015c;
            }
          }
        }
        else if ((uVar14 != 0) && (uVar11 = uVar14, *(char *)(iVar3 + 0x41) != '\0'))
        goto code_r0x0c440066;
        iVar7 = (iVar5 * iVar6 + 0x32) / 100;
code_r0x0c44015c:
        *(int *)(iVar3 + 0x24) = iVar7;
        iVar3 = *(int *)(param_1 + 0xa4);
        if (*(char *)(iVar3 + 0x41) == '\0') {
          if (uVar11 == 0) goto LAB_0c44007c;
        }
        else {
code_r0x0c44019c:
          *(int *)(iVar3 + 0x28) =
               (*(int *)(iVar3 + 0x24) * iStack_34 + (iStack_38 >> 1)) / iStack_38;
          iVar3 = *(int *)(param_1 + 0xa4);
          if (uVar11 == 0) break;
        }
code_r0x0c4401b6:
        iVar4 = *(int *)(iVar3 + 0x3c);
        if (iVar4 < 1) {
code_r0x0c44028c:
          iVar4 = *(int *)(iVar3 + 0x38);
        }
        else {
code_r0x0c4401bc:
          iVar4 = (iVar4 * iVar13 + 0x32) / 100;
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
  uVar2 = auStack_2c[0];
  uVar9 = uStack_30;
  func_0x0c596248(iVar12,*(undefined4 *)(iVar3 + 0x24),*(undefined4 *)(iVar3 + 0x28));
  func_0x0c595bf0(iVar12,0xb);
  func_0x0c595e70(iVar12);
  func_0x0c596550(iVar12);
  func_0x0c596ac8(iVar12,*(undefined4 *)(param_1 + 8),1,uVar9,uVar2);
  func_0x0c5963b0(*(undefined4 *)(param_1 + 8),1,0);
  return;
}


