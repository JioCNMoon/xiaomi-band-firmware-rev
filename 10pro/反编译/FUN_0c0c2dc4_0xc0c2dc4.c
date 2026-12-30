// FUN_0c0c2dc4 @ 0xc0c2dc4  (thumb)

void FUN_0c0c2dc4(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined8 uVar13;
  
  iVar3 = func_0x0c0c7a00(0x2cce6c78);
  if (iVar3 != 1) {
    return;
  }
  iVar3 = func_0x0c0c8048(param_2);
  iVar4 = func_0x0c0c7db8(param_2);
  if (iVar3 == 8) {
    FUN_0c09db9c();
    iVar3 = FUN_0c09dc10();
    if (iVar3 == 4) {
      FUN_0c07622c(iVar4);
      uVar13 = FUN_0c075188();
      if ((int)uVar13 != 0) {
        uVar7 = *(byte *)(iVar4 + 0x8c) & 0xf;
        if ((*(byte *)(iVar4 + 0x8c) & 0xf) == 0 || uVar7 == 1) {
          return;
        }
        uVar9 = *(uint *)(iVar4 + 0x88);
        iVar3 = (int)uVar9 >> 0x1f;
        if ((*(byte *)(iVar4 + 0x8d) & 6) != 4) {
          uVar13 = FUN_0c0aa5b4(10,0,uVar7 - 1);
          iVar5 = (int)((ulonglong)uVar13 >> 0x20);
          bVar12 = uVar9 < (uint)uVar13;
          if ((int)((iVar3 - iVar5) - (uint)bVar12) < 0 ==
              (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar12))) {
            *(undefined4 *)(iVar4 + 0x88) = 1;
            FUN_0c0c281c(iVar4);
            return;
          }
          iVar5 = *(int *)(iVar4 + 0x80);
          iVar3 = *(int *)(iVar4 + 0x84);
          iVar11 = *(int *)(iVar4 + 0x88);
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          goto LAB_0c0c2eda;
        }
        if ((int)uVar9 < 2) {
          iVar5 = FUN_0c0aa5b4(10,0,uVar7 - 2);
          uVar7 = (int)*(uint *)(iVar4 + 0x84) >> 0x1f;
          iVar3 = (*(uint *)(iVar4 + 0x84) ^ uVar7) - uVar7;
          if (iVar3 < *(int *)(iVar4 + 0x80)) {
            iVar3 = *(int *)(iVar4 + 0x80);
          }
          if (iVar3 + iVar5 * -10 < 0 == SBORROW4(iVar3,iVar5 * 10)) {
            iVar5 = iVar5 * 10;
          }
          *(int *)(iVar4 + 0x88) = iVar5;
          FUN_0c0c281c(iVar4);
          return;
        }
        lVar2 = CONCAT44((int)((ulonglong)((longlong)(int)uVar9 * 0x66666667) >> 0x20),
                         (int)((ulonglong)uVar13 >> 0x20));
        goto LAB_0c0c2eb0;
      }
    }
    iVar3 = FUN_0c0c5830(iVar4);
    uVar7 = FUN_0c0ada48();
    uVar9 = *(uint *)(iVar4 + 0x54);
    if (*(char *)(iVar3 + uVar9) == '.') {
      FUN_0c0c58c4(iVar4);
      uVar9 = *(uint *)(iVar4 + 0x54);
      iVar3 = *(int *)(iVar4 + 0x84);
    }
    else if (uVar7 == uVar9) {
      FUN_0c0c4e54(iVar4,uVar9 - 1);
      uVar9 = *(uint *)(iVar4 + 0x54);
      iVar3 = *(int *)(iVar4 + 0x84);
    }
    else {
      iVar3 = *(int *)(iVar4 + 0x84);
      if (uVar9 == 0) {
        if (-1 < iVar3) {
          iVar5 = (*(byte *)(iVar4 + 0x8c) & 0xf) - 1;
          goto LAB_0c0c2e5c;
        }
        FUN_0c0c4e54(iVar4,1);
        uVar9 = *(uint *)(iVar4 + 0x54);
        iVar3 = *(int *)(iVar4 + 0x84);
      }
    }
    bVar1 = *(byte *)(iVar4 + 0x8c);
    if ((bVar1 >> 4 < uVar9) && (0xf < bVar1)) {
      uVar9 = uVar9 - 1;
    }
    iVar5 = ((bVar1 & 0xf) - 1) - uVar9;
    if (iVar3 < 0) {
      iVar5 = iVar5 + 1;
    }
LAB_0c0c2e5c:
    iVar11 = 1;
    iVar3 = 0;
    if (iVar5 != 0) {
      do {
        iVar3 = iVar3 + 1;
        iVar11 = iVar11 * 10;
      } while (iVar3 != iVar5);
    }
    *(int *)(iVar4 + 0x88) = iVar11;
    return;
  }
  if (iVar3 != 0xe) {
    return;
  }
  FUN_0c09db9c();
  iVar5 = FUN_0c09dc10();
  puVar6 = (undefined4 *)func_0x0c0c7ff0(param_2);
  switch(*puVar6) {
  case 0x11:
    iVar5 = *(int *)(iVar4 + 0x7c);
    iVar3 = *(int *)(iVar4 + 0x80);
    iVar8 = *(int *)(iVar4 + 0x88) + iVar5;
    if ((iVar5 < 0) && (0 < iVar8)) {
      iVar8 = -iVar5;
      if (iVar3 + iVar5 < 0 == SBORROW4(iVar3,-iVar5)) goto LAB_0c0c2f2e;
LAB_0c0c2f20:
      iVar8 = iVar3;
      if ((int)((uint)*(byte *)(iVar4 + 0x8d) << 0x1f) < 0) {
        if (iVar5 != iVar3) goto LAB_0c0c2f2e;
        iVar8 = *(int *)(iVar4 + 0x84);
      }
    }
    else if (iVar3 < iVar8) goto LAB_0c0c2f20;
    break;
  case 0x12:
    iVar5 = *(int *)(iVar4 + 0x7c);
    iVar3 = *(int *)(iVar4 + 0x84);
    iVar8 = iVar5 - *(int *)(iVar4 + 0x88);
    if ((iVar5 < 1) || (-1 < iVar8)) {
      if (iVar3 <= iVar8) break;
    }
    else {
      iVar8 = -iVar5;
      if (iVar3 == iVar8 || iVar3 + iVar5 < 0 != SBORROW4(iVar3,iVar8)) goto LAB_0c0c2f2e;
    }
    iVar8 = iVar3;
    if ((int)((uint)*(byte *)(iVar4 + 0x8d) << 0x1f) < 0) {
      if (iVar5 != iVar3) goto LAB_0c0c2f2e;
      iVar8 = *(int *)(iVar4 + 0x80);
    }
    break;
  case 0x13:
    iVar11 = *(int *)(iVar4 + 0x88);
    if (iVar5 != 4) {
      iVar3 = iVar11 >> 0x1f;
      lVar2 = (longlong)iVar11 * 0x66666667;
LAB_0c0c2eb0:
      iVar3 = (int)(lVar2 >> 0x22) - iVar3;
      if (iVar3 < 1) {
        iVar3 = 1;
      }
      *(int *)(iVar4 + 0x88) = iVar3;
      FUN_0c0c281c(iVar4,(int)lVar2);
      return;
    }
    iVar5 = *(int *)(iVar4 + 0x7c);
    iVar3 = iVar5;
    if ((iVar5 < 0) && (0 < iVar5 + iVar11)) {
      iVar3 = -(iVar5 + iVar11);
    }
    iVar8 = *(int *)(iVar4 + 0x80);
    iVar10 = iVar3 + iVar11;
    if ((iVar8 < iVar3 + iVar11) &&
       (iVar10 = iVar8, (int)((uint)*(byte *)(iVar4 + 0x8d) << 0x1f) < 0)) {
      if (iVar5 != iVar8) goto LAB_0c0c2f2e;
      iVar10 = *(int *)(iVar4 + 0x84);
    }
    iVar8 = iVar10;
    if (iVar5 == iVar10) {
      return;
    }
    goto LAB_0c0c2f2e;
  case 0x14:
    iVar3 = *(int *)(iVar4 + 0x84);
    iVar11 = *(int *)(iVar4 + 0x88);
    if (iVar5 != 4) {
      iVar5 = *(int *)(iVar4 + 0x80);
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
LAB_0c0c2eda:
      if (iVar3 < iVar5) {
        iVar3 = iVar5;
      }
      if (iVar3 + iVar11 * -10 < 0 == SBORROW4(iVar3,iVar11 * 10)) {
        *(int *)(iVar4 + 0x88) = iVar11 * 10;
      }
      FUN_0c0c281c(iVar4);
      return;
    }
    iVar8 = *(int *)(iVar4 + 0x7c);
    iVar5 = iVar8;
    if ((0 < iVar8) && (iVar8 < iVar11)) {
      iVar5 = iVar11 - iVar8;
    }
    iVar10 = iVar5 - iVar11;
    if ((iVar5 - iVar11 < iVar3) &&
       (iVar10 = iVar3, (int)((uint)*(byte *)(iVar4 + 0x8d) << 0x1f) < 0)) {
      if (iVar8 != iVar3) goto LAB_0c0c305e;
      iVar10 = *(int *)(iVar4 + 0x80);
    }
    iVar3 = iVar10;
    if (iVar8 == iVar10) {
      return;
    }
LAB_0c0c305e:
    *(int *)(iVar4 + 0x7c) = iVar3;
    FUN_0c0c281c(iVar4);
    return;
  default:
    FUN_0c0c5240(iVar4);
    return;
  }
  if (iVar5 != iVar8) {
LAB_0c0c2f2e:
    *(int *)(iVar4 + 0x7c) = iVar8;
    FUN_0c0c281c(iVar4);
  }
  return;
}


