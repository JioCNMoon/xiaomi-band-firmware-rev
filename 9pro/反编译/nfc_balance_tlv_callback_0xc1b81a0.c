// nfc_balance_tlv_callback @ 0xc1b81a0  (thumb)

void nfc_balance_tlv_callback(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  undefined8 uVar9;
  undefined4 uStack_64;
  uint uStack_60;
  uint uStack_5c;
  undefined1 auStack_58 [8];
  uint *puStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint *puStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  uint *puStack_28;
  uint *apuStack_24 [2];
  
  iVar1 = func_0x0c06683a(param_1,0x200a1b2e);
  if (iVar1 == 0) {
    return;
  }
  uVar2 = func_0x0c434888(param_2);
  func_0x0c0781a8(&uStack_64,param_2,uVar2);
  uVar7 = uStack_60;
  uVar6 = uStack_5c;
  if (-1 < (int)(uStack_64 << 0x1f)) {
    uVar7 = uStack_64 >> 1 & 0x7f;
    uVar6 = (int)&uStack_64 + 1;
  }
  iVar1 = func_0x0c076fb6(uVar6,uVar7 + uVar6,0x2c67c15c);
  if (uVar7 + uVar6 == iVar1) {
    uVar7 = 0;
  }
  else {
    uVar7 = (iVar1 - uVar6) + 1;
    if (uVar7 != 0) {
      uVar7 = 1;
    }
  }
  for (uVar6 = *(uint *)(param_3 + 4); param_3 != uVar6; uVar6 = *(uint *)(uVar6 + 4)) {
    uVar4 = func_0x0c434888(param_1);
    if ((int)((uint)*(byte *)(uVar6 + 8) << 0x1f) < 0) {
      uVar3 = *(uint *)(uVar6 + 0xc);
    }
    else {
      uVar3 = (uint)(*(byte *)(uVar6 + 8) >> 1);
    }
    if ((uVar4 == uVar3) && (iVar1 = func_0x0c4593c0(uVar6 + 8,param_1,uVar4), iVar1 == 0)) {
      if (uVar7 == 0) {
        puVar8 = *(uint **)(uVar6 + 0x24);
        if (*(uint **)(uVar6 + 0x28) <= puVar8) {
          iVar5 = *(int *)(uVar6 + 0x20);
          uVar9 = CONCAT44(0x15555555,*(uint **)(uVar6 + 0x28));
          iVar1 = -0x55555555;
          uVar7 = ((int)puVar8 - iVar5 >> 2) * -0x55555555 + 1;
          if (uVar7 < 0x15555556) goto LAB_0c1b82b2;
          goto LAB_0c1b82ae;
        }
        if (puVar8 != (uint *)0x0) {
          *puVar8 = uStack_64;
          puVar8[1] = uStack_60;
          puVar8[2] = uStack_5c;
          uStack_64 = uVar7;
          uStack_60 = uVar7;
          uStack_5c = uVar7;
        }
        *(uint **)(uVar6 + 0x24) = puVar8 + 3;
      }
      else {
        if ((int)((uint)*(byte *)(uVar6 + 0x14) << 0x1f) < 0) {
          func_0x0c4908d4(*(undefined4 *)(uVar6 + 0x1c),*(uint *)(uVar6 + 0x14) & 0xfffffffe);
        }
        *(uint *)(uVar6 + 0x14) = uStack_64;
        *(uint *)(uVar6 + 0x18) = uStack_60;
        *(uint *)(uVar6 + 0x1c) = uStack_5c;
        uStack_64 = uStack_64 & 0xffff0000;
      }
      goto LAB_0c1b83c8;
    }
  }
  uStack_44 = 0;
  uStack_40 = 0;
  puStack_3c = (uint *)0x0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  iStack_2c = 0;
  puStack_28 = (uint *)0x0;
  apuStack_24[0] = (uint *)0x0;
  func_0x0c0783be(&uStack_44,param_1);
  if (uVar7 == 0) {
    if (puStack_28 < apuStack_24[0]) {
      puVar8 = puStack_28 + 3;
      if (puStack_28 != (uint *)0x0) {
        *puStack_28 = uStack_64;
        puStack_28[1] = uStack_60;
        puStack_28[2] = uStack_5c;
        uStack_64 = uVar7;
        uStack_60 = uVar7;
        uStack_5c = uVar7;
      }
    }
    else {
      uVar7 = 0xaaaaaaab;
      iVar5 = ((int)puStack_28 - iStack_2c >> 2) * -0x55555555;
      uVar6 = iVar5 + 1;
      iVar1 = iStack_2c;
      if (0x15555555 < uVar6) {
LAB_0c1b82ae:
        iVar5 = 0xc1b82b3;
        uVar9 = func_0x0c064b80();
LAB_0c1b82b2:
        uVar3 = (int)uVar9 - iVar5;
        uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
        if ((uVar3 < 0x7fffffed) && (uVar4 = iVar1 * ((int)uVar3 >> 2) * 2, uVar4 < uVar7)) {
          uVar4 = uVar7;
        }
        func_0x0c187e34(&uStack_44,uVar4);
        if (puStack_3c != (uint *)0x0) {
          *puStack_3c = uStack_64;
          puStack_3c[1] = uStack_60;
          puStack_3c[2] = uStack_5c;
          uStack_64 = 0;
          uStack_60 = 0;
          uStack_5c = 0;
        }
        puStack_3c = puStack_3c + 3;
        func_0x0c187908(uVar6 + 0x20,&uStack_44);
        func_0x0c1878e0(&uStack_44);
        goto LAB_0c1b83c8;
      }
      uVar7 = 0x15555555;
      if (((uint)((int)apuStack_24[0] - iStack_2c) < 0x7fffffed) &&
         (uVar7 = ((int)apuStack_24[0] - iStack_2c >> 2) * 0x55555556, uVar7 < uVar6)) {
        uVar7 = uVar6;
      }
      func_0x0c187e34(auStack_58,uVar7,iVar5,apuStack_24);
      if (puStack_50 != (uint *)0x0) {
        *puStack_50 = uStack_64;
        puStack_50[1] = uStack_60;
        puStack_50[2] = uStack_5c;
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0;
      }
      puStack_50 = puStack_50 + 3;
      func_0x0c187908(&iStack_2c,auStack_58);
      func_0x0c1878e0(auStack_58);
      puVar8 = puStack_28;
    }
  }
  else {
    if ((int)(uStack_38 << 0x1f) < 0) {
      func_0x0c4908d4(uStack_30,uStack_38 & 0xfffffffe);
    }
    uStack_38 = uStack_64;
    uStack_34 = uStack_60;
    uStack_30 = uStack_5c;
    uStack_64 = uStack_64 & 0xffff0000;
    puVar8 = puStack_28;
  }
  puStack_28 = puVar8;
  func_0x0c474960(param_3,&uStack_44);
  func_0x0c4749bc(&uStack_44);
LAB_0c1b83c8:
  func_0x0c0761d8(&uStack_64);
  return;
}


