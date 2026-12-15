// FUN_0c89b390 @ 0xc89b390  (thumb)

void FUN_0c89b390(int param_1,uint *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  code *pcVar10;
  uint uVar11;
  uint uVar12;
  int iStack_7c;
  uint auStack_74 [3];
  undefined1 auStack_68 [68];
  
  iVar7 = *(int *)(param_1 + 0x40);
  if (iVar7 == 0) {
    return;
  }
  if (param_2 == (uint *)0x0) {
    return;
  }
  func_0x0c596e18(auStack_68,0,0x40);
  uVar11 = param_2[1];
  uVar5 = param_2[2];
  bVar1 = *(byte *)(param_1 + 0x44);
  uVar6 = (uint)bVar1;
  uVar12 = *param_2;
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
  uVar4 = 0;
  uVar8 = uVar6 & 6;
  auStack_74[0] = 0;
  auStack_74[1] = 0;
  uVar2 = uVar6 & 0x60;
  auStack_74[2] = 0;
  if ((bVar1 & 6) == 0) {
    if ((bVar1 & 0x18) == 0) {
      if ((bVar1 & 0x60) == 0) goto LAB_0c89b41a;
      auStack_74[0] = uVar12;
      if (((bVar1 & 0x60) == 0) || ((uVar6 << 0x19) >> 0x1e != 1)) {
        if (uVar12 != *(byte *)(param_1 + 0x47)) {
LAB_0c89b416:
          param_3 = 1;
        }
      }
      else if (uVar12 != *(byte *)(param_1 + 0x47)) {
        param_3 = 1;
      }
    }
    else {
      if ((bVar1 & 0x60) != 0) {
        uVar4 = (uVar6 << 0x1b) >> 0x1e;
        if ((bVar1 & 0x18) == 0) {
          if (uVar11 != *(byte *)(param_1 + 0x46)) {
            param_3 = 1;
          }
          uVar6 = (uVar6 << 0x19) >> 0x1e;
          if ((bVar1 & 0x60) == 0) {
            uVar6 = 1;
            auStack_74[0] = uVar11;
            goto LAB_0c89b7bc;
          }
          uVar8 = 1;
          auStack_74[0] = uVar11;
LAB_0c89b6e8:
          if (uVar6 == 1) goto LAB_0c89b776;
          uVar3 = uVar6;
          uVar2 = uVar8;
          if (uVar4 != 2) goto LAB_0c89b6f2;
LAB_0c89b7e4:
          if (uVar11 != *(byte *)(param_1 + 0x46)) {
            param_3 = 1;
          }
          auStack_74[uVar2] = uVar11;
          uVar8 = uVar2 + 1;
          uVar2 = uVar8;
          if (uVar6 != 2) goto joined_r0x0c89b5c6;
LAB_0c89b804:
          if (uVar12 != *(byte *)(param_1 + 0x47)) {
            param_3 = 1;
          }
          auStack_74[uVar8] = uVar12;
          uVar2 = uVar8 + 1;
          if (uVar4 != 3) goto LAB_0c89b41a;
          uVar3 = 2;
        }
        else {
          uVar6 = (uVar6 << 0x19) >> 0x1e;
          if ((bVar1 & 0x60) == 0) {
LAB_0c89b7bc:
            uVar2 = uVar6 + 1;
            if (uVar12 != *(byte *)(param_1 + 0x47)) {
              param_3 = 1;
            }
            auStack_74[uVar6] = uVar12;
            if (uVar4 == 1) {
              uVar6 = 0;
              goto LAB_0c89b758;
            }
            uVar3 = 0;
            uVar6 = 0;
            if (uVar4 == 2) goto LAB_0c89b7e4;
          }
          else {
            uVar2 = uVar8;
            if (uVar4 != 1) goto LAB_0c89b6e8;
LAB_0c89b758:
            uVar8 = uVar2 + 1;
            if (uVar11 != *(byte *)(param_1 + 0x46)) {
              param_3 = 1;
            }
            auStack_74[uVar2] = uVar11;
            uVar3 = uVar6;
            if (uVar6 == 1) {
LAB_0c89b776:
              if (uVar12 != *(byte *)(param_1 + 0x47)) {
                param_3 = 1;
              }
              auStack_74[uVar8] = uVar12;
              uVar2 = uVar8 + 1;
              if (uVar4 == 2) {
                uVar6 = 1;
                goto LAB_0c89b7e4;
              }
              if (uVar4 != 3) goto LAB_0c89b41a;
              uVar3 = 1;
              goto LAB_0c89b7a0;
            }
LAB_0c89b6f2:
            uVar2 = uVar8;
            if (uVar3 == 2) goto LAB_0c89b804;
          }
          uVar6 = uVar3;
          if (uVar4 != 3) goto joined_r0x0c89b5c6;
        }
LAB_0c89b7a0:
        if (*(byte *)(param_1 + 0x46) != uVar11) {
          param_3 = 1;
        }
        auStack_74[uVar2] = uVar11;
        uVar2 = uVar2 + 1;
        uVar6 = uVar3;
        goto joined_r0x0c89b5c6;
      }
      if (((bVar1 & 0x18) == 0) || ((uVar6 << 0x1b) >> 0x1e != 1)) {
        auStack_74[0] = uVar11;
        if (*(byte *)(param_1 + 0x46) != uVar11) goto LAB_0c89b416;
      }
      else {
        auStack_74[0] = uVar11;
        if (uVar11 != *(byte *)(param_1 + 0x46)) {
          param_3 = 1;
        }
      }
    }
    uVar2 = 1;
  }
  else {
    uVar8 = (uVar6 << 0x1d) >> 0x1e;
    if ((bVar1 & 6) == 0) {
      if (uVar5 != *(byte *)(param_1 + 0x45)) {
        param_3 = 1;
      }
      uVar4 = 1;
      auStack_74[0] = uVar5;
    }
    if (((bVar1 & 0x18) != 0) && ((bVar1 & 0x18) == 0)) {
      if (uVar11 != *(byte *)(param_1 + 0x46)) {
        param_3 = 1;
      }
      auStack_74[uVar4] = uVar11;
      uVar4 = uVar4 + 1;
    }
    if (((bVar1 & 0x60) != 0) && ((bVar1 & 0x60) == 0)) {
      if (uVar12 != *(byte *)(param_1 + 0x47)) {
        param_3 = 1;
      }
      auStack_74[uVar4] = uVar12;
      uVar4 = uVar4 + 1;
    }
    if (uVar8 == 1) {
      if (uVar5 != *(byte *)(param_1 + 0x45)) {
        param_3 = 1;
      }
      auStack_74[uVar4] = uVar5;
      uVar4 = uVar4 + 1;
    }
    if (((bVar1 & 0x18) != 0) && ((uVar6 << 0x1b) >> 0x1e == 1)) {
      if (uVar11 != *(byte *)(param_1 + 0x46)) {
        param_3 = 1;
      }
      auStack_74[uVar4] = uVar11;
      uVar4 = uVar4 + 1;
    }
    if (((bVar1 & 0x60) != 0) && ((uVar6 << 0x19) >> 0x1e == 1)) {
      if (uVar12 != *(byte *)(param_1 + 0x47)) {
        param_3 = 1;
      }
      auStack_74[uVar4] = uVar12;
      uVar4 = uVar4 + 1;
    }
    if (uVar8 == 2) {
      if (uVar5 != *(byte *)(param_1 + 0x45)) {
        param_3 = 1;
      }
      auStack_74[uVar4] = uVar5;
      uVar4 = uVar4 + 1;
    }
    if (((bVar1 & 0x18) != 0) && ((uVar6 << 0x1b) >> 0x1e == 2)) {
      if (uVar11 != *(byte *)(param_1 + 0x46)) {
        param_3 = 1;
      }
      auStack_74[uVar4] = uVar11;
      uVar4 = uVar4 + 1;
    }
    if (((bVar1 & 0x60) != 0) && ((uVar6 << 0x19) >> 0x1e == 2)) {
      if (uVar12 != *(byte *)(param_1 + 0x47)) {
        param_3 = 1;
      }
      auStack_74[uVar4] = uVar12;
      uVar4 = uVar4 + 1;
    }
    uVar2 = uVar4;
    if (uVar8 == 3) {
      if (*(byte *)(param_1 + 0x45) != uVar5) {
        param_3 = 1;
      }
      auStack_74[uVar4] = uVar5;
      uVar2 = uVar4 + 1;
    }
    if (((bVar1 & 0x18) != 0) && ((uVar6 << 0x1b) >> 0x1e == 3)) {
      if (*(byte *)(param_1 + 0x46) != uVar11) {
        param_3 = 1;
      }
      auStack_74[uVar2] = uVar11;
      uVar2 = uVar2 + 1;
    }
    if ((bVar1 & 0x60) != 0) {
      uVar6 = (uVar6 << 0x19) >> 0x1e;
joined_r0x0c89b5c6:
      if (uVar6 == 3) {
        if (*(byte *)(param_1 + 0x47) != uVar12) {
          param_3 = 1;
        }
        auStack_74[uVar2] = uVar12;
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
  if (param_3 == 0) {
    return;
  }
  *(char *)(param_1 + 0x45) = (char)uVar5;
  *(char *)(param_1 + 0x46) = (char)uVar11;
  *(char *)(param_1 + 0x47) = (char)uVar12;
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


