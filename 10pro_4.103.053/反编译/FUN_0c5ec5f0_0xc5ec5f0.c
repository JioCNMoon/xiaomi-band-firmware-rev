// FUN_0c5ec5f0 @ 0xc5ec5f0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c5ec5f0(char *param_1,int *param_2)

{
  uint *puVar1;
  uint *puVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  byte *pbVar9;
  undefined4 uVar10;
  int extraout_r1;
  undefined1 *puVar11;
  uint *puVar12;
  byte *pbVar13;
  byte bVar14;
  uint uVar15;
  undefined4 in_r12;
  undefined4 in_cr2;
  uint *puStack_4c;
  uint *puStack_48;
  int iStack_44;
  undefined4 uStack_40;
  uint *puStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    FUN_0ca4ef40(3,0,0x2cc3fc98,0x2cc3f990,0x2cc3fccc);
    return 0xffffffff;
  }
  uVar6 = func_0x0c5975d8();
  if ((uVar6 < 0x15) || (iVar7 = func_0x0c5975d8(param_1), param_1[iVar7 + -1] == '/')) {
    uVar10 = func_0x0c5975d8(param_1);
    FUN_0ca4ef40(3,0,0x2cc3fce0,0x2cc3f990,0x2cc3fccc,0x15,uVar10,param_1);
    return 0xffffffff;
  }
  puVar8 = (uint *)func_0x0c5975d8(param_1 + 0x16);
  if (puVar8 < (uint *)0xb) {
    uStack_40 = (uint *)CONCAT31(uStack_40._1_3_,(char)((int)puVar8 << 1));
    iVar7 = (int)&uStack_40 + 1;
    if (puVar8 != (uint *)0x0) goto LAB_0c5ec8c2;
  }
  else {
    iVar7 = FUN_0c9c1e5c((uint)(puVar8 + 4) & 0xfffffff0);
    uStack_40 = (uint *)((uint)(puVar8 + 4) & 0xfffffff0 | 1);
    puStack_3c = puVar8;
    iStack_38 = iVar7;
LAB_0c5ec8c2:
    iVar7 = func_0x0c595e30(iVar7,param_1 + 0x16,puVar8);
  }
  *(byte *)(iVar7 + (int)puVar8) = 0;
  uStack_34 = 0x2d02;
  FUN_0c561c88(&puStack_4c,&uStack_40,&uStack_34);
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
  }
  if ((int)uStack_40 << 0x1f < 0) {
    FUN_0c9c1eac(iStack_38,(uint)uStack_40 & 0xfffffffe);
    uVar6 = (int)puStack_48 - (int)puStack_4c;
  }
  else {
    uVar6 = (int)puStack_48 - (int)puStack_4c;
  }
  if (uVar6 < 0xd) {
    FUN_0ca4ef40(4,0,0x2cc3fd38,0x2cc3f990,0x2cc3fccc,((int)uVar6 >> 2) * -0x55555555);
    uVar10 = 0xffffffff;
    goto LAB_0c5ec792;
  }
  if ((int)((uint)(byte)*puStack_4c << 0x1f) < 0) {
    pbVar9 = (byte *)puStack_4c[2];
  }
  else {
    pbVar9 = (byte *)((int)puStack_4c + 1);
  }
  uVar10 = FUN_0ca48520(pbVar9,0,10);
  FUN_0c5ea564(param_2,uVar10);
  uStack_34 = 0x2f02;
  FUN_0c561c88(&uStack_40,puStack_4c + 3,&uStack_34);
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
    uVar6 = (int)puStack_3c - (int)uStack_40;
    if (uVar6 < 0xd) goto LAB_0c5ec938;
