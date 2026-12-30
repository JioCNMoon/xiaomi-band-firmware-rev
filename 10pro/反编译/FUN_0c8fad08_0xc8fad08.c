// FUN_0c8fad08 @ 0xc8fad08  (thumb)

void FUN_0c8fad08(int param_1,int *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  undefined4 *puVar8;
  int unaff_r4;
  undefined1 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 auStack_ac [2];
  undefined4 *puStack_a4;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  undefined4 *puStack_94;
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  uint uStack_7c;
  undefined4 auStack_78 [18];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_24;
  
  iStack_24 = unaff_r4 << ((uint)param_2 & 0xff);
  auStack_78[0] = 0x2ccca53c;
  uStack_b8 = 0x2ccca528;
  uStack_b4 = 0;
  FUN_0c14bdb0(auStack_78,auStack_ac);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  uStack_b8 = 0x2ccca5b4;
  auStack_78[0] = 0x2ccca5dc;
  uStack_b0 = 0x2ccca5c8;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(auStack_ac);
  uStack_7c = 0x18;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_8c = 0;
  puStack_80 = (undefined4 *)0x0;
  auStack_ac[0] = 0x2ccca4bc;
  FUN_0c14dd80(&uStack_b0,*(undefined4 *)(param_1 + 0x278));
  if ((int)(uStack_7c << 0x1b) < 0) {
    puVar3 = puStack_80;
    if (puStack_80 < puStack_94) {
      puVar3 = puStack_94;
    }
    uVar11 = (int)puVar3 - (int)puStack_98;
    if (puStack_80 < puStack_94) {
      puStack_80 = puStack_94;
    }
    if (0xffffffef < uVar11) {
FUN_0c8faf9c:
      uVar14 = heapcheck();
      iVar5 = (int)uVar14;
      FUN_0c8c763c();
      iVar6 = func_0x0ca00a48((int)((ulonglong)uVar14 >> 0x20),0x2cbab0a0);
      if (iVar6 != 0) {
        uVar11 = func_0x0ca00130(*(undefined4 *)(iVar5 + 0x14));
        if ((uVar11 & 0xc) == 0) {
          uVar11 = func_0x0ca00130(*(undefined4 *)(iVar5 + 0x14));
          if ((uVar11 & 3) != 0) {
            func_0x0ca000c0(*(undefined4 *)(iVar5 + 0x14),0x100);
          }
        }
        else {
          func_0x0ca000c0(*(undefined4 *)(iVar5 + 0x14),0x200);
        }
        func_0x0ca00970(*(undefined4 *)(iVar5 + 0x14),0);
        return;
      }
      iVar6 = func_0x0ca00ad8(*(undefined4 *)(iVar5 + 0x14),0x20);
      if (iVar6 != 0) {
        uVar11 = (uint)*(byte *)(iVar5 + 0x274);
        if (uVar11 < 4) {
          uVar7 = *(undefined1 *)(uVar11 + 0x2cdb4080);
          uVar10 = *(undefined4 *)(uVar11 * 4 + 0x2cdb4070);
        }
        else {
          uVar10 = 0x300;
          uVar7 = 4;
        }
        func_0x0ca00970(*(undefined4 *)(iVar5 + 0x14),uVar7);
        func_0x0ca00540(*(undefined4 *)(iVar5 + 0x14),uVar10);
      }
      return;
    }
    if (uVar11 < 0xb) {
      auStack_c4[0] = (char)uVar11 * '\x02';
      puVar4 = (undefined4 *)(auStack_c4 + 1);
    }
    else {
      uVar13 = uVar11 + 0x10 & 0xfffffff0;
      puVar4 = (undefined4 *)FUN_0c689664(uVar13);
      auStack_c4 = (undefined1  [4])(uVar13 | 1);
      uStack_c0 = uVar11;
      puStack_bc = puVar4;
    }
    puVar12 = puVar4;
    if (puStack_98 != puVar3) {
      if ((uVar11 - 1 < 6) || ((uint)((int)puVar4 - ((int)puStack_98 + 1)) < 3)) {
        puVar9 = (undefined1 *)((int)puStack_98 + -1);
        puVar3 = puVar4;
        do {
          puVar9 = puVar9 + 1;
          puVar2 = (undefined4 *)((int)puVar3 + 1);
          *(undefined1 *)puVar3 = *puVar9;
          puVar3 = puVar2;
          puVar12 = (undefined4 *)(uVar11 + (int)puVar4);
        } while (puVar2 != (undefined4 *)(uVar11 + (int)puVar4));
      }
      else {
        uVar13 = uVar11 & 0xfffffffc;
        puVar12 = puStack_98;
        puVar2 = puVar4;
        do {
          puVar8 = puVar2;
          *puVar8 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar2 = puVar8 + 1;
        } while (puVar8 + 1 != (undefined4 *)((int)puVar4 + uVar13));
        if (uVar11 != uVar13) {
          *(undefined1 *)(puVar4 + (uVar11 >> 2)) = *(undefined1 *)(puStack_98 + (uVar11 >> 2));
          if ((puVar3 != (undefined4 *)((int)puStack_98 + uVar13 + 1)) &&
             (*(undefined1 *)((int)puVar8 + 5) = *(undefined1 *)((int)puStack_98 + uVar13 + 1),
             puVar3 != (undefined4 *)((int)puStack_98 + uVar13 + 2))) {
            *(undefined1 *)((int)puVar8 + 6) = *(undefined1 *)((int)puStack_98 + uVar13 + 2);
            puVar12 = (undefined4 *)(uVar11 + (int)puVar4);
            goto LAB_0c8fadd4;
          }
        }
LAB_0c8faf24:
        puVar12 = (undefined4 *)(uVar11 + (int)puVar4);
      }
    }
  }
  else {
    if ((uStack_7c & 8) == 0) {
      bVar1 = *(byte *)(param_1 + 0xd0);
      auStack_c4 = (undefined1  [4])0x0;
      uStack_c0 = 0;
      puStack_bc = (undefined4 *)0x0;
      goto joined_r0x0c8fae0c;
    }
    uVar11 = (int)puStack_9c - (int)puStack_a4;
    if (0xffffffef < uVar11) goto FUN_0c8faf9c;
    if (uVar11 < 0xb) {
      auStack_c4[0] = (char)uVar11 * '\x02';
      puVar4 = (undefined4 *)(auStack_c4 + 1);
    }
    else {
      uVar13 = uVar11 + 0x10 & 0xfffffff0;
      puVar4 = (undefined4 *)FUN_0c689664(uVar13);
      auStack_c4 = (undefined1  [4])(uVar13 | 1);
      uStack_c0 = uVar11;
      puStack_bc = puVar4;
    }
    puVar12 = puVar4;
    if (puStack_a4 != puStack_9c) {
      if ((uVar11 - 1 < 6) || ((uint)((int)puVar4 - ((int)puStack_a4 + 1)) < 3)) {
        puVar9 = (undefined1 *)((int)puStack_a4 + -1);
        puVar12 = (undefined4 *)(uVar11 + (int)puVar4);
        do {
          puVar9 = puVar9 + 1;
          puVar3 = (undefined4 *)((int)puVar4 + 1);
          *(undefined1 *)puVar4 = *puVar9;
          puVar4 = puVar3;
        } while (puVar12 != puVar3);
      }
      else {
        uVar13 = uVar11 & 0xfffffffc;
        puVar3 = puStack_a4;
        do {
          puVar2 = puVar3;
          *puVar12 = *puVar2;
          puVar12 = puVar12 + 1;
          puVar3 = puVar2 + 1;
        } while (puVar2 + 1 != (undefined4 *)(uVar13 + (int)puStack_a4));
        puVar12 = (undefined4 *)((int)puVar4 + uVar13);
        if (uVar13 != uVar11) {
          *(undefined1 *)(puVar4 + (uVar11 >> 2)) = *(undefined1 *)(puStack_a4 + (uVar11 >> 2));
          if ((puStack_9c == (undefined4 *)((int)puVar2 + 5)) ||
             (*(undefined1 *)((int)puVar12 + 1) = *(undefined1 *)((int)puVar2 + 5),
             puStack_9c == (undefined4 *)((int)puVar2 + 6))) goto LAB_0c8faf24;
          *(undefined1 *)((int)puVar12 + 2) = *(undefined1 *)((int)puVar2 + 6);
          puVar12 = (undefined4 *)(uVar11 + (int)puVar4);
        }
      }
    }
  }
LAB_0c8fadd4:
  *(undefined1 *)puVar12 = 0;
  bVar1 = *(byte *)(param_1 + 0xd0);
joined_r0x0c8fae0c:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0xd8),*(uint *)(param_1 + 0xd0) & 0xfffffffe);
  }
  *(undefined1 (*) [4])(param_1 + 0xd0) = auStack_c4;
  *(uint *)(param_1 + 0xd4) = uStack_c0;
  *(undefined4 **)(param_1 + 0xd8) = puStack_bc;
  uStack_b8 = 0x2ccca5b4;
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  else {
    param_1 = param_1 + 0xd1;
  }
  auStack_78[0] = 0x2ccca5dc;
  uStack_b0 = 0x2ccca5c8;
  auStack_ac[0] = 0x2ccca4bc;
  if ((int)(uStack_8c << 0x1f) < 0) {
    FUN_0c688864(uStack_84,uStack_8c & 0xfffffffe);
  }
  clearGlobalTimeout(auStack_ac);
  FUN_0c14e034(&uStack_b8,0x2ccca584);
  iIK(auStack_78);
  *param_2 = param_1;
  return;
}


