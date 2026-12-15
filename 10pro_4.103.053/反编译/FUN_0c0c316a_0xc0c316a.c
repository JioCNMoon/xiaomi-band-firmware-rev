// FUN_0c0c316a @ 0xc0c316a  (thumb)

char FUN_0c0c316a(int param_1,int *param_2,uint param_3,uint param_4,undefined1 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  char cVar6;
  int *piVar7;
  bool in_ZR;
  bool in_CY;
  int iStack_28;
  int *piStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  iStack_28 = param_1;
  piStack_24 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  if (in_CY && !in_ZR) {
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
  if (param_2 == (int *)0x0) {
    return '\x13';
  }
  piVar7 = param_2 + 4;
  piVar4 = &iStack_28;
  do {
    iVar1 = *param_2;
    iVar3 = param_2[1];
    param_2 = param_2 + 2;
    *piVar4 = iVar1;
    piVar4[1] = iVar3;
    piVar4 = piVar4 + 2;
  } while (param_2 != piVar7);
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
      iVar1 = 1;
      uStack_1c = uStack_1c & 0xffffffef;
    }
    else {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = 0;
  }
  FUN_0c0c43c0(param_1,iVar1,0,iVar1);
  if (param_3 == 0) {
    FUN_0c0c3da8(param_1,0);
    FUN_0c0c3f0c(param_1);
    FUN_0c0c2eec(param_1,3);
    FUN_0c0c2efc(param_1);
    if ((param_1 == 0) && (iVar1 == 0)) {
      FUN_0c0c43c0(0,1,0);
    }
    FUN_0c0c43fc(param_1);
    if (param_1 == 0) {
      FUN_0c0c4a4c(0,0x200b8799,0x200b879c,3);
      if (iVar1 == 0) {
        FUN_0c0c43c0(0,0,0,0);
      }
    }
    else {
      FUN_0c0c4a24(1,0x200b87b1,3);
    }
    iVar3 = FUN_0c0c4db8(param_1,(-param_1 & 0x18U) + 0x200b8799,3);
    if (iVar3 == 0) {
      cVar6 = '\x03';
      goto LAB_0c0c3362;
    }
    FUN_0c0c44d4(param_1,(-param_1 & 0x18U) + 0x200b87a0);
    if (param_1 == 0) {
      uVar5 = 0x2000000;
    }
    else {
      uVar5 = 0x1000000;
    }
    if (uVar5 < *(uint *)(param_1 * 0x18 + 0x200b87a0)) {
      FUN_0c0c4a80(param_1);
    }
  }
  uVar2 = FUN_0c0c312c(iStack_28);
  FUN_0c0c2eec(param_1,uVar2);
  iVar3 = FUN_0c0c4cac(param_1,&iStack_28);
  if (iVar3 != 0) {
    cVar6 = '\x04';
    goto LAB_0c0c3362;
  }
  if ((int)(uStack_1c << 0x1f) < 0) {
    if (param_3 != 0) {
      FUN_0c0c4560(param_1);
    }
    iVar3 = FUN_0c0c4aec(param_1,0);
    if (iVar3 != 0) {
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
  uVar5 = uStack_20;
  if ((int *)0x632e9ff < piStack_24) {
    uVar5 = uStack_20 | 0x2000;
  }
  iVar3 = FUN_0c0c4850(param_1,uVar5);
  if (iVar3 == 0) {
    FUN_0c0c44fc(param_1,(-param_1 & 0x18U) + 0x200b87a4);
    if ((int)(uStack_1c << 0x1d) < 0) {
      iVar3 = FUN_0c0c4aec(param_1,2);
      if (iVar3 != 0) {
        cVar6 = '\a';
        goto LAB_0c0c3362;
      }
    }
    else if (((int)(uStack_1c << 0x1e) < 0) && (iVar3 = FUN_0c0c4aec(param_1,1), iVar3 != 0)) {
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
  if ((param_1 == 0) && (iVar1 != 0)) {
    FUN_0c0c43c0(0,cVar6 == '\0',0,0);
  }
  *(char *)(param_1 * 0x18 + 0x200b87ac) = cVar6;
  return cVar6;
}


