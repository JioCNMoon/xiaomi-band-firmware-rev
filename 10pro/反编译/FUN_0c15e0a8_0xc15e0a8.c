// FUN_0c15e0a8 @ 0xc15e0a8  (thumb)

uint * FUN_0c15e0a8(uint *param_1,uint param_2)

{
  code *pcVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  ushort uVar6;
  int iVar7;
  undefined *puVar8;
  ushort uVar9;
  uint uVar10;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar11;
  char *pcVar12;
  undefined1 *puVar13;
  uint *puVar14;
  int iVar15;
  uint *puVar16;
  uint unaff_r9;
  bool bVar17;
  undefined1 uStack_2c;
  undefined4 uStack_2b;
  short sStack_27;
  uint auStack_25 [2];
  
  if ((int)param_2 < 0) {
    param_2 = -param_2;
    puVar16 = &uStack_2b;
    uStack_2c = 0x2d;
  }
  else {
    puVar16 = (uint *)&uStack_2c;
  }
  if (param_2 < 1000000) {
    uVar11 = 9999;
    if (param_2 < 10000) {
      if (99 < param_2) {
        iVar7 = 100;
        bVar17 = 999 < param_2;
        uVar11 = param_2 / 100;
        goto LAB_0c15e278;
      }
      if (param_2 < 10) {
        param_2 = param_2 + 0x30;
        puVar14 = (uint *)((int)puVar16 + 1);
        *(char *)puVar16 = (char)param_2;
      }
      else {
        uVar11 = 0x2ccca01c;
        uVar9 = *(ushort *)(param_2 * 2 + 0x2ccca01c);
        param_2 = (uint)uVar9;
        puVar14 = (uint *)((int)puVar16 + 2);
        *(ushort *)puVar16 = uVar9;
      }
    }
    else {
      uVar11 = param_2 / 10000;
      uVar10 = param_2 % 10000;
      unaff_r9 = uVar10 * 0x51eb851f;
      uVar9 = *(ushort *)((uVar10 / 100) * 2 + 0x2ccca01c);
      uVar2 = *(ushort *)((uVar10 % 100) * 2 + 0x2ccca01c);
      if (param_2 < 100000) {
        uVar11 = uVar11 + 0x30;
        *(char *)puVar16 = (char)uVar11;
        *(ushort *)((int)puVar16 + 1) = uVar9;
        *(ushort *)((int)puVar16 + 3) = uVar2;
        puVar14 = (uint *)((int)puVar16 + 5);
      }
      else {
        uVar6 = *(ushort *)(uVar11 * 2 + 0x2ccca01c);
        param_2 = (uint)uVar6;
        *(ushort *)((int)puVar16 + 2) = uVar9;
        *(ushort *)puVar16 = uVar6;
        *(ushort *)(puVar16 + 1) = uVar2;
        puVar14 = (uint *)((int)puVar16 + 6);
      }
    }
  }
  else if (param_2 < 100000000) {
    uVar11 = (param_2 % 1000000) % 10000;
    uVar3 = *(undefined2 *)((uVar11 / 100) * 2 + 0x2ccca01c);
    uVar4 = *(undefined2 *)((uVar11 % 100) * 2 + 0x2ccca01c);
    uVar11 = 10000000;
    uVar5 = *(undefined2 *)(((param_2 % 1000000) / 10000) * 2 + 0x2ccca01c);
    if (param_2 < 10000000) {
      *(undefined2 *)((int)puVar16 + 1) = uVar5;
      *(char *)puVar16 = (char)(param_2 / 1000000) + '0';
      *(undefined2 *)((int)puVar16 + 3) = uVar3;
      *(undefined2 *)((int)puVar16 + 5) = uVar4;
      puVar14 = (uint *)((int)puVar16 + 7);
    }
    else {
      param_2 = CONCAT22(uVar5,*(undefined2 *)((param_2 / 1000000) * 2 + 0x2ccca01c));
      uVar11 = CONCAT22(uVar4,uVar3);
      puVar14 = puVar16 + 2;
      *puVar16 = param_2;
      puVar16[1] = uVar11;
    }
  }
  else {
    uVar11 = (param_2 % 100000000) % 1000000;
    uVar10 = uVar11 % 10000;
    uVar9 = *(ushort *)((uVar11 / 10000) * 2 + 0x2ccca01c);
    unaff_r9 = (uint)uVar9;
    uVar3 = *(undefined2 *)(((param_2 % 100000000) / 1000000) * 2 + 0x2ccca01c);
    uVar4 = *(undefined2 *)((uVar10 / 100) * 2 + 0x2ccca01c);
    uVar2 = *(ushort *)((uVar10 % 100) * 2 + 0x2ccca01c);
    uVar11 = (uint)uVar2;
    if (param_2 < 1000000000) {
      *(char *)puVar16 = (char)(param_2 / 100000000) + '0';
      param_2 = CONCAT22(uVar9,uVar3);
      *(uint *)((int)puVar16 + 1) = param_2;
      puVar14 = (uint *)((int)puVar16 + 9);
      *(uint *)((int)puVar16 + 5) = CONCAT22(uVar2,uVar4);
    }
    else {
      *(ushort *)(puVar16 + 2) = uVar2;
      param_2 = CONCAT22(uVar3,*(undefined2 *)((param_2 / 100000000) * 2 + 0x2ccca01c));
      uVar11 = CONCAT22(uVar4,uVar9);
      puVar14 = (uint *)((int)puVar16 + 10);
      *puVar16 = param_2;
      puVar16[1] = uVar11;
    }
  }
  while( true ) {
    puVar16 = (uint *)((int)puVar14 - (int)&uStack_2c);
    if (puVar16 < (uint *)0xfffffff0) {
      if (puVar16 < (uint *)0xb) {
        pcVar12 = (char *)((int)param_1 + 1);
        *(char *)param_1 = (char)puVar16 * '\x02';
      }
      else {
        pcVar12 = (char *)FUN_0c689664((uint)(puVar16 + 4) & 0xfffffff0);
        *param_1 = (uint)(puVar16 + 4) & 0xfffffff0 | 1;
        param_1[1] = (uint)puVar16;
        param_1[2] = (uint)pcVar12;
      }
      if (puVar14 != (uint *)&uStack_2c) {
        iVar15 = (int)puVar14 - (int)&uStack_2c;
        iVar7 = func_0x0c4c8db0(pcVar12,&uStack_2c,iVar15);
        pcVar12 = (char *)(iVar7 + iVar15);
      }
      *pcVar12 = '\0';
      return param_1;
    }
    heapcheck();
    bVar17 = ((int)param_2 >> 0x1c & 1U) != 0;
    iVar7 = (int)param_2 >> 0x1d;
    if (iVar7 == 0) break;
LAB_0c15e278:
    uVar9 = *(ushort *)((param_2 - iVar7 * uVar11) * 2 + 0x2ccca01c);
    if (bVar17) {
      uVar2 = *(ushort *)(uVar11 * 2 + 0x2ccca01c);
      param_2 = (uint)uVar2;
      *(ushort *)((int)puVar16 + 2) = uVar9;
      *(ushort *)puVar16 = uVar2;
      puVar14 = puVar16 + 1;
    }
    else {
      uVar11 = uVar11 + 0x30;
      *(char *)puVar16 = (char)uVar11;
      *(ushort *)((int)puVar16 + 1) = uVar9;
      puVar14 = (uint *)((int)puVar16 + 3);
    }
  }
  *(short *)(param_2 + 0x28) = (short)extraout_r1;
  *(uint *)((int)puVar16 + extraout_r1) = param_2;
  puVar8 = &UNK_0c15e380;
  uVar9 = 0;
  do {
    puVar14 = (uint *)((int)puVar16 + 3);
    while( true ) {
      puVar16 = (uint *)((int)puVar14 - (int)&uStack_2c);
      if (puVar16 < (uint *)0xfffffff0) {
        if (puVar16 < (uint *)0xb) {
          pcVar12 = (char *)((int)param_1 + 1);
          *(char *)param_1 = (char)puVar16 * '\x02';
        }
        else {
          pcVar12 = (char *)FUN_0c689664((uint)(puVar16 + 4) & 0xfffffff0);
          *param_1 = (uint)(puVar16 + 4) & 0xfffffff0 | 1;
          param_1[1] = (uint)puVar16;
          param_1[2] = (uint)pcVar12;
        }
        if (puVar14 != (uint *)&uStack_2c) {
          iVar15 = (int)puVar14 - (int)&uStack_2c;
          iVar7 = func_0x0c4c8db0(pcVar12,&uStack_2c,iVar15);
          pcVar12 = (char *)(iVar7 + iVar15);
        }
        *pcVar12 = '\0';
        return param_1;
      }
      heapcheck(puVar8,uVar9);
      if ((int)param_2 >> 0x1d == 0) {
        *(short *)(param_2 + 0x28) = (short)extraout_r1_00;
        *(uint *)((int)puVar16 + extraout_r1_00) = param_2;
        uStack_2b._2_2_ = (undefined2)unaff_r9;
        sStack_27 = (short)((int)param_2 >> 0x1d);
        uVar11 = (int)auStack_25 + -(int)param_1;
        if (uVar11 < 0xfffffff0) {
          if (uVar11 < 0xb) {
            puVar13 = (undefined1 *)((int)puVar16 + 1);
            *(char *)puVar16 = (char)uVar11 * '\x02';
          }
          else {
            puVar13 = (undefined1 *)FUN_0c689664();
            *puVar16 = (uint)(&stack0xffffffeb + -(int)param_1) & 0xfffffff0 | 1;
            puVar16[1] = uVar11;
            puVar16[2] = (uint)puVar13;
          }
          if (auStack_25 != param_1) {
            iVar15 = (int)auStack_25 - (int)param_1;
            iVar7 = func_0x0c4c8db0(puVar13,param_1,iVar15);
            puVar13 = (undefined1 *)(iVar7 + iVar15);
          }
          *puVar13 = 0;
          return puVar16;
        }
        heapcheck(0);
        *(char *)((int)auStack_25 + extraout_r1_00) = (char)param_1;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0x83,0xc15eb94);
        (*pcVar1)();
      }
      puVar8 = (undefined *)0x2ccca01c;
      uVar9 = *(ushort *)((param_2 - ((int)param_2 >> 0x1d) * uVar11) * 2 + 0x2ccca01c);
      if (((int)param_2 >> 0x1c & 1U) == 0) break;
      uVar2 = *(ushort *)(uVar11 * 2 + 0x2ccca01c);
      param_2 = (uint)uVar2;
      *(ushort *)((int)puVar16 + 2) = uVar9;
      *(ushort *)puVar16 = uVar2;
      puVar14 = puVar16 + 1;
    }
    uVar11 = uVar11 + 0x30;
    *(char *)puVar16 = (char)uVar11;
    *(ushort *)((int)puVar16 + 1) = uVar9;
  } while( true );
}


