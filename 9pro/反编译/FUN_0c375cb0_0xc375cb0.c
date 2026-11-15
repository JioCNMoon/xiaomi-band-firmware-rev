//  @ 0xc375cb0  (thumb)

byte * FUN_0c375cb0(int param_1,byte *param_2,byte *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte bVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  bool bVar10;
  bool bVar11;
  
  uVar9 = *(undefined4 *)(param_1 + 0x24);
  iVar8 = *(int *)(param_1 + 0x10);
  if (param_2 == param_3) {
LAB_0c375de4:
    pbVar7 = (byte *)func_0x0c37fd6c(param_1,param_2,param_3);
  }
  else {
    pbVar7 = param_2 + 1;
    uVar3 = (uint)*param_2;
    if (uVar3 < 0x2f) {
      if (uVar3 < 0x24) {
LAB_0c375d58:
        func_0x0c37d7bc(param_1);
      }
      else {
        if ((1 << (uVar3 - 0x24 & 0xff) & 0x4d1U) != 0) goto LAB_0c375d12;
        if (uVar3 != 0x29) goto LAB_0c375d58;
        if (*(int *)(param_1 + 0x18) != 0) goto LAB_0c375d12;
        func_0x0c37d7bc();
      }
      if (param_2 != pbVar7) goto LAB_0c375db4;
    }
    else if (uVar3 != 0x5e) {
      if (uVar3 < 0x5f) {
        if (uVar3 == 0x3f) goto LAB_0c375d12;
        iVar1 = -0x5b;
      }
      else {
        iVar1 = -0x7b;
      }
      if (1 < uVar3 + iVar1) goto LAB_0c375d58;
    }
LAB_0c375d12:
    pbVar5 = param_2;
    if ((param_3 != pbVar7) && (*param_2 == 0x5c)) {
      uVar3 = (uint)param_2[1];
      if (uVar3 < 0x40) {
        if ((0x23 < uVar3) && ((int)((0x80004f1U >> (uVar3 - 0x24 & 0xff)) << 0x1f) < 0))
        goto LAB_0c375d80;
LAB_0c375d98:
        if ((*(ushort *)(param_1 + 0xc) & 0x1f0) != 0x40) {
          iVar1 = func_0x0c37e8e8(param_1);
          if (iVar1 == 0) goto LAB_0c375d18;
          goto LAB_0c375d86;
        }
        pbVar7 = (byte *)func_0x0c37eb68(param_1,pbVar7,param_3,0);
      }
      else {
        if (uVar3 != 0x5e) {
          if (uVar3 < 0x5f) {
            bVar11 = uVar3 != 0x5b;
            bVar10 = uVar3 == 0x5c;
          }
          else {
            bVar11 = 1 < uVar3 - 0x7b;
            bVar10 = uVar3 - 0x7b == 2;
          }
          if (bVar11 && !bVar10) goto LAB_0c375d98;
        }
LAB_0c375d80:
        func_0x0c37d7bc(param_1);
LAB_0c375d86:
        pbVar7 = param_2 + 2;
      }
      pbVar5 = pbVar7;
      if (param_2 != pbVar7) goto LAB_0c375db4;
    }
LAB_0c375d18:
    if (*pbVar5 != 0x2e) goto LAB_0c375de4;
    FUN_0c374b10(param_1);
    pbVar7 = pbVar5 + 1;
  }
  if (param_2 != pbVar7) goto LAB_0c375db4;
  if (param_3 == param_2) {
    return param_2;
  }
  bVar6 = *param_2;
  if (bVar6 == 0x28) {
    FUN_0c3749f4(param_1);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    pbVar7 = (byte *)func_0x0c375e9c(param_1,param_2 + 1,param_3);
    if ((param_3 == pbVar7) || (*pbVar7 != 0x29)) {
      func_0x0c064b80();
    }
    FUN_0c374a28(param_1,uVar4);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
LAB_0c375e28:
    pbVar7 = pbVar7 + 1;
  }
  else {
    if (bVar6 == 0x5e) {
      uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
      if ((*(ushort *)(param_1 + 0xc) & 0x1f0) == 0) {
        bVar6 = (byte)(((uint)*(ushort *)(param_1 + 0xc) << 0x15) >> 0x1f);
      }
      else {
        bVar6 = 0;
      }
      puVar2 = (undefined4 *)func_0x0c4916d8(0xc);
      *(byte *)(puVar2 + 2) = bVar6;
      puVar2[1] = uVar4;
      *puVar2 = 0x2c7426cc;
      *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar2;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
      goto LAB_0c375e28;
    }
    if (bVar6 != 0x24) {
      return param_2;
    }
    FUN_0c3749bc(param_1);
    pbVar7 = param_2 + 1;
  }
  if (pbVar7 == param_2) {
    return param_2;
  }
LAB_0c375db4:
  pbVar7 = (byte *)lvx_tileview_add_page
                             (param_1,pbVar7,param_3,uVar9,iVar8 + 1,*(int *)(param_1 + 0x10) + 1);
  return pbVar7;
}


