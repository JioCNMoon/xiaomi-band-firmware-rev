//  @ 0xc06bb40  (thumb)

int FUN_0c06bb40(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  longlong lVar12;
  undefined8 uVar13;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  
  iVar2 = iRam200b78b4;
  iVar3 = iRam20097d24;
  uVar8 = *param_1;
  uVar9 = param_1[1];
  uStack_40 = uVar8;
  uStack_3c = uVar9;
  if (iRam200b78b4 == 0) {
    iVar3 = FUN_0c06ba7c();
    return iVar3;
  }
  iVar4 = func_0x0c03acec();
  if (iVar3 != iVar4) {
    if ((iRam200afb14 == 0) && ((iVar3 = func_0x0c03bd08(), iVar3 == 0 || (bRam200b0e6c < 6)))) {
      FUN_0c069e40(0x20097d18);
    }
    if (((*(int *)(iVar2 + 0x10) == 0) ||
        (iVar3 = *(int *)(iVar2 + 0x1c), bVar11 = uVar8 < *(uint *)(iVar2 + 0x18),
        (int)((uVar9 - iVar3) - (uint)bVar11) < 0 ==
        (SBORROW4(uVar9,iVar3) != SBORROW4(uVar9 - iVar3,(uint)bVar11)))) &&
       ((iVar3 = *(int *)(iVar2 + 4), *(int *)(iVar2 + 0x14) == 0 ||
        (iVar4 = *(int *)(iVar2 + (iVar3 + 2) * 8 + 4),
        bVar11 = *(uint *)(iVar2 + (iVar3 + 2) * 8) < uVar8,
        (int)((iVar4 - uVar9) - (uint)bVar11) < 0 ==
        (SBORROW4(iVar4,uVar9) != SBORROW4(iVar4 - uVar9,(uint)bVar11)))))) {
      if ((iVar3 == 0) ||
         (iVar4 = *(int *)(iVar2 + 0x1c), bVar11 = uVar8 < *(uint *)(iVar2 + 0x18),
         (int)((uVar9 - iVar4) - (uint)bVar11) < 0 !=
         (SBORROW4(uVar9,iVar4) != SBORROW4(uVar9 - iVar4,(uint)bVar11)))) {
        uVar8 = *(uint *)(iVar2 + 0x13d0);
      }
      else {
        iVar4 = 1;
        while (iVar7 = iVar3, iVar4 < iVar7) {
          iVar3 = iVar4 + iVar7 >> 1;
          iVar5 = *(int *)(iVar2 + (iVar3 + 3) * 8 + 4);
          bVar11 = uVar8 < *(uint *)(iVar2 + (iVar3 + 3) * 8);
          if ((int)((uVar9 - iVar5) - (uint)bVar11) < 0 ==
              (SBORROW4(uVar9,iVar5) != SBORROW4(uVar9 - iVar5,(uint)bVar11))) {
            iVar4 = iVar3 + 1;
            iVar3 = iVar7;
          }
        }
        uVar8 = (uint)*(byte *)(iVar4 + iVar2 + 0xba7);
      }
      iVar4 = uVar8 * 0x14 + iVar2;
      uVar13 = TAI_open(&uStack_40,*(undefined4 *)(iVar4 + 0xd1c),iVar2,param_3);
      iVar3 = (int)uVar13;
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(iVar4 + 0xd20);
        *(int *)(iVar3 + 0x28) = iVar2 + *(int *)(iVar4 + 0xd24) + 0xeac;
      }
      goto LAB_0c06bcae;
    }
    uVar10 = *(uint *)(iVar2 + 0x18);
    iVar3 = *(int *)(iVar2 + 0x1c);
    if ((int)((uVar9 - iVar3) - (uint)(uVar8 < uVar10)) < 0 ==
        (SBORROW4(uVar9,iVar3) != SBORROW4(uVar9 - iVar3,(uint)(uVar8 < uVar10)))) {
      iVar7 = *(int *)(iVar2 + 4) + 2;
      uVar6 = *(uint *)(iVar2 + iVar7 * 8);
      iVar4 = uVar8 - uVar6;
      iVar7 = (uVar9 - *(int *)(iVar2 + iVar7 * 8 + 4)) - (uint)(uVar8 < uVar6);
    }
    else {
      iVar4 = uVar10 - uVar8;
      iVar7 = (iVar3 - uVar9) - (uint)(uVar10 < uVar8);
    }
    lVar12 = func_0x0c486984(iVar4 + -1,iVar7 - (uint)(iVar4 == 0),0xf0605980,2);
    lVar1 = (lVar12 + 1) * 0x2f0605980;
    uStack_38 = (uint)lVar1;
    iVar7 = (int)((ulonglong)lVar1 >> 0x20);
    iVar4 = (uVar9 - iVar3) - (uint)(uVar8 < uVar10);
    if (iVar4 < 0 == (SBORROW4(uVar9,iVar3) != SBORROW4(uVar9 - iVar3,(uint)(uVar8 < uVar10)))) {
      bVar11 = uVar8 < uStack_38;
      uStack_38 = -uStack_38;
      iVar7 = (uVar9 - iVar7) - (uint)bVar11;
    }
    else {
      iVar7 = iVar7 + uVar9 + CARRY4(uVar8,uStack_38);
    }
    uStack_38 = uVar8 + uStack_38;
    iStack_34 = iVar7;
    if ((int)((iVar7 - iVar3) - (uint)(uStack_38 < uVar10)) < 0 ==
        (SBORROW4(iVar7,iVar3) != SBORROW4(iVar7 - iVar3,(uint)(uStack_38 < uVar10)))) {
      iVar3 = *(int *)(iVar2 + 4) + 2;
      iVar5 = *(int *)(iVar2 + iVar3 * 8 + 4);
      bVar11 = *(uint *)(iVar2 + iVar3 * 8) < uStack_38;
      iVar4 = (iVar5 - iVar7) - (uint)bVar11;
      if (iVar4 < 0 == (SBORROW4(iVar5,iVar7) != SBORROW4(iVar5 - iVar7,(uint)bVar11))) {
        uVar13 = FUN_0c06bb40(&uStack_38,param_2,param_3);
        iVar3 = (int)uVar13;
        if (iVar3 == 0) {
LAB_0c06bcae:
          func_0x0c46099c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
          return iVar3;
        }
        iVar7 = *(int *)(iVar2 + 0x1c);
        lVar1 = (lVar12 + 1U & 0xffffffff) * 400;
        uVar10 = (uint)lVar1;
        iVar5 = (int)(lVar12 + 1U >> 0x20) * 400 + (int)((ulonglong)lVar1 >> 0x20);
        bVar11 = uVar8 < *(uint *)(iVar2 + 0x18);
        uVar8 = *(uint *)(iVar3 + 0x14);
        iVar4 = (int)uVar8 >> 0x1f;
        if ((int)((uVar9 - iVar7) - (uint)bVar11) < 0 ==
            (SBORROW4(uVar9,iVar7) != SBORROW4(uVar9 - iVar7,(uint)bVar11))) {
          iVar5 = iVar5 + iVar4 + (uint)CARRY4(uVar10,uVar8);
        }
        else {
          bVar11 = uVar8 < uVar10;
          uVar10 = -uVar10;
          iVar5 = (iVar4 - iVar5) - (uint)bVar11;
        }
        uVar8 = uVar8 + uVar10;
        iVar7 = uVar8 + 0x80000000;
        uVar13 = CONCAT44(iVar7,iVar4);
        if (iVar5 + (uint)(0x7fffffff < uVar8) == 0) {
          *(uint *)(iVar3 + 0x14) = uVar8;
          goto LAB_0c06bcae;
        }
      }
    }
    func_0x0c46099c(iVar4,iVar7);
  }
  return 0;
}


