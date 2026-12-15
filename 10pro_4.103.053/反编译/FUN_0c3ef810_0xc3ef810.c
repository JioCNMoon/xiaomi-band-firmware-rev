// FUN_0c3ef810 @ 0xc3ef810  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3ef810(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  byte *pbVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  byte *pbVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puStack_70;
  uint *puStack_6c;
  uint *puStack_68;
  uint *puStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  
  puStack_68 = (uint *)0x0;
  puStack_64 = (uint *)0x0;
  iStack_60 = 0;
  uVar1 = func_0x0c5975d8(param_2);
  if (uVar1 < 0xb) {
    uStack_50 = CONCAT31(uStack_50._1_3_,(char)(uVar1 << 1));
    uVar4 = (int)&uStack_50 + 1;
    if (uVar1 != 0) goto LAB_0c3efb9e;
  }
  else {
    uVar5 = uVar1 + 0x10 & 0xfffffff0;
    uVar4 = FUN_0c9c1e5c(uVar5);
    uStack_50 = uVar5 | 1;
    uStack_4c = uVar1;
    uStack_48 = uVar4;
LAB_0c3efb9e:
    uVar4 = func_0x0c595e30(uVar4,param_2,uVar1);
  }
  *(undefined1 *)(uVar4 + uVar1) = 0;
  FUN_0c3ef08c(&uStack_50,&puStack_68);
  if ((int)(uStack_50 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_48,uStack_50 & 0xfffffffe);
    if (puStack_64 != puStack_68) goto LAB_0c3ef872;
  }
  else if (puStack_64 != puStack_68) {
LAB_0c3ef872:
    puVar6 = puStack_64;
    puVar11 = puStack_68;
    pbVar8 = (byte *)((int)puStack_68 + 1);
    puVar10 = (uint *)0x0;
    puVar12 = (uint *)0x0;
    puStack_6c = (uint *)0x0;
    do {
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_34 = 0;
      uStack_50 = 1;
      uStack_38 = 1;
      pbVar14 = pbVar8;
      if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
        pbVar14 = *(byte **)(pbVar8 + 7);
      }
      uVar1 = func_0x0c5975d8(pbVar14);
      if (uVar1 < 0xb) {
        uStack_5c = CONCAT31(uStack_5c._1_3_,(char)(uVar1 << 1));
        iVar2 = (int)&uStack_5c + 1;
        if (uVar1 != 0) goto LAB_0c3ef948;
      }
      else {
        uVar4 = uVar1 + 0x10 & 0xfffffff0;
        iVar2 = FUN_0c9c1e5c(uVar4);
        uStack_5c = uVar4 | 1;
        uStack_58 = uVar1;
        iStack_54 = iVar2;
LAB_0c3ef948:
        iVar2 = func_0x0c595c58(iVar2,pbVar14,uVar1);
      }
      *(undefined1 *)(iVar2 + uVar1) = 0;
      iVar2 = FUN_0c3f491c(&uStack_5c,&uStack_50);
      if ((int)(uStack_5c << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_54,uStack_5c & 0xfffffffe);
      }
      if (iVar2 == 0) {
        if (puStack_6c == puVar12) {
          uVar4 = (int)puStack_6c - (int)puVar10;
          uVar1 = (int)uVar4 >> 5;
          if (0x7ffffff < uVar1 + 1) {
            FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          if (uVar4 < 0x7fffffc1) {
            if (uVar1 * 2 < uVar1 + 1) {
              iVar2 = uVar4 + 0x20;
              goto LAB_0c3ef980;
            }
            if ((uVar1 & 0x7fffffff) != 0) {
              iVar2 = uVar1 << 6;
              goto LAB_0c3ef980;
            }
            iVar3 = 0;
            puStack_6c = (uint *)0x0;
          }
          else {
            iVar2 = -0x20;
LAB_0c3ef980:
            iVar3 = FUN_0c9c1e5c(iVar2);
            puStack_6c = (uint *)(iVar3 + iVar2);
          }
          puVar15 = (uint *)(iVar3 + uVar4);
          if (puVar15 != (uint *)0x0) {
            *puVar15 = uStack_50;
            puVar15[1] = uStack_4c;
            puVar15[2] = uStack_48;
            puVar15[3] = uStack_44;
            puVar15[4] = uStack_40;
            puVar15[5] = uStack_3c;
            puVar15[6] = uStack_38;
            puVar15[7] = uStack_34;
          }
          puVar13 = puVar15;
          if (puVar12 != puVar10) {
            puVar16 = puVar12;
            do {
              puVar9 = puVar13 + -8;
              uVar1 = puVar16[-7];
              uVar5 = puVar16[-6];
              uVar7 = puVar16[-5];
              *puVar9 = puVar16[-8];
              puVar13[-7] = uVar1;
              puVar13[-6] = uVar5;
              puVar13[-5] = uVar7;
              uVar1 = puVar16[-3];
              uVar5 = puVar16[-2];
              uVar7 = puVar16[-1];
              puVar13[-4] = puVar16[-4];
              puVar13[-3] = uVar1;
              puVar13[-2] = uVar5;
              puVar13[-1] = uVar7;
              puVar13 = puVar9;
              puVar16 = puVar16 + -8;
            } while ((uint *)(((int)puVar10 - (int)puVar12) + (int)puVar15) != puVar9);
            puVar13 = (uint *)((int)puVar15 +
                              ~((uint)((int)puVar12 + (-0x20 - (int)puVar10)) & 0xffffffe0 ^ 0x1f));
          }
          if (puVar10 != (uint *)0x0) {
            FUN_0c9c1eac(puVar10,uVar4);
          }
          puVar12 = puVar15 + 8;
          puVar10 = puVar13;
        }
        else if (puVar12 == (uint *)0x0) {
          puVar12 = (uint *)0x20;
        }
        else {
          *puVar12 = uStack_50;
          puVar12[1] = uStack_4c;
          puVar12[2] = uStack_48;
          puVar12[3] = uStack_44;
          puVar12[4] = uStack_40;
          puVar12[5] = uStack_3c;
          puVar12[6] = uStack_38;
          puVar12[7] = uStack_34;
          puVar12 = puVar12 + 8;
        }
      }
      if (puVar6 == (uint *)(pbVar8 + 0xb)) goto LAB_0c3efa0a;
      pbVar8 = pbVar8 + 0xc;
    } while( true );
  }
  puVar10 = (uint *)0x0;
  puVar6 = puStack_64;
  puVar11 = puStack_68;
