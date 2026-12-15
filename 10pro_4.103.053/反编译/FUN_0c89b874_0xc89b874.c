// FUN_0c89b874 @ 0xc89b874  (thumb)

void FUN_0c89b874(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  code *pcVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  int iStack_7c;
  uint auStack_74 [3];
  undefined1 auStack_68 [72];
  undefined4 uStack_20;
  
  iVar4 = *(int *)(param_1 + 0x40);
  if (iVar4 == 0) {
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x44);
  uVar6 = (uint)bVar1;
  if ((bVar1 & 6) == 0) {
    return;
  }
  if ((uVar6 & 1) == param_2) {
    return;
  }
  uVar7 = uVar6 & 1;
  uStack_20 = param_4;
  if ((bVar1 & 1) == 0) {
    if ((bVar1 & 6) != 0) {
      do {
        iVar4 = FUN_0ca4ea60(iVar4,0x2cce1420);
        uVar7 = uVar7 + 1;
        if (iVar4 == 0) goto FUN_0c89b390;
      } while ((int)uVar7 < (int)((uVar6 << 0x1d) >> 0x1e));
    }
    *(undefined1 *)(iVar4 + 2) = 0x31;
  }
  else {
    iVar4 = FUN_0ca4ea60(iVar4,0x2ccc2be4);
    if (iVar4 != 0) {
      *(undefined1 *)(iVar4 + 2) = 0x32;
    }
  }
FUN_0c89b390:
  *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) & 0xfe | (byte)param_2 & 1;
  puVar5 = (uint *)(**(code **)(param_1 + 0x10c))(param_1);
  iVar4 = *(int *)(param_1 + 0x40);
  if (iVar4 == 0) {
    return;
  }
  if (puVar5 == (uint *)0x0) {
    return;
  }
  func_0x0c596e18(auStack_68,0,0x40,uStack_20);
  uVar11 = puVar5[1];
  uVar6 = puVar5[2];
  bVar1 = *(byte *)(param_1 + 0x44);
  uVar7 = (uint)bVar1;
  uVar13 = *puVar5;
  if (uVar6 < 0xc) {
    iStack_7c = param_1 + 0x48;
    if (((bVar1 & 1) != 0) && (uVar6 == 0)) {
      uVar6 = 0xc;
    }
  }
  else {
    iStack_7c = param_1 + 0x88;
    if (((bVar1 & 1) != 0) && (0xc < (int)uVar6)) {
      uVar6 = uVar6 - 0xc;
    }
  }
  uVar8 = uVar7 & 6;
  auStack_74[0] = 0;
  auStack_74[1] = 0;
  uVar2 = uVar7 & 0x60;
  auStack_74[2] = 0;
  if ((bVar1 & 6) == 0) {
    if ((bVar1 & 0x18) == 0) {
      uVar12 = uVar13;
      if ((bVar1 & 0x60) == 0) goto LAB_0c89b41a;
    }
    else {
      uVar12 = uVar11;
      if ((bVar1 & 0x60) != 0) {
        uVar12 = (uVar7 << 0x1b) >> 0x1e;
        if ((bVar1 & 0x18) == 0) {
          uVar7 = (uVar7 << 0x19) >> 0x1e;
          auStack_74[0] = uVar11;
          if ((bVar1 & 0x60) == 0) {
            uVar7 = 1;
            goto LAB_0c89b7bc;
          }
          uVar8 = 1;
LAB_0c89b6e8:
          if (uVar7 == 1) goto LAB_0c89b776;
          uVar3 = uVar7;
          uVar2 = uVar8;
          if (uVar12 != 2) goto LAB_0c89b6f2;
LAB_0c89b7e4:
          auStack_74[uVar2] = uVar11;
          uVar8 = uVar2 + 1;
          uVar2 = uVar8;
          if (uVar7 != 2) goto joined_r0x0c89b5c6;
LAB_0c89b804:
          auStack_74[uVar8] = uVar13;
          uVar2 = uVar8 + 1;
          if (uVar12 != 3) goto LAB_0c89b41a;
          uVar3 = 2;
        }
        else {
          uVar7 = (uVar7 << 0x19) >> 0x1e;
          if ((bVar1 & 0x60) == 0) {
LAB_0c89b7bc:
            uVar2 = uVar7 + 1;
            auStack_74[uVar7] = uVar13;
            if (uVar12 == 1) {
              uVar7 = 0;
              goto LAB_0c89b758;
            }
            uVar3 = 0;
            uVar7 = 0;
            if (uVar12 == 2) goto LAB_0c89b7e4;
          }
          else {
            uVar2 = uVar8;
            if (uVar12 != 1) goto LAB_0c89b6e8;
LAB_0c89b758:
            uVar8 = uVar2 + 1;
            auStack_74[uVar2] = uVar11;
            uVar3 = uVar7;
            if (uVar7 == 1) {
LAB_0c89b776:
              auStack_74[uVar8] = uVar13;
              uVar2 = uVar8 + 1;
              if (uVar12 == 2) {
                uVar7 = 1;
                goto LAB_0c89b7e4;
              }
              if (uVar12 != 3) goto LAB_0c89b41a;
              uVar3 = 1;
              goto LAB_0c89b7a0;
            }
LAB_0c89b6f2:
            uVar2 = uVar8;
            if (uVar3 == 2) goto LAB_0c89b804;
          }
          uVar7 = uVar3;
          if (uVar12 != 3) goto joined_r0x0c89b5c6;
        }
LAB_0c89b7a0:
        auStack_74[uVar2] = uVar11;
        uVar2 = uVar2 + 1;
        uVar7 = uVar3;
        goto joined_r0x0c89b5c6;
      }
    }
    auStack_74[0] = uVar12;
    uVar2 = 1;
  }
  else {
    bVar14 = (bVar1 & 6) == 0;
    uVar8 = (uVar7 << 0x1d) >> 0x1e;
    uVar2 = uVar6;
    if (!bVar14) {
      uVar2 = auStack_74[0];
    }
    auStack_74[0] = uVar2;
    uVar2 = (uint)bVar14;
    if (((bVar1 & 0x18) != 0) && ((bVar1 & 0x18) == 0)) {
      auStack_74[uVar2] = uVar11;
      uVar2 = uVar2 + 1;
    }
    if (((bVar1 & 0x60) != 0) && ((bVar1 & 0x60) == 0)) {
      auStack_74[uVar2] = uVar13;
      uVar2 = uVar2 + 1;
    }
    if (uVar8 == 1) {
      auStack_74[uVar2] = uVar6;
      uVar2 = uVar2 + 1;
    }
    if (((bVar1 & 0x18) != 0) && ((uVar7 << 0x1b) >> 0x1e == 1)) {
      auStack_74[uVar2] = uVar11;
      uVar2 = uVar2 + 1;
    }
    if (((bVar1 & 0x60) != 0) && ((uVar7 << 0x19) >> 0x1e == 1)) {
      auStack_74[uVar2] = uVar13;
      uVar2 = uVar2 + 1;
    }
    if (uVar8 == 2) {
      auStack_74[uVar2] = uVar6;
      uVar2 = uVar2 + 1;
    }
    if (((bVar1 & 0x18) != 0) && ((uVar7 << 0x1b) >> 0x1e == 2)) {
      auStack_74[uVar2] = uVar11;
      uVar2 = uVar2 + 1;
    }
    if (((bVar1 & 0x60) != 0) && ((uVar7 << 0x19) >> 0x1e == 2)) {
      auStack_74[uVar2] = uVar13;
      uVar2 = uVar2 + 1;
    }
    if (uVar8 == 3) {
      auStack_74[uVar2] = uVar6;
      uVar2 = uVar2 + 1;
    }
    if (((bVar1 & 0x18) != 0) && ((uVar7 << 0x1b) >> 0x1e == 3)) {
      auStack_74[uVar2] = uVar11;
      uVar2 = uVar2 + 1;
    }
    if ((bVar1 & 0x60) != 0) {
      uVar7 = (uVar7 << 0x19) >> 0x1e;
joined_r0x0c89b5c6:
      if (uVar7 == 3) {
        auStack_74[uVar2] = uVar13;
        uVar2 = uVar2 + 1;
      }
    }
  }