LAB_0c5ec6be:
    puVar8 = uStack_40;
    bVar14 = (byte)*uStack_40;
    if ((bVar14 & 1) == 0) {
      uVar6 = func_0x0c5975d8(0x200d77c4);
      uVar15 = (uint)(bVar14 >> 1);
      if (uVar6 == uVar15) {
        pbVar9 = (byte *)((int)puVar8 + 1);
LAB_0c5ec96a:
        iVar7 = FUN_0ca4ed90(pbVar9,0x200d77c4,uVar15);
        if ((iVar7 == 0) && (pbVar9 = (byte *)*param_2, pbVar9 != (byte *)0x0)) {
          *pbVar9 = *pbVar9 & 0xf0 | 1;
          bVar14 = (byte)*puVar8;
        }
        if ((bVar14 & 1) != 0) {
          uVar15 = puVar8[1];
          pbVar9 = (byte *)puVar8[2];
          goto LAB_0c5ec7d6;
        }
      }
      uVar6 = func_0x0c5975d8(0x200d77ce);
      bVar3 = (byte)*puVar8;
      if (uVar6 != bVar3 >> 1) {
LAB_0c5ec6ea:
        pbVar9 = (byte *)((int)puVar8 + 1);
        uVar15 = (uint)(bVar3 >> 1);
        goto LAB_0c5ec6f0;
      }
      iVar7 = FUN_0ca4ed90((byte *)((int)puVar8 + 1),0x200d77ce,(uint)(bVar3 >> 1));
joined_r0x0c5ec7ee:
      if ((iVar7 == 0) && (pbVar9 = (byte *)*param_2, pbVar9 != (byte *)0x0)) {
        *pbVar9 = *pbVar9 & 0xf0 | 2;
        bVar14 = (byte)*puVar8;
      }
      if ((bVar14 & 1) == 0) {
        bVar3 = (byte)*puVar8;
        goto LAB_0c5ec6ea;
      }
      uVar15 = puVar8[1];
      pbVar9 = (byte *)puVar8[2];
      uVar6 = func_0x0c5975d8(0x200d77d8);
      if (uVar6 == uVar15) goto LAB_0c5ec81a;
    }
    else {
      uVar6 = func_0x0c5975d8(0x200d77c4);
      uVar15 = puVar8[1];
      pbVar9 = (byte *)puVar8[2];
      if (uVar6 == uVar15) goto LAB_0c5ec96a;
LAB_0c5ec7d6:
      uVar6 = func_0x0c5975d8(0x200d77ce);
      if (uVar6 == uVar15) {
        iVar7 = FUN_0ca4ed90(pbVar9,0x200d77ce,uVar15);
        goto joined_r0x0c5ec7ee;
      }
LAB_0c5ec6f0:
      uVar6 = func_0x0c5975d8(0x200d77d8);
      if (uVar6 == uVar15) {
LAB_0c5ec81a:
        iVar7 = FUN_0ca4ed90(pbVar9,0x200d77d8,uVar15);
        if ((iVar7 == 0) && (pbVar13 = (byte *)*param_2, pbVar13 != (byte *)0x0)) {
          *pbVar13 = *pbVar13 & 0xf0 | 3;
        }
      }
    }
    if ((int)((uint)(byte)uStack_40[3] << 0x1f) < 0) {
      uVar15 = uStack_40[4];
      pbVar13 = (byte *)uStack_40[5];
      if (uVar15 != 0) {
        iVar7 = func_0x0c596668(pbVar13,0x2e,uVar15);
        uVar6 = uVar15;
        if ((iVar7 != 0) && ((uint)(iVar7 - (int)pbVar13) <= uVar15)) {
          uVar6 = iVar7 - (int)pbVar13;
        }
        if (0xffffffef < uVar6) {
          FUN_0ca47fd4();
          *(char *)(extraout_r1 + 0x1f) = (char)pbVar13;
          coprocessor_storelong(0xc,in_cr2,in_r12);
          coprocessor_load(0xc,in_cr2,pbVar9);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (10 < uVar6) goto LAB_0c5ec8f6;
LAB_0c5ec732:
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar6 << 1));
        uVar15 = uStack_34;
        if (uVar6 != 0) {
          iVar7 = (int)&uStack_34 + 1;
          goto LAB_0c5ec910;
        }
      }
