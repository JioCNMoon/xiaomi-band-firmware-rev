// packagemanager_app_unregister @ 0xc37b980  (thumb)

byte * packagemanager_app_unregister(int param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  undefined4 uVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 uVar10;
  bool bVar11;
  bool bVar12;
  
  uVar10 = *(undefined4 *)(param_1 + 0x24);
  iVar9 = *(int *)(param_1 + 0x10);
  if (param_2 != param_3) {
    uVar4 = (uint)*param_2;
    if (uVar4 < 0x2f) {
      if ((uVar4 < 0x24) ||
         (((1 << (uVar4 - 0x24 & 0xff) & 0x4d1U) == 0 &&
          ((uVar4 != 0x29 || (*(int *)(param_1 + 0x18) == 0)))))) {
LAB_0c37b9be:
        func_0x0c37d7bc(param_1);
        pbVar1 = param_2 + 1;
        if (param_2 != param_2 + 1) goto LAB_0c37b9c8;
      }
    }
    else if (uVar4 != 0x5e) {
      if (uVar4 < 0x5f) {
        if (uVar4 == 0x3f) goto LAB_0c37b9f6;
        iVar5 = -0x5b;
      }
      else {
        iVar5 = -0x7b;
      }
      if (1 < uVar4 + iVar5) goto LAB_0c37b9be;
    }
  }
LAB_0c37b9f6:
  if (param_3 == param_2) {
LAB_0c37baa4:
    pbVar8 = (byte *)FUN_0c37a5e4(param_1,param_2,param_3);
  }
  else {
    pbVar1 = param_2;
    if ((param_3 != param_2 + 1) && (*param_2 == 0x5c)) {
      uVar4 = (uint)param_2[1];
      if (uVar4 < 0x40) {
        if ((0x23 < uVar4) && ((int)((0x80004f1U >> (uVar4 - 0x24 & 0xff)) << 0x1f) < 0))
        goto LAB_0c37ba20;
LAB_0c37ba42:
        if ((*(ushort *)(param_1 + 0xc) & 0x1f0) != 0x40) {
          iVar5 = func_0x0c37e8e8(param_1);
          if (iVar5 == 0) goto LAB_0c37ba74;
          goto LAB_0c37ba26;
        }
        pbVar1 = (byte *)func_0x0c37e918(param_1,param_2 + 1,param_3,0);
      }
      else {
        if (uVar4 != 0x5e) {
          if (uVar4 < 0x5f) {
            bVar12 = uVar4 != 0x5b;
            bVar11 = uVar4 == 0x5c;
          }
          else {
            bVar12 = 1 < uVar4 - 0x7b;
            bVar11 = uVar4 - 0x7b == 2;
          }
          if (bVar12 && !bVar11) goto LAB_0c37ba42;
        }
LAB_0c37ba20:
        func_0x0c37d7bc(param_1);
LAB_0c37ba26:
        pbVar1 = param_2 + 2;
      }
      if (param_2 != pbVar1) goto LAB_0c37b9c8;
    }
LAB_0c37ba74:
    if (*pbVar1 != 0x2e) goto LAB_0c37baa4;
    FUN_0c374b10(param_1);
    pbVar8 = pbVar1 + 1;
  }
  pbVar1 = pbVar8;
  if (param_2 == pbVar8) {
    if (param_3 == pbVar8) {
      return pbVar8;
    }
    bVar6 = *pbVar8;
    if (bVar6 == 0x28) {
      FUN_0c3749f4(param_1);
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
      uVar7 = *(undefined4 *)(param_1 + 0x10);
      pbVar3 = (byte *)func_0x0c37bb68(param_1,pbVar8 + 1,param_3);
      if ((param_3 == pbVar3) || (*pbVar3 != 0x29)) {
        func_0x0c064b80();
        goto LAB_0c37b9c8;
      }
      FUN_0c374a28(param_1,uVar7);
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
    }
    else {
      pbVar3 = pbVar8;
      if (bVar6 == 0x5e) {
        uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
        if ((*(ushort *)(param_1 + 0xc) & 0x1f0) == 0) {
          bVar6 = (byte)(((uint)*(ushort *)(param_1 + 0xc) << 0x15) >> 0x1f);
        }
        else {
          bVar6 = 0;
        }
        puVar2 = (undefined4 *)func_0x0c4916d8(0xc);
        puVar2[1] = uVar7;
        *puVar2 = 0x2c7426cc;
        iVar5 = *(int *)(param_1 + 0x24);
        *(byte *)(puVar2 + 2) = bVar6;
        *(undefined4 **)(iVar5 + 4) = puVar2;
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
      }
      else {
        if (bVar6 != 0x24) {
          return pbVar8;
        }
        FUN_0c3749bc(param_1);
      }
    }
    pbVar1 = pbVar3 + 1;
    if (pbVar3 + 1 == pbVar8) {
      return pbVar8;
    }
  }
LAB_0c37b9c8:
  pbVar1 = (byte *)FUN_0c375950(param_1,pbVar1,param_3,uVar10,iVar9 + 1,*(int *)(param_1 + 0x10) + 1
                               );
  return pbVar1;
}


