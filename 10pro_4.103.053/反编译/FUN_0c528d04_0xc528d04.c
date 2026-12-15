// FUN_0c528d04 @ 0xc528d04  (thumb)

undefined4 * FUN_0c528d04(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 *unaff_r9;
  undefined4 unaff_r10;
  undefined4 uVar15;
  undefined4 in_cr2;
  undefined8 uVar16;
  int iStack_414;
  undefined1 auStack_410 [992];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  puVar5 = &stack0xffffffe8;
  uVar16 = FUN_0c4c1694(*(undefined4 *)(param_1 + 0x14));
  uVar15 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar14 = (undefined4)uVar16;
  uStack_30 = 0x2cc1015c;
  uVar16 = FUN_0c4c16a4(*(undefined4 *)(param_1 + 0x14),uVar15,uVar14,uVar15);
  *(undefined8 *)(param_1 + 0x98) = uVar16;
  uVar16 = FUN_0c4c0ef4();
  if ((int)uVar16 == 0) {
    uStack_30 = 0x2cc21964;
    uVar16 = FUN_0c4c16a4(*(undefined4 *)(param_1 + 0x14),(int)((ulonglong)uVar16 >> 0x20),uVar14,
                          uVar15);
    uVar9 = (undefined4)((ulonglong)uVar16 >> 0x20);
    FUN_0c4c1044(*(undefined4 *)(param_1 + 0x14),uVar9,(int)uVar16,uVar9);
    iVar12 = param_1 + 0x8c;
    FUN_0c4c1044(*(undefined4 *)(param_1 + 0x14),extraout_r1_00,uVar14,uVar15);
    cVar1 = *(char *)(param_2 + 1);
    FUN_0c52f6b0(iVar12,0x2cc26da4,1);
    FUN_0c52f6b0(iVar12,0x2cbc6668,1);
    if (cVar1 == '\0') {
      FUN_0c52f6b0(iVar12,0x2cc29744,1);
    }
    iStack_414 = 0x400;
    iVar12 = FUN_0c279268(0x2cdbae18,auStack_410,&iStack_414);
    if ((iVar12 == 0) && (iStack_414 != 0)) {
      FUN_0c52f6b0(param_1 + 0x80,auStack_410,1);
    }
    iStack_414 = 0x400;
    puVar4 = (undefined4 *)FUN_0c27bab8(auStack_410,&iStack_414);
    if ((puVar4 == (undefined4 *)0x0) && (iStack_414 != 0)) {
      puVar5 = (undefined1 *)FUN_0ca4eed4(auStack_410,0x2f);
      if (puVar5 != (undefined1 *)0x0) {
        *puVar5 = 0;
      }
      FUN_0ca4ee80(auStack_410,0x2cc29738);
      puVar4 = (undefined4 *)FUN_0c52f6b0(param_1 + 0x80,auStack_410,1);
      return puVar4;
    }
    return puVar4;
  }
  uVar14 = 0x2cc2979c;
  uVar13 = 0x2cc297e0;
  uStack_24 = 0x2cd054b0;
  uStack_20 = 0x2cc29764;
  uStack_2c = 0x2cc297e0;
  uStack_28 = 0x2cc2979c;
  iVar12 = 0x2cc2974c;
  uStack_30 = 0x104;
  FUN_0ca4ef40(3,0,0x2cc1ec64);
  puVar8 = (undefined4 *)0x0;
  uVar15 = 0xc528dc9;
  uVar16 = FUN_0ca3dfe4(0x2cc293d8,0x104);
  uRam2cc29844 = (undefined4)uVar16;
  iVar10 = *(int *)(iVar12 * 0x20 + 0x2cc29838);
  *(char *)(puVar8 + 0xb30a5e7) = (char)uVar16;
  iVar11 = iVar10 + -0x304;
  coprocessor_storelong(0xc,in_cr2,iVar10);
  puVar4 = &uStack_30;
  do {
    iVar10 = (int)((ulonglong)uVar16 >> 0x20);
    puVar6 = (undefined4 *)uVar16;
    *(undefined4 *)((int)puVar4 + -4) = uVar15;
    *(undefined4 *)((int)puVar4 + -8) = unaff_r10;
    *(undefined4 **)((int)puVar4 + -0xc) = unaff_r9;
    *(int *)((int)puVar4 + -0x10) = param_2;
    *(undefined1 **)((int)puVar4 + -0x14) = puVar5;
    *(undefined4 *)((int)puVar4 + -0x18) = uVar14;
    *(uint *)((int)puVar4 + -0x1c) = uVar13;
    *(int *)((int)puVar4 + -0x20) = iVar11;
    puVar7 = (undefined4 *)FUN_0c9c1e5c(0xc0);
    if (puVar7 != (undefined4 *)0x0) {
      func_0x0c596e18(puVar7,0,0xc0);
      FUN_0c52f69c(puVar7 + 0x20);
      FUN_0c52f69c(puVar7 + 0x23);
      puVar7[0x28] = 0;
      puVar7[0x29] = 0;
      puVar7[0x2d] = 0;
      puVar7[0x2e] = 0;
      puVar7[0x2a] = 0;
      puVar7[0x2c] = puVar7 + 0x2d;
    }
    *puVar7 = *puVar6;
    uVar14 = puVar6[1];
    *(char *)(puVar7 + 0x1f) = (char)puVar8;
    puVar7[1] = uVar14;
    uVar14 = puVar6[2];
    puVar7[6] = iVar10;
    puVar7[2] = uVar14;
    uVar14 = puVar6[3];
    *(bool *)((int)puVar7 + 0x7e) = iVar10 == 0;
    *(undefined4 **)(iVar12 + 0x70) = puVar7;
    puVar7[3] = uVar14;
    if (iVar10 == 0) {
      uVar14 = FUN_0ca57fd4(0x218);
      puVar7[6] = uVar14;
      iVar10 = FUN_0c2795e8();
      if (iVar10 != 0) goto LAB_0c52903e;
    }
    uVar14 = ps_record_2(1,0x40);
    puVar7[9] = uVar14;
    param_2 = FUN_0c27bbdc(puVar7[6]);
    if (param_2 == 0) {
      *(undefined4 **)puVar7[9] = puVar7;
      uVar14 = ps_record_2(1,0x40);
      puVar7[8] = uVar14;
      puVar8 = (undefined4 *)FUN_0c27bea4(puVar7[6]);
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c52908c;
      *(undefined4 **)puVar7[8] = puVar7;
      uVar14 = ps_record_2(1,0x40);
      puVar7[7] = uVar14;
      param_2 = FUN_0c27bd40(puVar7[6]);
      unaff_r9 = (undefined4 *)0x0;
      if (param_2 == 0) {
        puVar8 = puVar7 + 4;
        *(undefined4 **)puVar7[7] = puVar7;
        FUN_0c4c10e4(puVar8);
        if (puVar7[4] == 0) {
          uVar14 = 399;
          uVar15 = 0x2cc29a4c;
          uVar9 = 0x2cc29ac4;
          iVar10 = 0;
          goto LAB_0c528fe4;
        }
        iVar10 = puVar7[5];
        if (iVar10 == 0) {
          do {
            uVar14 = 400;
            uVar15 = 0x2cc29afc;
            uVar9 = 0x2cc29b14;
LAB_0c528fe4:
            *(undefined4 *)((int)puVar4 + -0x44) = 0x2cd054b0;
            *(undefined4 *)((int)puVar4 + -0x40) = uVar15;
            *(undefined4 *)((int)puVar4 + -0x4c) = uVar9;
            *(undefined4 *)((int)puVar4 + -0x48) = 0x2cc29a64;
            *(undefined4 *)((int)puVar4 + -0x50) = uVar14;
            FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc29a2c);
            FUN_0ca3dfe4(0x2cc293d8,uVar14,iVar10);
          } while( true );
        }
        FUN_0c4c10f8(puVar8,iVar12);
        FUN_0c4c2a04(puVar7[4],0x7d000);
        FUN_0c4c1114(puVar8,puVar6[1]);
        FUN_0c4c1124(puVar7[4],puVar6[2]);
        FUN_0c4c0244(puVar7[4],puVar6[2]);
        FUN_0c4c1674(puVar7[4],0xc528995,0);
        FUN_0c4c1684(puVar7[4],0xc5283b9);
        iVar10 = FUN_0c9c1e5c(0x90);
        if (iVar10 != 0) {
          FUN_0c4da530(iVar10,puVar7[5]);
        }
        bVar2 = *(byte *)(iVar12 + 0x3c);
        *(undefined4 *)((int)puVar4 + -0x30) = puVar7[5];
        *(undefined4 *)((int)puVar4 + -0x2c) = 0;
        *(undefined1 *)((int)puVar4 + -0x28) = 0;
        if ((int)((uint)bVar2 << 0x1f) < 0) {
          iVar11 = *(int *)(iVar12 + 0x44);
        }
        else {
          iVar11 = iVar12 + 0x3d;
        }
        puVar7[0x2b] = iVar10;
        *(int *)((int)puVar4 + -0x24) = iVar11;
        uVar14 = FUN_0c3a12e8((undefined1 *)((int)puVar4 + -0x30));
        puVar7[0x1e] = uVar14;
        FUN_0c3a131c(uVar14,0xc5281e1,puVar7);
        FUN_0c3a15ac(puVar7[0x1e],0xc528515);
        FUN_0c3a1588(puVar7[0x1e],0x2cc39684,iVar12);
        iVar10 = puVar7[0x1e];
        if (iVar10 != 0) {
          *(undefined4 *)((int)puVar4 + -0x50) = 0x1b3;
          *(int *)((int)puVar4 + -0x4c) = iVar10;
          FUN_0ca4ef40(6,0,0x2cc29ba4,0x2cc29a2c);
          FUN_0c3a13a0(puVar7[0x1e],puVar7[6]);
          if ((int)((uint)*(byte *)(iVar12 + 0x3c) << 0x1f) < 0) {
            iVar10 = *(int *)(iVar12 + 0x44);
          }
          else {
            iVar10 = iVar12 + 0x3d;
          }
          FUN_0c4c0160(iVar12,*(undefined4 *)(*(int *)(iVar12 + 0x70) + 0x18),iVar10);
          FUN_0c528d04(puVar7,puVar6);
          return puVar7;
        }
        *(undefined4 *)((int)puVar4 + -0x44) = 0x2cd054b0;
        *(undefined4 *)((int)puVar4 + -0x40) = 0x2cc29b4c;
        *(undefined4 *)((int)puVar4 + -0x4c) = 0x2cc29b6c;
        *(undefined4 *)((int)puVar4 + -0x48) = 0x2cc29a64;
        *(undefined4 *)((int)puVar4 + -0x50) = 0x1b2;
        FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc29a2c);
        iVar10 = FUN_0ca3dfe4(0x2cc293d8,0x1b2,0);
LAB_0c52903e:
        *(int *)((int)puVar4 + -0x34) = iVar10;
        uVar14 = FUN_0c27b2fc();
        *(undefined4 *)((int)puVar4 + -0x50) = 300;
        *(undefined4 *)((int)puVar4 + -0x4c) = 0x2cc29818;
        uVar15 = 0x12e;
        *(undefined4 *)((int)puVar4 + -0x48) = *(undefined4 *)((int)puVar4 + -0x34);
        *(undefined4 *)((int)puVar4 + -0x44) = uVar14;
        FUN_0ca4ef40(3,0,0x2cc29838,0x2cc29818);
        uVar14 = 0x2cc298ac;
        do {
          *(undefined4 *)((int)puVar4 + -0x44) = 0x2cd054b0;
          *(undefined4 *)((int)puVar4 + -0x40) = 0x2cc281bc;
          *(undefined4 *)((int)puVar4 + -0x4c) = uVar14;
          *(undefined4 *)((int)puVar4 + -0x48) = 0x2cc2986c;
          *(undefined4 *)((int)puVar4 + -0x50) = uVar15;
          FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc29818);
          FUN_0ca3dfe4(0x2cc293d8,uVar15,0);
LAB_0c52908c:
          uVar14 = FUN_0c27b2fc();
          *(undefined4 **)((int)puVar4 + -0x48) = puVar8;
          *(undefined4 *)((int)puVar4 + -0x44) = uVar14;
          *(undefined4 *)((int)puVar4 + -0x50) = 0x13d;
          *(undefined4 *)((int)puVar4 + -0x4c) = 0x2cc29818;
          FUN_0ca4ef40(3,0,0x2cc29954,0x2cc29818);
          uVar15 = 0x13f;
          uVar14 = 0x2cc29988;
        } while( true );
      }
    }
    else {
      uVar14 = FUN_0c27b2fc();
      *(undefined4 *)((int)puVar4 + -0x44) = uVar14;
      *(undefined4 *)((int)puVar4 + -0x50) = 0x136;
      *(int *)((int)puVar4 + -0x48) = param_2;
      *(undefined4 *)((int)puVar4 + -0x4c) = 0x2cc29818;
      FUN_0ca4ef40(3,0,0x2cc298e4,0x2cc29818);
      *(undefined4 *)((int)puVar4 + -0x44) = 0x2cd054b0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0x2cc281bc;
      *(undefined4 *)((int)puVar4 + -0x48) = 0x2cc2986c;
      *(undefined4 *)((int)puVar4 + -0x50) = 0x138;
      *(undefined4 *)((int)puVar4 + -0x4c) = 0x2cc2991c;
      FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc29818);
      FUN_0ca3dfe4(0x2cc293d8,0x138,0);
      unaff_r9 = puVar8;
    }
    uVar14 = FUN_0c27b2fc();
    *(int *)((int)puVar4 + -0x48) = param_2;
    *(undefined4 *)((int)puVar4 + -0x44) = uVar14;
    *(undefined4 *)((int)puVar4 + -0x50) = 0x144;
    *(undefined4 *)((int)puVar4 + -0x4c) = 0x2cc29818;
    FUN_0ca4ef40(3,0,0x2cc299c0,0x2cc29818);
    uVar14 = 0x2cc2986c;
    *(undefined4 *)((int)puVar4 + -0x44) = 0x2cd054b0;
    *(undefined4 *)((int)puVar4 + -0x40) = 0x2cc281bc;
    *(undefined4 *)((int)puVar4 + -0x4c) = 0x2cc299f4;
    *(undefined4 *)((int)puVar4 + -0x48) = 0x2cc2986c;
    *(undefined4 *)((int)puVar4 + -0x50) = 0x146;
    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc29818);
    uVar15 = 0xc529153;
    puVar8 = unaff_r9;
    uVar3 = FUN_0ca3dfe4(0x2cc293d8,0x146);
    uRam00000028 = *(ushort *)(puVar8 + 3);
    uVar13 = (uint)uRam00000028;
    *(undefined2 *)((int)puVar4 + -0x1c) = extraout_r1;
    *(undefined4 *)((int)puVar4 + 0x1c0) = 0x2cc2986c;
    uVar9 = *(undefined4 *)((int)puVar4 + 0x240);
    uRam2cc29826 = extraout_r1;
    *(undefined1 *)(*(int *)((int)puVar4 + 0xe0) + 0x2cc2986c) = uVar3;
    iVar11 = 0x2cc29514;
    coprocessor_storelong(0xc,in_cr2,0x2cc29818);
    *(undefined4 *)((int)puVar4 + 0x310) = uVar9;
    iVar12 = *(int *)((int)puVar4 + 0x3a0);
    *(undefined2 *)((int)puVar4 + -0x2c) = 0x9514;
    uVar16 = CONCAT44(*(undefined4 *)((int)puVar4 + 0x380),*(undefined4 *)((int)puVar4 + 0x340));
    puVar8 = (undefined4 *)0x0;
    *(int *)((int)puVar4 + -0x54) = (int)((int)puVar4 + -0x38);
    puVar5 = *(undefined1 **)((int)puVar4 + -0x54);
    puVar4 = (undefined4 *)((int)puVar4 + -0x50);
  } while( true );
}