LAB_0c3efb2c:
  uVar1 = 0;
  iVar2 = 0x20;
LAB_0c3efb32:
  puStack_70 = (uint *)FUN_0c9c1e5c(iVar2);
  if (puStack_70 != (uint *)0x0) {
    puStack_70[1] = 0;
    puStack_70[2] = 0;
    puStack_70[3] = 0;
    puStack_70[4] = 0;
    *(undefined1 *)puStack_70 = 1;
    puStack_70[6] = 1;
    *(undefined2 *)(puStack_70 + 5) = 0;
    *(undefined1 *)(puStack_70 + 7) = 0;
  }
  if (puVar10 != (uint *)0x0) {
    FUN_0c9c1eac(puVar10,uVar1);
  }
  puStack_6c = (uint *)((int)puStack_70 + iVar2);
  puVar12 = puStack_70 + 8;
LAB_0c3efa1c:
  iVar2 = *(int *)(param_1 + 0xc0);
  if (iVar2 != *(int *)(param_1 + 0xc4)) {
LAB_0c3efa24:
    uVar1 = 0;
    puVar10 = puStack_70;
    do {
      while ((uint)((int)puVar12 - (int)puStack_70 >> 5) <= uVar1) {
        iVar2 = *(int *)(iVar2 + uVar1 * 4);
        uVar4 = puStack_70[1];
        uVar5 = puStack_70[2];
        uVar7 = puStack_70[3];
        *(uint *)(iVar2 + 0x18) = *puStack_70;
        *(uint *)(iVar2 + 0x1c) = uVar4;
        *(uint *)(iVar2 + 0x20) = uVar5;
        *(uint *)(iVar2 + 0x24) = uVar7;
        uVar4 = puStack_70[5];
        uVar5 = puStack_70[6];
        uVar7 = puStack_70[7];
        *(uint *)(iVar2 + 0x28) = puStack_70[4];
        *(uint *)(iVar2 + 0x2c) = uVar4;
        *(uint *)(iVar2 + 0x30) = uVar5;
        *(uint *)(iVar2 + 0x34) = uVar7;
        uVar1 = uVar1 + 1;
        iVar2 = *(int *)(param_1 + 0xc0);
        puVar10 = puVar10 + 8;
        if ((uint)(*(int *)(param_1 + 0xc4) - iVar2 >> 2) <= uVar1) goto LAB_0c3eface;
      }
      iVar2 = *(int *)(iVar2 + uVar1 * 4);
      uVar1 = uVar1 + 1;
      uVar4 = puVar10[1];
      uVar5 = puVar10[2];
      uVar7 = puVar10[3];
      *(uint *)(iVar2 + 0x18) = *puVar10;
      *(uint *)(iVar2 + 0x1c) = uVar4;
      *(uint *)(iVar2 + 0x20) = uVar5;
      *(uint *)(iVar2 + 0x24) = uVar7;
      uVar4 = puVar10[5];
      uVar5 = puVar10[6];
      uVar7 = puVar10[7];
      *(uint *)(iVar2 + 0x28) = puVar10[4];
      *(uint *)(iVar2 + 0x2c) = uVar4;
      *(uint *)(iVar2 + 0x30) = uVar5;
      *(uint *)(iVar2 + 0x34) = uVar7;
      iVar2 = *(int *)(param_1 + 0xc0);
      puVar10 = puVar10 + 8;
    } while (uVar1 < (uint)(*(int *)(param_1 + 0xc4) - iVar2 >> 2));
  }
  if (puStack_70 == (uint *)0x0) goto joined_r0x0c3efa6c;
  goto LAB_0c3eface;
