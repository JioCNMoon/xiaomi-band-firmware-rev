// FUN_0c9c352c @ 0xc9c352c  (thumb)

uint * FUN_0c9c352c(uint *param_1,uint param_2)

{
  code *pcVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  undefined1 *puVar12;
  uint *puVar13;
  int iVar14;
  uint *puVar15;
  uint unaff_r9;
  bool bVar16;
  undefined8 uVar17;
  undefined1 uStack_2c;
  undefined4 uStack_2b;
  short sStack_27;
  uint auStack_25 [2];
  
  if ((int)param_2 < 0) {
    param_2 = -param_2;
    puVar15 = &uStack_2b;
    uStack_2c = 0x2d;
  }
  else {
    puVar15 = (uint *)&uStack_2c;
  }
  if (param_2 < 1000000) {
    uVar10 = 9999;
    if (param_2 < 10000) {
      if (99 < param_2) {
        iVar8 = 100;
        bVar16 = 999 < param_2;
        uVar10 = param_2 / 100;
        goto LAB_0c9c36fc;
      }
      if (param_2 < 10) {
        param_2 = param_2 + 0x30;
        puVar13 = (uint *)((int)puVar15 + 1);
        *(char *)puVar15 = (char)param_2;
      }
      else {
        uVar10 = 0x2ce1291c;
        uVar2 = *(ushort *)(param_2 * 2 + 0x2ce1291c);
        param_2 = (uint)uVar2;
        puVar13 = (uint *)((int)puVar15 + 2);
        *(ushort *)puVar15 = uVar2;
      }
    }
    else {
      uVar10 = param_2 / 10000;
      uVar9 = param_2 % 10000;
      unaff_r9 = uVar9 * 0x51eb851f;
      uVar2 = *(ushort *)((uVar9 / 100) * 2 + 0x2ce1291c);
      uVar3 = *(ushort *)((uVar9 % 100) * 2 + 0x2ce1291c);
      if (param_2 < 100000) {
        uVar10 = uVar10 + 0x30;
        *(char *)puVar15 = (char)uVar10;
        *(ushort *)((int)puVar15 + 1) = uVar2;
        *(ushort *)((int)puVar15 + 3) = uVar3;
        puVar13 = (uint *)((int)puVar15 + 5);
      }
      else {
        uVar7 = *(ushort *)(uVar10 * 2 + 0x2ce1291c);
        param_2 = (uint)uVar7;
        *(ushort *)((int)puVar15 + 2) = uVar2;
        *(ushort *)puVar15 = uVar7;
        *(ushort *)(puVar15 + 1) = uVar3;
        puVar13 = (uint *)((int)puVar15 + 6);
      }
    }
  }
  else if (param_2 < 100000000) {
    uVar10 = (param_2 % 1000000) % 10000;
    uVar4 = *(undefined2 *)((uVar10 / 100) * 2 + 0x2ce1291c);
    uVar5 = *(undefined2 *)((uVar10 % 100) * 2 + 0x2ce1291c);
    uVar10 = 10000000;
    uVar6 = *(undefined2 *)(((param_2 % 1000000) / 10000) * 2 + 0x2ce1291c);
    if (param_2 < 10000000) {
      *(undefined2 *)((int)puVar15 + 1) = uVar6;
      *(char *)puVar15 = (char)(param_2 / 1000000) + '0';
      *(undefined2 *)((int)puVar15 + 3) = uVar4;
      *(undefined2 *)((int)puVar15 + 5) = uVar5;
      puVar13 = (uint *)((int)puVar15 + 7);
    }
    else {
      param_2 = CONCAT22(uVar6,*(undefined2 *)((param_2 / 1000000) * 2 + 0x2ce1291c));
      uVar10 = CONCAT22(uVar5,uVar4);
      puVar13 = puVar15 + 2;
      *puVar15 = param_2;
      puVar15[1] = uVar10;
    }
  }
  else {
    uVar10 = (param_2 % 100000000) % 1000000;
    uVar9 = uVar10 % 10000;
    uVar2 = *(ushort *)((uVar10 / 10000) * 2 + 0x2ce1291c);
    unaff_r9 = (uint)uVar2;
    uVar4 = *(undefined2 *)(((param_2 % 100000000) / 1000000) * 2 + 0x2ce1291c);
    uVar5 = *(undefined2 *)((uVar9 / 100) * 2 + 0x2ce1291c);
    uVar3 = *(ushort *)((uVar9 % 100) * 2 + 0x2ce1291c);
    uVar10 = (uint)uVar3;
    if (param_2 < 1000000000) {
      *(char *)puVar15 = (char)(param_2 / 100000000) + '0';
      param_2 = CONCAT22(uVar2,uVar4);
      *(uint *)((int)puVar15 + 1) = param_2;
      puVar13 = (uint *)((int)puVar15 + 9);
      *(uint *)((int)puVar15 + 5) = CONCAT22(uVar3,uVar5);
    }
    else {
      *(ushort *)(puVar15 + 2) = uVar3;
      param_2 = CONCAT22(uVar4,*(undefined2 *)((param_2 / 100000000) * 2 + 0x2ce1291c));
      uVar10 = CONCAT22(uVar5,uVar2);
      puVar13 = (uint *)((int)puVar15 + 10);
      *puVar15 = param_2;
      puVar15[1] = uVar10;
    }
  }
  while( true ) {
    puVar15 = (uint *)((int)puVar13 - (int)&uStack_2c);
    if (puVar15 < (uint *)0xfffffff0) {
      if (puVar15 < (uint *)0xb) {
        pcVar11 = (char *)((int)param_1 + 1);
        *(char *)param_1 = (char)puVar15 * '\x02';
      }
      else {
        pcVar11 = (char *)FUN_0c9c1e5c((uint)(puVar15 + 4) & 0xfffffff0);
        *param_1 = (uint)(puVar15 + 4) & 0xfffffff0 | 1;
        param_1[1] = (uint)puVar15;
        param_1[2] = (uint)pcVar11;
      }
      if (puVar13 != (uint *)&uStack_2c) {
        iVar14 = (int)puVar13 - (int)&uStack_2c;
        iVar8 = func_0x0cbbb388(pcVar11,&uStack_2c,iVar14);
        pcVar11 = (char *)(iVar8 + iVar14);
      }
      *pcVar11 = '\0';
      return param_1;
    }
    uVar17 = FUN_0ca47fd4();
    iVar14 = (int)uVar17;
    bVar16 = ((int)param_2 >> 0x1c & 1U) != 0;
    iVar8 = (int)param_2 >> 0x1d;
    if (iVar8 == 0) break;
LAB_0c9c36fc:
    uVar2 = *(ushort *)((param_2 - iVar8 * uVar10) * 2 + 0x2ce1291c);
    if (bVar16) {
      uVar3 = *(ushort *)(uVar10 * 2 + 0x2ce1291c);
      param_2 = (uint)uVar3;
      *(ushort *)((int)puVar15 + 2) = uVar2;
      *(ushort *)puVar15 = uVar3;
      puVar13 = puVar15 + 1;
    }
    else {
      uVar10 = uVar10 + 0x30;
      *(char *)puVar15 = (char)uVar10;
      *(ushort *)((int)puVar15 + 1) = uVar2;
      puVar13 = (uint *)((int)puVar15 + 3);
    }
  }
  *(short *)(param_2 + 0x28) = (short)((ulonglong)uVar17 >> 0x20);
  *(uint *)((int)puVar15 + (int)((ulonglong)uVar17 >> 0x20)) = param_2;
  uVar9 = iVar14 >> 0x20;
  do {
    puVar13 = (uint *)((int)puVar15 + 3);
    while( true ) {
      puVar15 = (uint *)((int)puVar13 - (int)&uStack_2c);
      if (puVar15 < (uint *)0xfffffff0) {
        if (puVar15 < (uint *)0xb) {
          pcVar11 = (char *)((int)param_1 + 1);
          *(char *)param_1 = (char)puVar15 * '\x02';
        }
        else {
          pcVar11 = (char *)FUN_0c9c1e5c((uint)(puVar15 + 4) & 0xfffffff0);
          *param_1 = (uint)(puVar15 + 4) & 0xfffffff0 | 1;
          param_1[1] = (uint)puVar15;
          param_1[2] = (uint)pcVar11;
        }
        if (puVar13 != (uint *)&uStack_2c) {
          iVar14 = (int)puVar13 - (int)&uStack_2c;
          iVar8 = func_0x0cbbb388(pcVar11,&uStack_2c,iVar14);
          pcVar11 = (char *)(iVar8 + iVar14);
        }
        *pcVar11 = '\0';
        return param_1;
      }
      uVar17 = FUN_0ca47fd4(iVar14,uVar9);
      iVar8 = (int)((ulonglong)uVar17 >> 0x20);
      if ((int)param_2 >> 0x1d == 0) {
        *(short *)(param_2 + 0x28) = (short)((ulonglong)uVar17 >> 0x20);
        *(uint *)((int)puVar15 + iVar8) = param_2;
        *(int *)(int)uVar17 = (int)uVar17;
        uStack_2c = (undefined1)uVar10;
        uStack_2b._2_2_ = (undefined2)unaff_r9;
        sStack_27 = (short)((int)param_2 >> 0x1d);
        uVar10 = (int)auStack_25 + -(int)param_1;
        if (uVar10 < 0xfffffff0) {
          if (uVar10 < 0xb) {
            puVar12 = (undefined1 *)((int)puVar15 + 1);
            *(char *)puVar15 = (char)uVar10 * '\x02';
          }
          else {
            puVar12 = (undefined1 *)FUN_0c9c1e5c();
            *puVar15 = (uint)(&stack0xffffffeb + -(int)param_1) & 0xfffffff0 | 1;
            puVar15[1] = uVar10;
            puVar15[2] = (uint)puVar12;
          }
          if (auStack_25 != param_1) {
            iVar14 = (int)auStack_25 - (int)param_1;
            iVar8 = func_0x0cbbb388(puVar12,param_1,iVar14);
            puVar12 = (undefined1 *)(iVar8 + iVar14);
          }
          *puVar12 = 0;
          return puVar15;
        }
        FUN_0ca47fd4();
        *(char *)((int)auStack_25 + iVar8) = (char)param_1;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0x83,0xc9c401c);
        (*pcVar1)();
      }
      iVar14 = 0x2ce1291c;
      uVar2 = *(ushort *)((param_2 - ((int)param_2 >> 0x1d) * uVar10) * 2 + 0x2ce1291c);
      uVar9 = (uint)uVar2;
      if (((int)param_2 >> 0x1c & 1U) == 0) break;
      uVar3 = *(ushort *)(uVar10 * 2 + 0x2ce1291c);
      param_2 = (uint)uVar3;
      *(ushort *)((int)puVar15 + 2) = uVar2;
      *(ushort *)puVar15 = uVar3;
      puVar13 = puVar15 + 1;
    }
    uVar10 = uVar10 + 0x30;
    *(char *)puVar15 = (char)uVar10;
    *(ushort *)((int)puVar15 + 1) = uVar2;
  } while( true );
}