LAB_0c89b41a:
  if (*(char *)(param_1 + 0x3c) == '\0') {
    iVar9 = *(int *)(param_1 + 0x34);
    pcVar10 = (code *)0x1c0756b1;
  }
  else {
    if (*(char *)(param_1 + 0x3c) != '\x01') {
      return;
    }
    iVar9 = *(int *)(param_1 + 0x38);
    pcVar10 = (code *)0xc87cb39;
  }
  if (iVar9 == 0) {
    return;
  }
  *(char *)(param_1 + 0x45) = (char)uVar6;
  *(char *)(param_1 + 0x46) = (char)uVar11;
  *(char *)(param_1 + 0x47) = (char)uVar13;
  if (uVar2 == 2) {
    if ((*(char *)(param_1 + 0x108) == '\0') || ((bVar1 & 1) == 0)) {
      (*pcVar10)(iVar9,iVar4,auStack_74[0],auStack_74[1]);
      goto LAB_0c89b46e;
    }
    FUN_0ca468b8(auStack_68,iVar4);
  }
  else if (uVar2 == 3) {
    if ((*(char *)(param_1 + 0x108) == '\0') || ((bVar1 & 1) == 0)) {
      (*pcVar10)(iVar9,iVar4,auStack_74[0],auStack_74[1],auStack_74[2]);
      goto LAB_0c89b46e;
    }
    FUN_0ca468b8(auStack_68,iVar4,auStack_74[0],auStack_74[1],auStack_74[2]);
  }
  else {
    if (uVar2 != 1) goto LAB_0c89b46e;
    if ((*(char *)(param_1 + 0x108) == '\0') || ((bVar1 & 1) == 0)) {
      (*pcVar10)(iVar9,iVar4,auStack_74[0]);
      goto LAB_0c89b46e;
    }
    FUN_0ca468b8(auStack_68);
  }
  (*pcVar10)(iVar9,param_1 + 200,iStack_7c,auStack_68);
LAB_0c89b46e:
  func_0x0c596a48(param_1,0x21,0);
  return;
}


