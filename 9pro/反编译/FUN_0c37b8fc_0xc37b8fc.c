// FUN_0c37b8fc @ 0xc37b8fc  (thumb)

byte * FUN_0c37b8fc(int param_1,byte *param_2,byte *param_3)

{
  undefined4 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  byte *pbVar7;
  undefined4 uVar8;
  uint uVar9;
  byte *pbVar10;
  undefined4 uVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  
  if (param_3 == param_2) {
    return param_2;
  }
  if (*param_2 == 0x5e) {
    uVar9 = (uint)*(ushort *)(param_1 + 0xc);
    bVar13 = (*(ushort *)(param_1 + 0xc) & 0x1f0) != 0;
    if (bVar13) {
      uVar9 = 0;
    }
    uVar11 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
    if (!bVar13) {
      uVar9 = (uVar9 << 0x15) >> 0x1f;
    }
    puVar1 = (undefined4 *)FUN_0c4916d8(0xc);
    puVar1[1] = uVar11;
    *puVar1 = 0x2c7426cc;
    iVar4 = *(int *)(param_1 + 0x24);
    *(char *)(puVar1 + 2) = (char)uVar9;
    *(undefined4 **)(iVar4 + 4) = puVar1;
    param_2 = param_2 + 1;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
    if (param_2 == param_3) {
      return param_2;
    }
  }
  pbVar3 = param_3;
  pbVar2 = (byte *)media_message_cb(param_1,param_2);
  if (param_3 == pbVar2) {
    return pbVar2;
  }
  if ((param_3 == pbVar2 + 1) && (*pbVar2 == 0x24)) {
    FUN_0c3749bc(param_1);
    return param_3;
  }
  uVar15 = FUN_0c064b80();
  pbVar2 = (byte *)((ulonglong)uVar15 >> 0x20);
  iVar4 = (int)uVar15;
  uVar11 = *(undefined4 *)(iVar4 + 0x24);
  iVar12 = *(int *)(iVar4 + 0x10);
  if (pbVar2 != pbVar3) {
    uVar9 = (uint)*pbVar2;
    if (uVar9 < 0x2f) {
      if ((uVar9 < 0x24) ||
         (((1 << (uVar9 - 0x24 & 0xff) & 0x4d1U) == 0 &&
          ((uVar9 != 0x29 || (*(int *)(iVar4 + 0x18) == 0)))))) {
LAB_0c37b9be:
        FUN_0c37d7bc(iVar4);
        pbVar7 = pbVar2 + 1;
        if (pbVar2 != pbVar2 + 1) goto LAB_0c37b9c8;
      }
    }
    else if (uVar9 != 0x5e) {
      if (uVar9 < 0x5f) {
        if (uVar9 == 0x3f) goto LAB_0c37b9f6;
        iVar5 = -0x5b;
      }
      else {
        iVar5 = -0x7b;
      }
      if (1 < uVar9 + iVar5) goto LAB_0c37b9be;
    }
  }
LAB_0c37b9f6:
  if (pbVar3 == pbVar2) {
LAB_0c37baa4:
    pbVar10 = (byte *)FUN_0c37a5e4(iVar4,pbVar2,pbVar3);
  }
  else {
    pbVar7 = pbVar2;
    if ((pbVar3 != pbVar2 + 1) && (*pbVar2 == 0x5c)) {
      uVar9 = (uint)pbVar2[1];
      if (uVar9 < 0x40) {
        if ((0x23 < uVar9) && ((int)((0x80004f1U >> (uVar9 - 0x24 & 0xff)) << 0x1f) < 0))
        goto LAB_0c37ba20;
LAB_0c37ba42:
        if ((*(ushort *)(iVar4 + 0xc) & 0x1f0) != 0x40) {
          iVar5 = FUN_0c37e8e8(iVar4);
          if (iVar5 == 0) goto LAB_0c37ba74;
          goto LAB_0c37ba26;
        }
        pbVar7 = (byte *)FUN_0c37e918(iVar4,pbVar2 + 1,pbVar3,0);
      }
      else {
        if (uVar9 != 0x5e) {
          if (uVar9 < 0x5f) {
            bVar14 = uVar9 != 0x5b;
            bVar13 = uVar9 == 0x5c;
          }
          else {
            bVar14 = 1 < uVar9 - 0x7b;
            bVar13 = uVar9 - 0x7b == 2;
          }
          if (bVar14 && !bVar13) goto LAB_0c37ba42;
        }
LAB_0c37ba20:
        FUN_0c37d7bc(iVar4);
LAB_0c37ba26:
        pbVar7 = pbVar2 + 2;
      }
      if (pbVar2 != pbVar7) goto LAB_0c37b9c8;
    }
LAB_0c37ba74:
    if (*pbVar7 != 0x2e) goto LAB_0c37baa4;
    FUN_0c374b10(iVar4);
    pbVar10 = pbVar7 + 1;
  }
  pbVar7 = pbVar10;
  if (pbVar2 == pbVar10) {
    if (pbVar3 == pbVar10) {
      return pbVar10;
    }
    bVar6 = *pbVar10;
    if (bVar6 == 0x28) {
      FUN_0c3749f4(iVar4);
      *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + 1;
      uVar8 = *(undefined4 *)(iVar4 + 0x10);
      pbVar2 = (byte *)async_apply_screen_state_change(iVar4,pbVar10 + 1,pbVar3);
      if ((pbVar3 == pbVar2) || (*pbVar2 != 0x29)) {
        FUN_0c064b80();
        goto LAB_0c37b9c8;
      }
      FUN_0c374a28(iVar4,uVar8);
      *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + -1;
    }
    else {
      pbVar2 = pbVar10;
      if (bVar6 == 0x5e) {
        uVar8 = *(undefined4 *)(*(int *)(iVar4 + 0x24) + 4);
        if ((*(ushort *)(iVar4 + 0xc) & 0x1f0) == 0) {
          bVar6 = (byte)(((uint)*(ushort *)(iVar4 + 0xc) << 0x15) >> 0x1f);
        }
        else {
          bVar6 = 0;
        }
        puVar1 = (undefined4 *)FUN_0c4916d8(0xc);
        puVar1[1] = uVar8;
        *puVar1 = 0x2c7426cc;
        iVar5 = *(int *)(iVar4 + 0x24);
        *(byte *)(puVar1 + 2) = bVar6;
        *(undefined4 **)(iVar5 + 4) = puVar1;
        *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(*(int *)(iVar4 + 0x24) + 4);
      }
      else {
        if (bVar6 != 0x24) {
          return pbVar10;
        }
        FUN_0c3749bc(iVar4);
      }
    }
    pbVar7 = pbVar2 + 1;
    if (pbVar2 + 1 == pbVar10) {
      return pbVar10;
    }
  }
LAB_0c37b9c8:
  pbVar3 = (byte *)FUN_0c375950(iVar4,pbVar7,pbVar3,uVar11,iVar12 + 1,*(int *)(iVar4 + 0x10) + 1);
  return pbVar3;
}


