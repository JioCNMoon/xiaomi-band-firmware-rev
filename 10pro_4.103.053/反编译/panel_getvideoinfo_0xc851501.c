// panel_getvideoinfo @ 0xc851501  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void panel_getvideoinfo(int param_1,int param_2)

{
  undefined4 *puVar1;
  short sVar2;
  bool bVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  undefined4 *puStack_54;
  undefined8 uStack_48;
  undefined4 auStack_3c [6];
  
  if (param_2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c851534,_DAT_0c851530);
    return;
  }
  if (*(int *)(param_2 + 0x18) == 0) {
    return;
  }
  func_0x0ca4ef40(6,0,_DAT_0c85147c,_DAT_0c851478,_DAT_0c851474);
  if ((param_2 == 0) || (param_1 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c851480,_DAT_0c851478,_DAT_0c851474);
    return;
  }
  iVar14 = *(int *)(param_2 + 0x18);
  if (iVar14 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c85149c,_DAT_0c851478,_DAT_0c851474);
    return;
  }
  func_0x0c596248(param_2,0x150,0x9c);
  func_0x0c597238(param_2,0x28,0);
  func_0x0c84da60(iVar14);
  if (*(int *)(param_1 + 4) == 0x2897) {
    iVar5 = func_0x0c596478(param_2);
    if (iVar5 != 0) {
      func_0x0c5972e8(param_2);
    }
    if (*(int *)(iVar14 + 0x14) == 0) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
      if (*(short *)(iVar14 + 0x410) != 0x210) {
        bVar3 = true;
      }
    }
    uStack_48 = func_0x0ca4fa14(0);
    iVar5 = func_0x0ca52f6c(&uStack_48);
    if (iVar5 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c8514ac,_DAT_0c851478,_DAT_0c851474);
    }
    else {
      func_0x0c84e094(param_2,*(undefined4 *)(param_1 + 4),iVar14);
      uVar6 = func_0x0c5965a8(param_2);
      func_0x0c5963e8(uVar6,_DAT_0c851484);
      iVar12 = 0;
      iVar15 = 0;
      func_0x0c597290(uVar6,1,8,0x47);
      auStack_3c[0] = 0;
      auStack_3c[1] = 0;
      auStack_3c[2] = 0;
      auStack_3c[3] = 0;
      puVar13 = auStack_3c;
      auStack_3c[4] = 0;
      puStack_54 = puVar13;
LAB_0c85120c:
      do {
        uVar6 = func_0x0c597170(param_2);
        *puStack_54 = uVar6;
        if (iVar12 == 0) {
          func_0x0c597290(uVar6,1,0x11,0x81);
          func_0x0c909364(uVar6,_DAT_0c851488,0xb2,0);
          if (bVar3) {
            func_0x0c5973b8(uVar6,_DAT_0c851490,_DAT_0c85148c);
            sVar4 = func_0x0c597778(uVar6);
            iVar12 = 1;
            iVar15 = (int)(short)(sVar4 + (short)iVar15);
            puStack_54 = puStack_54 + 1;
            goto LAB_0c85120c;
          }
LAB_0c851232:
          iVar9 = *(int *)(iVar5 + 8) + iVar12 * 6;
          iVar9 = iVar9 + ((int)((longlong)_DAT_0c851494 * (longlong)iVar9 >> 0x22) -
                          (iVar9 >> 0x1f)) * -0x18;
          uVar7 = _DAT_0c851498;
        }
        else {
          func_0x0c909364(uVar6,_DAT_0c851488,0xb2,0);
          uVar7 = _DAT_0c851490;
          iVar9 = _DAT_0c85148c;
          if (!bVar3) goto LAB_0c851232;
        }
        func_0x0c5973b8(uVar6,uVar7,iVar9);
        sVar4 = func_0x0c597778(uVar6);
        iVar12 = iVar12 + 1;
        iVar15 = (int)(short)(sVar4 + (short)iVar15);
        puStack_54 = puStack_54 + 1;
      } while (iVar12 != 5);
      iVar5 = -iVar15 + 0x130;
      if (iVar5 < -3) {
        iVar5 = 0;
      }
      else {
        if (iVar5 < 0) {
          iVar5 = -iVar15 + 0x133;
        }
        iVar5 = iVar5 >> 2;
      }
      do {
        uVar6 = *puVar13;
        puVar1 = puVar13 + 1;
        puVar13 = puVar13 + 1;
        func_0x0c596ac8(*puVar1,uVar6,0x14,iVar5,0);
      } while (puVar13 != auStack_3c + 4);
      if (!bVar3) {
        iVar5 = func_0x0c878a2c(param_2);
        if (iVar5 == 0) {
          func_0x0ca4ef40(3,0,_DAT_0c8514f0,_DAT_0c8514ec,_DAT_0c8514e8);
        }
        else {
          func_0x0c5964b8(iVar5,2);
          func_0x0c5964b8(iVar5,0x10);
          iVar12 = func_0x0c87c204(iVar5,0xffffff,1);
          if (iVar12 == 0) {
            func_0x0ca4ef40(3,0,_DAT_0c8514fc,_DAT_0c8514ec,_DAT_0c8514e8);
          }
          else {
            *(int *)(iVar5 + 0x18) = iVar12;
            func_0x0c87c3a8(iVar5,iVar12,1);
            iVar12 = *(int *)(iVar14 + 0x14);
            if (iVar12 == 0) {
              func_0x0ca4ef40(3,0,_DAT_0c8514a8,_DAT_0c8514a4,_DAT_0c8514a0);
            }
            else {
              sVar4 = *(short *)(iVar12 + 0x3f6);
              iVar15 = iVar12 + 0x450;
              sVar8 = sVar4;
              do {
                sVar2 = *(short *)(iVar12 + 0x3f6);
                iVar12 = iVar12 + 0x30;
                if (sVar4 < sVar2) {
                  sVar4 = sVar2;
                }
                if (sVar2 <= sVar8) {
                  sVar8 = sVar2;
                }
              } while (iVar12 != iVar15);
              func_0x0c878c2c(iVar5,1);
              func_0x0c596248(iVar5,0x137,0x3c);
              func_0x0c596ac8(iVar5,param_2,2,0,0x48);
              func_0x0c596f60(iVar5,0);
              func_0x0c878a48(iVar5,1);
              func_0x0c878d7c(iVar5,5,0);
              func_0x0c596d18(iVar5,0);
              func_0x0c878c2c(iVar5,2,0,0x17);
              func_0x0c596690(iVar5,4,0x50000);
              func_0x0c5975b8(iVar5,4,0x20000);
              func_0x0c5974d0(iVar5,4,0x20000);
              func_0x0c878b38(iVar5,0x17);
              func_0x0c596568(iVar5,8,0);
              func_0x0c595d88(iVar5,8,0);
              func_0x0c5975c0(iVar5,10,0);
              func_0x0c595bc8(iVar5,10,0);
            }
            iVar14 = *(int *)(iVar14 + 0x14);
            if (iVar14 == 0) {
              func_0x0ca4ef40(3,0,_DAT_0c8514f8,_DAT_0c8514ec,_DAT_0c8514f4);
            }
            else {
              iVar12 = *(int *)(iVar5 + 0x18);
              uVar11 = 0;
              if (iVar12 != 0) {
                do {
                  uVar10 = uVar11 & 0xffff;
                  uVar11 = uVar11 + 1;
                  func_0x0c87c5bc(iVar5,iVar12,uVar10,(int)*(short *)(iVar14 + 0x3f6));
                  iVar14 = iVar14 + 0x30;
                } while (uVar11 != 0x17);
              }
            }
          }
        }
      }
    }
  }
  return;
}


