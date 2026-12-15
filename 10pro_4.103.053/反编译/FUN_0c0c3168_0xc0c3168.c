// FUN_0c0c3168 @ 0xc0c3168  (thumb)

char FUN_0c0c3168(uint param_1,uint *param_2,uint param_3,uint param_4,undefined1 *param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  char cVar6;
  int iVar7;
  uint *puVar8;
  uint uStack_28;
  uint *puStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  uStack_28 = param_1;
  puStack_24 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  if (1 < param_1) {
    FUN_0c0ee2b0(0,0x200a3f87);
    func_0x0c0eec3c(0x200a3805,0x456,0x200a3f99);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((param_3 != 0) && (*(char *)(param_1 * 0x18 + 0x200b8798) == '\0')) {
    FUN_0c0ee2b0(0,0x200a3faf);
    func_0x0c0eec3c(0x200a3805,0x458,0x200a3fc3);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (param_2 == (uint *)0x0) {
    return '\x13';
  }
  puVar8 = param_2 + 4;
  puVar5 = &uStack_28;
  do {
    uVar1 = *param_2;
    uVar4 = param_2[1];
    param_2 = param_2 + 2;
    *puVar5 = uVar1;
    puVar5[1] = uVar4;
    puVar5 = puVar5 + 2;
  } while (param_2 != puVar8);
  FUN_0c0c3a68(param_1);
  if (param_3 == 0) {
    FUN_0c0c3fbc(param_1);
    FUN_0c0c3c94(param_1,0);
    FUN_0c0c3cfc(param_1,8);
    FUN_0c0c3ce8(param_1,8);
LAB_0c0c31f6:
    param_3 = 0;
  }
  else {
    if (((param_1 == 0) && ((int)(uStack_1c << 0x1c) < 0)) && (-1 < (int)(uRam200b87a8 << 0x1c)))
    goto LAB_0c0c31f6;
    if (param_4 == 0) {
      uStack_1c = uStack_1c & 0xfffffffc;
    }
  }
  *(undefined1 *)(param_1 * 0x18 + 0x200b8798) = 0;
  if (param_1 == 0) {
    uRam200b87a8 = 0;
  }
  *(undefined1 *)(param_1 * 0x18 + 0x200b87ac) = 0x12;
  if (param_3 == 0) {
    *(undefined1 *)(param_1 + 0x200b8794) = 0;
  }
  if (param_1 == 0) {
    if ((int)(uStack_1c << 0x1c) < 0) {
      iVar7 = 1;
      uStack_1c = uStack_1c & 0xffffffef;
    }
    else {
      iVar7 = 0;
    }
  }
  else {
    iVar7 = 0;
  }
  FUN_0c0c43c0(param_1,iVar7,0,iVar7);
  if (param_3 == 0) {
    FUN_0c0c3da8(param_1,0);
    FUN_0c0c3f0c(param_1);
    FUN_0c0c2eec(param_1,3);
    FUN_0c0c2efc(param_1);
    if ((param_1 == 0) && (iVar7 == 0)) {
      FUN_0c0c43c0(0,1,0);
    }
    FUN_0c0c43fc(param_1);
    if (param_1 == 0) {
      FUN_0c0c4a4c(0,0x200b8799,0x200b879c,3);
      if (iVar7 == 0) {
        FUN_0c0c43c0(0,0,0,0);
      }
    }
    else {
      FUN_0c0c4a24(1,0x200b87b1,3);
    }
    iVar2 = FUN_0c0c4db8(param_1,(-param_1 & 0x18) + 0x200b8799,3);
    if (iVar2 == 0) {
      cVar6 = '\x03';
      goto LAB_0c0c3362;
    }
    FUN_0c0c44d4(param_1,(-param_1 & 0x18) + 0x200b87a0);
    if (param_1 == 0) {
      uVar1 = 0x2000000;
    }
    else {
      uVar1 = 0x1000000;
    }
    if (uVar1 < *(uint *)(param_1 * 0x18 + 0x200b87a0)) {
      FUN_0c0c4a80(param_1);
    }
  }
  uVar3 = FUN_0c0c312c(uStack_28);
  FUN_0c0c2eec(param_1,uVar3);
  iVar2 = FUN_0c0c4cac(param_1,&uStack_28);
  if (iVar2 != 0) {
    cVar6 = '\x04';
    goto LAB_0c0c3362;
  }
  if ((int)(uStack_1c << 0x1f) < 0) {
    if (param_3 != 0) {
      FUN_0c0c4560(param_1);
    }
    iVar2 = FUN_0c0c4aec(param_1,0);
    if (iVar2 != 0) {
      cVar6 = '\x05';
      goto LAB_0c0c3362;
    }
    if (param_3 == 0) goto LAB_0c0c3314;
    FUN_0c0c45b0(param_1);
  }
  else {
    FUN_0c0c4aa4(param_1,*param_5);
    if (param_3 == 0) {
LAB_0c0c3314:
      FUN_0c0c50ac(param_1,0);
    }
  }
  uVar1 = uStack_20;
  if ((uint *)0x632e9ff < puStack_24) {
    uVar1 = uStack_20 | 0x2000;
  }
  iVar2 = FUN_0c0c4850(param_1,uVar1);
  if (iVar2 == 0) {
    FUN_0c0c44fc(param_1,(-param_1 & 0x18) + 0x200b87a4);
    if ((int)(uStack_1c << 0x1d) < 0) {
      iVar2 = FUN_0c0c4aec(param_1,2);
      if (iVar2 != 0) {
        cVar6 = '\a';
        goto LAB_0c0c3362;
      }
    }
    else if (((int)(uStack_1c << 0x1e) < 0) && (iVar2 = FUN_0c0c4aec(param_1,1), iVar2 != 0)) {
      cVar6 = '\x06';
      goto LAB_0c0c3362;
    }
    *(undefined1 *)(param_1 * 0x18 + 0x200b8798) = 1;
    cVar6 = '\0';
    if (param_1 == 0) {
      uRam200b87a8 = uStack_1c;
    }
  }
  else {
    cVar6 = '\t';
  }
LAB_0c0c3362:
  FUN_0c0c3b50(param_1);
  if (cVar6 != '\0') {
    FUN_0c0c2eec(param_1,3);
    FUN_0c0c2efc(param_1);
  }
  if ((param_1 == 0) && (iVar7 != 0)) {
    FUN_0c0c43c0(0,cVar6 == '\0',0,0);
  }
  *(char *)(param_1 * 0x18 + 0x200b87ac) = cVar6;
  return cVar6;
}


