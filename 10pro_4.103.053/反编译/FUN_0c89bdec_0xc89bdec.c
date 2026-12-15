// FUN_0c89bdec @ 0xc89bdec  (thumb)

void FUN_0c89bdec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  code *pcVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  int iStack_7c;
  uint auStack_74 [3];
  undefined1 auStack_68 [80];
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  FUN_0ca4ecfc(param_1 + 0x48,param_2,0x40);
  FUN_0ca4ecfc(param_1 + 0x88,param_3,0x40);
  FUN_0ca4ecfc(param_1 + 200,param_4,0x40);
  *(undefined1 *)(param_1 + 0x108) = 1;
  puVar4 = (uint *)(**(code **)(param_1 + 0x10c))(param_1);
  iVar7 = *(int *)(param_1 + 0x40);
  if (iVar7 == 0) {
    return;
  }
  if (puVar4 == (uint *)0x0) {
    return;
  }
  func_0x0c596e18(auStack_68,0,0x40,uStack_18);
  uVar11 = puVar4[1];
  uVar5 = puVar4[2];
  bVar1 = *(byte *)(param_1 + 0x44);
  uVar6 = (uint)bVar1;
  uVar13 = *puVar4;
  if (uVar5 < 0xc) {
    iStack_7c = param_1 + 0x48;
    if (((bVar1 & 1) != 0) && (uVar5 == 0)) {
      uVar5 = 0xc;
    }
  }
  else {
    iStack_7c = param_1 + 0x88;
    if (((bVar1 & 1) != 0) && (0xc < (int)uVar5)) {
      uVar5 = uVar5 - 0xc;
    }
  }
  uVar8 = uVar6 & 6;
  auStack_74[0] = 0;
  auStack_74[1] = 0;
  uVar2 = uVar6 & 0x60;
  auStack_74[2] = 0;
  if ((bVar1 & 6) == 0) {
    if ((bVar1 & 0x18) == 0) {
      uVar12 = uVar13;
      if ((bVar1 & 0x60) == 0) goto LAB_0c89b41a;
    }
    else {
      uVar12 = uVar11;
      if ((bVar1 & 0x60) != 0) {
        uVar12 = (uVar6 << 0x1b) >> 0x1e;
        if ((bVar1 & 0x18) == 0) {
          uVar6 = (uVar6 << 0x19) >> 0x1e;
          auStack_74[0] = uVar11;
          if ((bVar1 & 0x60) == 0) {
            uVar6 = 1;
            goto LAB_0c89b7bc;
          }
          uVar8 = 1;
LAB_0c89b6e8:
          if (uVar6 == 1) goto LAB_0c89b776;
          uVar3 = uVar6;
          uVar2 = uVar8;
          if (uVar12 != 2) goto LAB_0c89b6f2;
LAB_0c89b7e4:
          auStack_74[uVar2] = uVar11;
          uVar8 = uVar2 + 1;
          uVar2 = uVar8;
          if (uVar6 != 2) goto joined_r0x0c89b5c6;
LAB_0c89b804:
          auStack_74[uVar8] = uVar13;
          uVar2 = uVar8 + 1;
          if (uVar12 != 3) goto LAB_0c89b41a;
          uVar3 = 2;
        }
        else {
          uVar6 = (uVar6 << 0x19) >> 0x1e;
          if ((bVar1 & 0x60) == 0) {
LAB_0c89b7bc:
            uVar2 = uVar6 + 1;
            auStack_74[uVar6] = uVar13;
            if (uVar12 == 1) {
              uVar6 = 0;
              goto LAB_0c89b758;
            }
            uVar3 = 0;
            uVar6 = 0;
            if (uVar12 == 2) goto LAB_0c89b7e4;
          }
          else {
            uVar2 = uVar8;
            if (uVar12 != 1) goto LAB_0c89b6e8;
LAB_0c89b758:
            uVar8 = uVar2 + 1;
            auStack_74[uVar2] = uVar11;
            uVar3 = uVar6;
            if (uVar6 == 1) {
LAB_0c89b776:
              auStack_74[uVar8] = uVar13;
              uVar2 = uVar8 + 1;
              if (uVar12 == 2) {
                uVar6 = 1;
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
          uVar6 = uVar3;
          if (uVar12 != 3) goto joined_r0x0c89b5c6;
        }
LAB_0c89b7a0:
        auStack_74[uVar2] = uVar11;
        uVar2 = uVar2 + 1;
        uVar6 = uVar3;
        goto joined_r0x0c89b5c6;
      }
    }
    auStack_74[0] = uVar12;
    uVar2 = 1;
  }
  else {
    bVar14 = (bVar1 & 6) == 0;
    uVar8 = (uVar6 << 0x1d) >> 0x1e;
    uVar2 = uVar5;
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
      auStack_74[uVar2] = uVar5;
      uVar2 = uVar2 + 1;
    }
    if (((bVar1 & 0x18) != 0) && ((uVar6 << 0x1b) >> 0x1e == 1)) {
      auStack_74[uVar2] = uVar11;
      uVar2 = uVar2 + 1;
    }
    if (((bVar1 & 0x60) != 0) && ((uVar6 << 0x19) >> 0x1e == 1)) {
      auStack_74[uVar2] = uVar13;
      uVar2 = uVar2 + 1;
    }
    if (uVar8 == 2) {
      auStack_74[uVar2] = uVar5;
      uVar2 = uVar2 + 1;
    }
    if (((bVar1 & 0x18) != 0) && ((uVar6 << 0x1b) >> 0x1e == 2)) {
      auStack_74[uVar2] = uVar11;
      uVar2 = uVar2 + 1;
    }
    if (((bVar1 & 0x60) != 0) && ((uVar6 << 0x19) >> 0x1e == 2)) {
      auStack_74[uVar2] = uVar13;
      uVar2 = uVar2 + 1;
    }
    if (uVar8 == 3) {
      auStack_74[uVar2] = uVar5;
      uVar2 = uVar2 + 1;
    }
    if (((bVar1 & 0x18) != 0) && ((uVar6 << 0x1b) >> 0x1e == 3)) {
      auStack_74[uVar2] = uVar11;
      uVar2 = uVar2 + 1;
    }
    if ((bVar1 & 0x60) != 0) {
      uVar6 = (uVar6 << 0x19) >> 0x1e;
joined_r0x0c89b5c6:
      if (uVar6 == 3) {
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
  *(char *)(param_1 + 0x45) = (char)uVar5;
  *(char *)(param_1 + 0x46) = (char)uVar11;
  *(char *)(param_1 + 0x47) = (char)uVar13;
  if (uVar2 == 2) {
    if ((*(char *)(param_1 + 0x108) == '\0') || ((bVar1 & 1) == 0)) {
      (*pcVar10)(iVar9,iVar7,auStack_74[0],auStack_74[1]);
      goto LAB_0c89b46e;
    }
    FUN_0ca468b8(auStack_68,iVar7);
  }
  else if (uVar2 == 3) {
    if ((*(char *)(param_1 + 0x108) == '\0') || ((bVar1 & 1) == 0)) {
      (*pcVar10)(iVar9,iVar7,auStack_74[0],auStack_74[1],auStack_74[2]);
      goto LAB_0c89b46e;
    }
    FUN_0ca468b8(auStack_68,iVar7,auStack_74[0],auStack_74[1],auStack_74[2]);
  }
  else {
    if (uVar2 != 1) goto LAB_0c89b46e;
    if ((*(char *)(param_1 + 0x108) == '\0') || ((bVar1 & 1) == 0)) {
      (*pcVar10)(iVar9,iVar7,auStack_74[0]);
      goto LAB_0c89b46e;
    }
    FUN_0ca468b8(auStack_68);
  }
  (*pcVar10)(iVar9,param_1 + 200,iStack_7c,auStack_68);
LAB_0c89b46e:
  func_0x0c596a48(param_1,0x21,0);
  return;
}