LAB_0c5ec73c:
      uStack_34 = uVar15;
      puVar11 = (undefined1 *)((int)&uStack_34 + 1);
    }
    else {
      bVar14 = (byte)uStack_40[3] >> 1;
      uVar6 = (uint)bVar14;
      pbVar13 = (byte *)((int)uStack_40 + 0xd);
      uVar15 = uVar6;
      if (uVar6 == 0) goto LAB_0c5ec73c;
      iVar7 = func_0x0c596668(pbVar13,0x2e,uVar6);
      if (iVar7 == 0) {
        if (uVar6 < 0xb) {
          iVar7 = (int)&uStack_34 + 1;
          uStack_34 = CONCAT31(uStack_34._1_3_,bVar14 << 1);
          goto LAB_0c5ec910;
        }
      }
      else {
        if ((uint)(iVar7 - (int)pbVar13) <= uVar6) {
          uVar6 = iVar7 - (int)pbVar13;
        }
        if (uVar6 < 0xb) goto LAB_0c5ec732;
      }
LAB_0c5ec8f6:
      uVar15 = uVar6 + 0x10 & 0xfffffff0;
      iVar7 = FUN_0c9c1e5c(uVar15);
      uStack_34 = uVar15 | 1;
      uStack_30 = uVar6;
      iStack_2c = iVar7;
LAB_0c5ec910:
      iVar7 = func_0x0c595c58(iVar7,pbVar13,uVar6);
      puVar11 = (undefined1 *)(iVar7 + uVar6);
    }
    *puVar11 = 0;
    uVar4 = FUN_0c5ee6a8(&uStack_34);
    if (*param_2 == 0) {
LAB_0c5ec764:
      uVar10 = 7;
    }
    else {
      *(undefined1 *)(*param_2 + 1) = uVar4;
      pbVar9 = (byte *)*param_2;
      if ((pbVar9 == (byte *)0x0) || ((*pbVar9 & 0xf) != 1)) goto LAB_0c5ec764;
      if (pbVar9[1] == 0) {
        FUN_0c5ea5b0(param_2);
      }
      else {
        if ((int)((uint)(byte)puStack_4c[6] << 0x1f) < 0) {
          pbVar9 = (byte *)puStack_4c[8];
        }
        else {
          pbVar9 = (byte *)((int)puStack_4c + 0x19);
        }
        uVar5 = FUN_0ca48520(pbVar9,0,10);
        FUN_0c5ea5b0(param_2,uVar5);
      }
      uVar10 = 9;
    }
    if ((int)(uStack_34 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
    }
  }
  else {
    uVar6 = (int)puStack_3c - (int)uStack_40;
    if (0xc < uVar6) goto LAB_0c5ec6be;
LAB_0c5ec938:
    FUN_0ca4ef40(4,0,0x2cc3fd68,0x2cc3f990,0x2cc3fccc,((int)uVar6 >> 2) * -0x55555555);
    uVar10 = 0xffffffff;
  }
  puVar2 = uStack_40;
  puVar8 = puStack_3c;
  puVar12 = puStack_3c;
  if (uStack_40 != (uint *)0x0) {
    while (puVar2 != puVar8) {
      while (puVar1 = puVar8 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
        puVar12 = uStack_40;
        puVar8 = puVar1;
        if (puVar2 == puVar1) goto LAB_0c5ec786;
      }
      FUN_0c9c1eac(puVar8[-1],*puVar1 & 0xfffffffe);
      puVar8 = puVar1;
      puVar12 = uStack_40;
    }
LAB_0c5ec786:
    puStack_3c = puVar2;
    FUN_0c9c1eac(puVar12,iStack_38 - (int)puVar12);
  }
LAB_0c5ec792:
  puVar12 = puStack_4c;
  puVar8 = puStack_48;
  if (puStack_4c == (uint *)0x0) {
    return uVar10;
  }
  while (puVar12 != puStack_48) {
    while (puVar2 = puStack_48 + -3, -1 < (int)((uint)(byte)*puVar2 << 0x1f)) {
      puVar8 = puStack_4c;
      puStack_48 = puVar2;
      if (puVar12 == puVar2) goto LAB_0c5ec7aa;
    }
    FUN_0c9c1eac(puStack_48[-1],*puVar2 & 0xfffffffe);
    puStack_48 = puVar2;
    puVar8 = puStack_4c;
  }
LAB_0c5ec7aa:
  puStack_48 = puVar12;
  FUN_0c9c1eac(puVar8,iStack_44 - (int)puVar8);
  return uVar10;
}


