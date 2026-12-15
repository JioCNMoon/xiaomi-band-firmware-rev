// FUN_0c59c1f0 @ 0xc59c1f0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c59c1f0(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  undefined1 *puStack_64;
  uint uStack_60;
  undefined1 *puStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined1 *puStack_2c;
  
  iVar2 = FUN_0ca4ea60(param_2,0x2cc36520);
  if (iVar2 == 0) {
    return;
  }
  uVar3 = func_0x0c5975d8(param_1);
  if (uVar3 < 0xb) {
    uStack_58 = CONCAT31(uStack_58._1_3_,(char)(uVar3 << 1));
    puVar4 = (undefined1 *)((int)&uStack_58 + 1);
    if (uVar3 != 0) goto LAB_0c59c356;
                    /* WARNING: Ignoring partial resolution of indirect */
    uStack_58._1_1_ = 0;
    uVar3 = uStack_58 & 0xff;
    if (-1 < (int)(uVar3 << 0x1f)) goto LAB_0c59c36e;
LAB_0c59c232:
    puVar4 = puStack_50;
    uVar3 = uStack_54;
    uVar7 = uStack_58 & 0xfffffffe;
    if (uVar7 - 1 == uStack_54) {
      if (uStack_54 == 0xffffffee) goto LAB_0c59c5b8;
      if (uStack_54 < 0x7fffffe7) {
        uVar8 = uStack_54 << 1;
        if (uStack_54 << 1 < uVar7) {
          uVar8 = uVar7;
        }
        if (10 < uVar8) goto LAB_0c59c4b8;
        uVar8 = 5;
        uVar11 = 0xb;
        goto LAB_0c59c4c2;
      }
      puVar5 = (undefined1 *)FUN_0c9c1e5c(0xffffffef);
      func_0x0c595c58(puVar5,puVar4,uVar3);
      uVar8 = 0x7ffffff7;
      puVar5[uVar3] = 0x2f;
      goto LAB_0c59c4ce;
    }
LAB_0c59c244:
    puVar4[uVar3] = 0x2f;
    uVar3 = uVar3 + 1;
    uVar8 = uVar3;
    if (-1 < (int)(uStack_58 << 0x1f)) {
      uStack_58 = CONCAT31(uStack_58._1_3_,(char)uVar3 * '\x02');
      uVar8 = uStack_54;
    }
    uStack_54 = uVar8;
    puVar4[uVar3] = 0;
  }
  else {
    uVar8 = uVar3 + 0x10 & 0xfffffff0;
    puVar4 = (undefined1 *)FUN_0c9c1e5c(uVar8);
    uStack_58 = uVar8 | 1;
    uStack_54 = uVar3;
    puStack_50 = puVar4;
LAB_0c59c356:
    iVar2 = func_0x0c595e30(puVar4,param_1,uVar3);
    *(undefined1 *)(iVar2 + uVar3) = 0;
    uVar3 = uStack_58 & 0xff;
    if ((int)(uVar3 << 0x1f) < 0) goto LAB_0c59c232;
LAB_0c59c36e:
    if (uVar3 >> 1 != 10) {
      puVar4 = (undefined1 *)((int)&uStack_58 + 1);
      uVar3 = uVar3 >> 1;
      goto LAB_0c59c244;
    }
    uVar7 = 0xb;
    uVar8 = 0x14;
    puVar4 = (undefined1 *)((int)&uStack_58 + 1);
    uVar3 = 10;
LAB_0c59c4b8:
    uVar11 = uVar8 + 0x10 & 0xfffffff0;
    uVar8 = uVar11 >> 1;
LAB_0c59c4c2:
    puVar5 = (undefined1 *)FUN_0c9c1e5c(uVar11);
    if (uVar3 == 0) {
      *puVar5 = 0x2f;
LAB_0c59c4ce:
      FUN_0c9c1eac(puVar4,uVar3 + 1);
    }
    else {
      func_0x0c595c58(puVar5,puVar4,uVar3);
      puVar5[uVar3] = 0x2f;
      if (uVar3 != 10) goto LAB_0c59c4ce;
    }
    uStack_58 = uVar8 << 1 | 1;
    puVar5[uVar7] = 0;
    uStack_54 = uVar7;
    puStack_50 = puVar5;
  }
  uStack_4c = uStack_58;
  uStack_48 = uStack_54;
  puStack_44 = puStack_50;
  uStack_58 = 0;
  uStack_54 = 0;
  puStack_50 = (undefined1 *)0x0;
  uVar3 = func_0x0c5975d8(param_2);
  if (uVar3 < 0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar3 << 1));
    iVar2 = (int)&uStack_40 + 1;
    if (uVar3 != 0) goto LAB_0c59c3d6;
  }
  else {
    uVar8 = uVar3 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c9c1e5c(uVar8);
    uStack_40 = uVar8 | 1;
    uStack_3c = uVar3;
    iStack_38 = iVar2;
LAB_0c59c3d6:
    iVar2 = func_0x0c595e30(iVar2,param_2,uVar3);
  }
  uVar8 = uStack_48;
  *(undefined1 *)(iVar2 + uVar3) = 0;
  uVar3 = uStack_40 & 1;
  bVar12 = (uStack_40 & 1) == 0;
  bVar1 = (byte)uStack_40;
  if (bVar12) {
    bVar1 = (byte)uStack_40 >> 1;
  }
  iVar2 = iStack_38;
  uVar7 = uStack_3c;
  if (bVar12) {
    iVar2 = (int)&uStack_40 + 1;
    uVar7 = (uint)bVar1;
  }
  if ((int)(uStack_4c << 0x1f) < 0) {
    uVar9 = uStack_4c & 0xfffffffe;
    uVar10 = uVar9 - 1;
    if (uVar10 - uStack_48 < uVar7) {
      uVar11 = uVar7 + uStack_48;
      if (-uVar10 - 0x12 < uVar11 - uVar10) {
LAB_0c59c5b8:
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      puStack_64 = puStack_44;
      if (uVar10 < 0x7fffffe7) {
        uVar6 = uVar10 * 2;
        if (uVar10 * 2 < uVar11) {
          uVar6 = uVar11;
        }
        if (10 < uVar6) goto LAB_0c59c53a;
        uVar6 = 0xb;
        uStack_60 = 5;
        goto LAB_0c59c544;
      }
      puStack_5c = (undefined1 *)FUN_0c9c1e5c(0xffffffef);
      if (uVar8 != 0) {
        uStack_60 = 0x7ffffff7;
        goto LAB_0c59c568;
      }
      func_0x0c595e30(puStack_5c,iVar2,uVar11);
      uStack_60 = 0x7ffffff7;
LAB_0c59c45c:
      FUN_0c9c1eac(puStack_64,uVar9);
LAB_0c59c464:
      puStack_44 = puStack_5c;
      uStack_4c = uStack_60 << 1 | 1;
      puStack_5c[uVar11] = 0;
      uStack_48 = uVar11;
    }
    else {
      puVar4 = puStack_44;
      if (uVar7 != 0) {
LAB_0c59c390:
        func_0x0c595c58(puVar4 + uVar8,iVar2,uVar7);
        uVar8 = uVar8 + uVar7;
        uVar7 = uVar8;
        if (-1 < (int)(uStack_4c << 0x1f)) {
          uStack_4c = CONCAT31(uStack_4c._1_3_,(char)uVar8 * '\x02');
          uVar7 = uStack_48;
        }
        uStack_48 = uVar7;
        puVar4[uVar8] = 0;
      }
    }
  }
  else {
    uVar8 = uStack_4c >> 1 & 0x7f;
    if (10 - uVar8 < uVar7) {
      uVar11 = uVar7 + uVar8;
      if (0xffffffe3 < uVar11 - 10 && uVar11 != 0xffffffee) goto LAB_0c59c5b8;
      uVar6 = uVar11;
      if (uVar11 < 0x14) {
        uVar6 = 0x14;
      }
      uVar10 = 10;
      uVar9 = 0xb;
      puStack_64 = (undefined1 *)((int)&uStack_4c + 1);
LAB_0c59c53a:
      uVar6 = uVar6 + 0x10 & 0xfffffff0;
      uStack_60 = uVar6 >> 1;
LAB_0c59c544:
      puStack_5c = (undefined1 *)FUN_0c9c1e5c(uVar6);
      if (uVar8 != 0) {
LAB_0c59c568:
        func_0x0c595c58(puStack_5c,puStack_64,uVar8);
      }
      func_0x0c595e30(puStack_5c + uVar8,iVar2,uVar7);
      if (uVar10 != 10) goto LAB_0c59c45c;
      goto LAB_0c59c464;
    }
    if (uVar7 != 0) {
      puVar4 = (undefined1 *)((int)&uStack_4c + 1);
      goto LAB_0c59c390;
    }
  }
  uStack_34 = uStack_4c;
  uStack_4c = 0;
  puStack_2c = puStack_44;
  uStack_30 = uStack_48;
  uStack_48 = 0;
  puStack_44 = (undefined1 *)0x0;
  if ((uVar3 != 0) && (FUN_0c9c1eac(iStack_38,uStack_40 & 0xfffffffe), (int)(uStack_4c << 0x1f) < 0)
     ) {
    FUN_0c9c1eac(puStack_44,uStack_4c & 0xfffffffe);
  }
  if ((int)(uStack_58 << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_50,uStack_58 & 0xfffffffe);
  }
  if ((int)(uStack_34 << 0x1f) < 0) {
    puVar4 = puStack_2c;
    if (puStack_2c == (undefined1 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc36528,0x2cc364a0);
      goto joined_r0x0c59c326;
    }
  }
  else {
    puVar4 = (undefined1 *)((int)&uStack_34 + 1);
  }
  FUN_0ca46c70(puVar4);
  puVar4 = puStack_2c;
  if (-1 < (int)(uStack_34 << 0x1f)) {
    puVar4 = (undefined1 *)((int)&uStack_34 + 1);
  }
  FUN_0ca4ef40(6,0,0x2cc36544,0x2cc364a0,puVar4);
joined_r0x0c59c326:
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_2c,uStack_34 & 0xfffffffe);
  }
  return;
}