LAB_0c3efa0a:
  puStack_70 = puVar10;
  if (puVar10 != puVar12) goto LAB_0c3efa1c;
  if (puStack_6c <= puVar10) {
    uVar1 = (int)puStack_6c - (int)puVar10;
    if (uVar1 < 0x7fffffc1) goto LAB_0c3efb2c;
    iVar2 = -0x20;
    goto LAB_0c3efb32;
  }
  if (puVar10 == (uint *)0x0) {
    puVar12 = (uint *)0x20;
    goto LAB_0c3efa1c;
  }
  puVar12 = puVar10 + 8;
  *(undefined1 *)puVar10 = 1;
  puVar10[6] = 1;
  puVar10[1] = 0;
  puVar10[2] = 0;
  puVar10[3] = 0;
  puVar10[4] = 0;
  *(undefined2 *)(puVar10 + 5) = 0;
  *(undefined1 *)(puVar10 + 7) = 0;
  iVar2 = *(int *)(param_1 + 0xc0);
  if (iVar2 != *(int *)(param_1 + 0xc4)) goto LAB_0c3efa24;
LAB_0c3eface:
  FUN_0c9c1eac(puStack_70,(int)puStack_6c - (int)puStack_70);
joined_r0x0c3efa6c:
  if (puVar11 == (uint *)0x0) {
    return;
  }
  while (puVar6 != puVar11) {
    while (puVar10 = puVar6 + -3, -1 < (int)((uint)(byte)*puVar10 << 0x1f)) {
      puVar6 = puVar10;
      if (puVar11 == puVar10) goto LAB_0c3efa82;
    }
    FUN_0c9c1eac(puVar6[-1],*puVar10 & 0xfffffffe);
    puVar6 = puVar10;
  }
LAB_0c3efa82:
  FUN_0c9c1e9c(puVar11,iStack_60 - (int)puVar11);
  return;
}


