// FUN_0c89be48 @ 0xc89be48  (thumb)

void FUN_0c89be48(int param_1,code *param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  longlong lVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  code *pcVar10;
  uint uVar11;
  uint unaff_r10;
  uint in_r12;
  uint uVar12;
  bool bVar13;
  longlong lVar14;
  uint auStack_74 [3];
  undefined1 auStack_68 [68];
  
  if (param_2 == (code *)0x0) {
    uVar12 = 0xc89c0dd;
    lVar14 = FUN_0ca3dfe4(0x2ccc2bec,0xad,0);
    param_1 = unaff_r4;
LAB_0c89c0dc:
    uVar6 = (uint)((ulonglong)lVar14 >> 0x20);
    uVar5 = (uint)lVar14;
    uVar11 = (param_4 << 0x1d) >> 0x1e;
    uVar4 = uVar5;
    if ((param_4 & 6) == 0) {
      uVar8 = (param_4 << 0x1b) >> 0x1e;
      auStack_74[0] = uVar6;
      if ((param_4 & 0x18) == 0) goto LAB_0c89c1aa;
      if (uVar8 == 1) {
        uVar9 = 2;
        lVar2 = lVar14;
      }
      else {
        unaff_r10 = 1;
LAB_0c89c108:
        if (uVar8 != 2) goto LAB_0c89c110;
        auStack_74[unaff_r10] = uVar5;
        lVar2 = CONCAT44(auStack_74[0],auStack_74[1]);
        uVar9 = unaff_r10 + 1;
        if (uVar11 == 3) {
          auStack_74[uVar9] = uVar6;
          uVar9 = unaff_r10 + 2;
          lVar2 = CONCAT44(auStack_74[0],auStack_74[1]);
        }
      }
    }
    else {
      uVar8 = (param_4 << 0x1b) >> 0x1e;
      if ((param_4 & 0x18) == 0) {
        auStack_74[0] = uVar5;
        uVar4 = uVar6;
        if ((uVar11 == 1) || (uVar11 == 2)) goto LAB_0c89c1aa;
        unaff_r10 = 1;
LAB_0c89c110:
        uVar9 = unaff_r10;
        if (uVar11 == 3) {
          auStack_74[unaff_r10] = uVar6;
          uVar9 = unaff_r10 + 1;
        }
        lVar2 = CONCAT44(auStack_74[0],auStack_74[1]);
        if (uVar8 != 3) goto LAB_0c89bebe;
LAB_0c89c120:
        auStack_74[uVar9] = uVar5;
        uVar9 = uVar9 + 1;
        lVar2 = CONCAT44(auStack_74[0],auStack_74[1]);
      }
      else {
        if (uVar11 == 1) {
          auStack_74[0] = uVar6;
          if (uVar8 != 1) goto LAB_0c89c1a2;
        }
        else if (uVar8 == 1) {
          auStack_74[0] = uVar5;
          uVar4 = uVar6;
          if ((uVar11 != 2) && (uVar11 != 3)) {
            uVar9 = 1;
            lVar2 = CONCAT44(uVar5,auStack_74[1]);
            goto LAB_0c89bebe;
          }
        }
        else {
          if (uVar11 != 2) goto LAB_0c89c108;
LAB_0c89c1a2:
          auStack_74[0] = uVar6;
          if (uVar8 != 2) {
            uVar9 = 1;
            goto LAB_0c89c120;
          }
        }
LAB_0c89c1aa:
        auStack_74[1] = uVar4;
        uVar9 = 2;
        lVar2 = CONCAT44(auStack_74[0],auStack_74[1]);
      }
    }
  }
  else {
    *(code **)(param_1 + 0x10c) = param_2;
    puVar3 = (uint *)(*param_2)();
    unaff_r6 = *(int *)(param_1 + 0x40);
    if (unaff_r6 == 0) {
      return;
    }
    if (puVar3 == (uint *)0x0) {
      return;
    }
    func_0x0c596e18(auStack_68,0,0x40);
    in_r12 = *puVar3;
    uVar4 = puVar3[1];
    uVar5 = puVar3[2];
    bVar1 = *(byte *)(param_1 + 0x44);
    param_4 = (uint)bVar1;
    uVar12 = param_4 & 1;
    if (uVar5 < 0xc) {
      unaff_r5 = param_1 + 0x48;
      if (((bVar1 & 1) != 0) && (uVar5 == 0)) {
        uVar5 = 0xc;
      }
    }
    else {
      unaff_r5 = param_1 + 0x88;
      if (((bVar1 & 1) != 0) && (0xc < (int)uVar5)) {
        uVar5 = uVar5 - 0xc;
      }
    }
    lVar14 = CONCAT44(uVar5,uVar4);
    unaff_r10 = param_4 & 0x60;
    auStack_74[0] = 0;
    auStack_74[1] = 0;
    lVar2 = 0;
    uVar6 = param_4 & 6;
    uVar9 = param_4 & 0x18;
    auStack_74[2] = 0;
    if ((bVar1 & 0x60) == 0) {
      if ((bVar1 & 6) == 0) {
        uVar6 = uVar4;
        lVar14 = CONCAT44(uVar5,uVar4);
        if ((bVar1 & 0x18) == 0) goto LAB_0c89bebe;
      }
      else {
        uVar6 = uVar5;
        if ((bVar1 & 0x18) != 0) goto LAB_0c89c0dc;
      }
      auStack_74[0] = uVar6;
      uVar9 = 1;
      lVar14 = CONCAT44(uVar5,uVar4);
      lVar2 = (ulonglong)auStack_74[0] << 0x20;
    }
    else {
      if ((bVar1 & 6) == 0) {
        uVar9 = uVar6;
        if ((bVar1 & 0x18) == 0) goto LAB_0c89bf42;
LAB_0c89bf8c:
        if ((bVar1 & 0x18) == 0) {
          auStack_74[uVar9] = uVar4;
          uVar9 = uVar9 + 1;
        }
        uVar11 = (param_4 << 0x19) >> 0x1e;
        if ((bVar1 & 0x60) == 0) {
LAB_0c89c14e:
          auStack_74[uVar9] = in_r12;
          lVar2 = CONCAT44(auStack_74[0],auStack_74[1]);
          uVar9 = uVar9 + 1;
          if ((bVar1 & 6) != 0) {
            uVar11 = 0;
            goto LAB_0c89bf54;
          }
          lVar14 = CONCAT44(uVar5,uVar4);
          if ((bVar1 & 0x18) == 0) goto LAB_0c89bebe;
LAB_0c89bfb2:
          if ((param_4 << 0x1b) >> 0x1e == 1) {
            auStack_74[uVar9] = uVar4;
            uVar9 = uVar9 + 1;
            if (uVar6 == 1) goto LAB_0c89bf6a;
LAB_0c89bfc4:
            if ((bVar1 & 6) != 0) goto LAB_0c89bfca;
          }
          else {
            if (uVar6 != 1) goto LAB_0c89bfc4;
LAB_0c89bf6a:
            auStack_74[uVar9] = in_r12;
            lVar2 = CONCAT44(auStack_74[0],auStack_74[1]);
            uVar9 = uVar9 + 1;
            if ((bVar1 & 6) != 0) {
              uVar6 = 1;
              goto LAB_0c89bfca;
            }
            lVar14 = CONCAT44(uVar5,uVar4);
            if ((bVar1 & 0x18) == 0) goto LAB_0c89bebe;
            uVar6 = 1;
          }
LAB_0c89c086:
          if ((param_4 << 0x1b) >> 0x1e == 2) {
            auStack_74[uVar9] = uVar4;
            uVar9 = uVar9 + 1;
          }
          if (uVar6 == 2) goto LAB_0c89c03e;
          if ((bVar1 & 6) == 0) goto LAB_0c89c0ba;
LAB_0c89c0aa:
          if ((param_4 << 0x1d) >> 0x1e == 3) {
            auStack_74[uVar9] = uVar5;
            uVar9 = uVar9 + 1;
          }
          uVar11 = uVar6;
          if ((bVar1 & 0x18) == 0) goto LAB_0c89bff6;
        }
        else {
          uVar6 = uVar11;
          if ((bVar1 & 6) == 0) goto LAB_0c89bfb2;
LAB_0c89bf54:
          if ((param_4 << 0x1d) >> 0x1e == 1) {
            auStack_74[uVar9] = uVar5;
            uVar9 = uVar9 + 1;
          }
          uVar6 = uVar11;
          if ((bVar1 & 0x18) != 0) goto LAB_0c89bfb2;
          if (uVar11 == 1) goto LAB_0c89bf6a;
LAB_0c89bfca:
          if ((param_4 << 0x1d) >> 0x1e == 2) {
            auStack_74[uVar9] = uVar5;
            uVar9 = uVar9 + 1;
          }
          if ((bVar1 & 0x18) != 0) goto LAB_0c89c086;
          if (uVar6 != 2) {
            uVar11 = uVar6;
            if ((param_4 << 0x1d) >> 0x1e == 3) {
              auStack_74[uVar9] = uVar5;
              uVar9 = uVar9 + 1;
            }
            goto LAB_0c89bff6;
          }
LAB_0c89c03e:
          auStack_74[uVar9] = in_r12;
          lVar2 = CONCAT44(auStack_74[0],auStack_74[1]);
          uVar9 = uVar9 + 1;
          if ((bVar1 & 6) != 0) {
            uVar6 = 2;
            goto LAB_0c89c0aa;
          }
          lVar14 = CONCAT44(uVar5,uVar4);
          if ((bVar1 & 0x18) == 0) goto LAB_0c89bebe;
          uVar6 = 2;
        }
LAB_0c89c0ba:
        uVar11 = uVar6;
        if ((param_4 << 0x1b) >> 0x1e == 3) {
          auStack_74[uVar9] = uVar4;
          uVar9 = uVar9 + 1;
        }
      }
      else {
        bVar13 = (bVar1 & 6) == 0;
        if (bVar13) {
          auStack_74[0] = uVar5;
        }
        uVar9 = (uint)bVar13;
        if ((bVar1 & 0x18) != 0) goto LAB_0c89bf8c;
LAB_0c89bf42:
        uVar11 = (param_4 << 0x19) >> 0x1e;
        if ((bVar1 & 0x60) == 0) goto LAB_0c89c14e;
        if ((bVar1 & 6) != 0) goto LAB_0c89bf54;
        if (uVar11 == 1) goto LAB_0c89bf6a;
        if (uVar11 == 2) goto LAB_0c89c03e;
      }
LAB_0c89bff6:
      lVar2 = CONCAT44(auStack_74[0],auStack_74[1]);
      lVar14 = CONCAT44(uVar5,uVar4);
      if (uVar11 == 3) {
        auStack_74[uVar9] = in_r12;
        lVar2 = CONCAT44(auStack_74[0],auStack_74[1]);
        uVar9 = uVar9 + 1;
        lVar14 = CONCAT44(uVar5,uVar4);
      }
    }
  }
LAB_0c89bebe:
  auStack_74[0] = (uint)((ulonglong)lVar2 >> 0x20);
  auStack_74[1] = (uint)lVar2;
  if (*(char *)(param_1 + 0x3c) == '\0') {
    iVar7 = *(int *)(param_1 + 0x34);
    pcVar10 = (code *)0x1c0756b1;
  }
  else {
    if (*(char *)(param_1 + 0x3c) != '\x01') {
      return;
    }
    iVar7 = *(int *)(param_1 + 0x38);
    pcVar10 = (code *)0xc87cb39;
  }
  if (iVar7 == 0) {
    return;
  }
  *(char *)(param_1 + 0x45) = (char)((ulonglong)lVar14 >> 0x20);
  *(char *)(param_1 + 0x46) = (char)lVar14;
  *(char *)(param_1 + 0x47) = (char)in_r12;
  if (uVar9 == 2) {
    if ((*(char *)(param_1 + 0x108) == '\0') || (uVar12 == 0)) {
      (*pcVar10)(iVar7,unaff_r6);
      lVar2 = CONCAT44(auStack_74[0],auStack_74[1]);
      goto LAB_0c89bf08;
    }
    FUN_0ca468b8(auStack_68,unaff_r6,auStack_74[0],auStack_74[1]);
  }
  else if (uVar9 == 3) {
    if ((*(char *)(param_1 + 0x108) == '\0') || (uVar12 == 0)) {
      (*pcVar10)(iVar7,unaff_r6,auStack_74[0],auStack_74[1],auStack_74[2]);
      lVar2 = CONCAT44(auStack_74[0],auStack_74[1]);
      goto LAB_0c89bf08;
    }
    FUN_0ca468b8(auStack_68,unaff_r6,auStack_74[0],auStack_74[1],auStack_74[2]);
  }
  else {
    if (uVar9 != 1) goto LAB_0c89bf08;
    if ((*(char *)(param_1 + 0x108) == '\0') || (uVar12 == 0)) {
      (*pcVar10)(iVar7);
      lVar2 = CONCAT44(auStack_74[0],auStack_74[1]);
      goto LAB_0c89bf08;
    }
    FUN_0ca468b8(auStack_68,unaff_r6,auStack_74[0]);
  }
  (*pcVar10)(iVar7,param_1 + 200,unaff_r5,auStack_68);
  lVar2 = CONCAT44(auStack_74[0],auStack_74[1]);
LAB_0c89bf08:
  auStack_74[0] = (uint)((ulonglong)lVar2 >> 0x20);
  auStack_74[1] = (uint)lVar2;
  func_0x0c596a48(param_1,0x21,0);
  return;
}


