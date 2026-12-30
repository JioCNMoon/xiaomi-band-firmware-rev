// FUN_0ca3c284 @ 0xca3c284  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca3c990) */
/* WARNING: Removing unreachable block (ram,0x0ca3c9b8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_0ca3c284(int *param_1,int *param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  undefined2 uVar5;
  short sVar6;
  undefined1 *puVar7;
  int iVar8;
  int *piVar9;
  code *UNRECOVERED_JUMPTABLE;
  uint *puVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  undefined4 in_stack_000001f0;
  
  do {
    iVar8 = param_1[4];
    piVar14 = (int *)param_1[6];
    piVar9 = param_1 + 7;
LAB_0ca3c290:
    piVar12 = param_2;
    param_1 = piVar9;
    *(short *)piVar12 = (short)param_1;
    *(short *)(iVar8 + 4) = (short)piVar14;
    *(short *)(*param_1 + 4) = (short)param_1[3];
    sVar4 = (short)(param_1 + 4);
    *(short *)(piVar12 + 3) = sVar4;
    *(short *)(*piVar12 + 4) = (short)piVar12[2];
    *(short *)(piVar12 + 0xf) = (short)piVar12[4];
    *(short *)(piVar12[3] + 4) = (short)piVar12[6];
    piVar9 = (int *)piVar12[7];
    piVar14 = (int *)piVar12[10];
    param_2 = piVar12 + 0xc;
    *(short *)param_2 = sVar4;
    *(short *)(piVar9 + 1) = (short)piVar12[0xb];
    *(short *)(*piVar9 + 4) = (short)((uint)piVar9[2] >> 2);
    iVar8 = *piVar14;
    iVar15 = piVar14[1];
    *(short *)(iVar8 + 4) = (short)iVar15;
    piVar14 = (int *)(iVar15 + 0xc);
LAB_0ca3c2c8:
    *(short *)param_2 = sVar4;
    *(short *)(iVar8 + 4) = (short)piVar14;
    iVar8 = *piVar14;
    iVar15 = piVar14[1];
    *(short *)(piVar12 + 0x14) = sVar4;
    *(short *)(iVar8 + 4) = (short)iVar15;
    piVar14 = *(int **)(iVar15 + 4);
    do {
      iVar8 = *piVar14;
      uVar11 = piVar14[2];
      piVar13 = (int *)piVar14[3];
      piVar14 = (int *)piVar14[4];
      bVar17 = SCARRY4(uVar11,iVar8);
      piVar9 = (int *)(uVar11 + iVar8);
      uVar5 = SUB42(piVar14,0);
      *(undefined2 *)(iVar8 + 4) = uVar5;
      if (piVar9 == (int *)0x0) {
        *(short *)(piVar12 + 0x14) = (short)piVar9;
        *(undefined2 *)(iVar8 + 4) = uVar5;
        goto LAB_0ca3c318;
      }
      *(short *)(piVar12 + 0x14) = sVar4;
      *(undefined2 *)(iVar8 + 4) = uVar5;
      if (piVar9 == (int *)0x0) {
        *(short *)(piVar12 + 0x14) = sVar4;
        *(undefined2 *)(iVar8 + 4) = uVar5;
        iVar15 = 0;
        goto LAB_0ca3c3d0;
      }
      piVar13 = (int *)(uint)*(byte *)((int)piVar9 + 0x1e);
      bVar16 = (uVar11 >> 9 & 1) == 0;
      piVar14 = (int *)(uVar11 >> 10);
      sVar6 = (short)piVar14;
      *(short *)(iVar8 + 4) = sVar6;
      if (bVar16) {
        *(short *)(piVar12 + 0x14) = sVar4;
        *(short *)(iVar8 + 4) = sVar6;
        goto LAB_0ca3ca28;
      }
      if (bVar16) goto FUN_0ca3c3d8;
      uVar11 = (uint)*(byte *)((int)piVar14 + 0x1f);
    } while (bVar16);
    piVar13 = (int *)(uVar11 << 6);
    *(short *)(iVar8 + 4) = sVar6;
    *(short *)(iVar8 + 4) = sVar6;
    if (!bVar17) {
      *(short *)(piVar12 + 0x14) = (short)piVar9;
      *(short *)(iVar8 + 4) = sVar6;
      bVar2 = *(byte *)((int)piVar14 + 0x1f);
      *(short *)(piVar12 + 0x14) = *(short *)(*(byte *)((int)piVar9 + 0x1e) + 0x22);
      *(short *)(iVar8 + 4) = sVar6;
      *(short *)param_2 = *(short *)(bVar2 + 0x26);
      *(short *)(iVar8 + 4) = sVar6;
      sRam0ca3c288 = (short)piVar12[0x17];
      *(short *)param_2 = sRam0ca3c288;
      *(short *)(iVar8 + 4) = sVar6;
      *(short *)(iVar8 + 4) = sVar6;
      *(short *)(iVar8 + 4) = sVar6;
      *(short *)(iVar8 + 4) = sVar6;
      *(short *)(iVar8 + 4) = sVar6;
      sVar6 = sVar6 + -0xac;
      *(short *)(iVar8 + 4) = sVar6;
      *(short *)(piVar12 + 0x14) = sRam0ca3c288;
      *(short *)(iVar8 + 4) = sVar6;
      *(short *)param_2 = sRam0ca3c288;
      *(short *)(iVar8 + 4) = sVar6;
      *(short *)(piVar12 + 0x14) = sRam0ca3c288;
      *(short *)(iVar8 + 4) = sVar6;
      *(short *)(iVar8 + 4) = sVar6;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c220) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c220) is written */
      _UNK_0ca3c220 = sRam0ca3c288;
      *(short *)(iVar8 + 4) = sVar6;
      bVar2 = *(byte *)((int)piVar14 + -0x8d);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c290) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c290) is written */
      _LAB_0ca3c290 = sRam0ca3c288;
      *(short *)(iVar8 + 4) = sVar6;
      *(short *)(iVar8 + 4) = sVar6;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c2a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c2a8) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c2a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c2a8) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c288) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c288) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c2a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c2a8) is written */
      uRam0ca3c2a8 = 0xc300;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c288) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c288) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
      puVar7 = &stack0x000003e0;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
      iVar8 = (uint)*(byte *)((*(byte *)((uint)bVar2 * 0x10 + 0x1f) >> 2) + 0x1f) * 4;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
      cVar1 = *(char *)(iVar8 + 0x1e);
      uRam0ca3c134 = (short)&stack0x000001a0;
      if (puVar7 != (undefined1 *)0x0) {
        cVar1 = *(char *)(iVar8 + 0x1e);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
        uRam0ca3c134 = (short)&stack0x00000310;
      }
      if (cVar1 != '\0') {
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
        puVar7 = (undefined1 *)(int)(short)(ushort)*(byte *)(iVar8 + 0x1e);
        uRam0ca3c134 = (short)&stack0x00000310;
      }
      if (*(char *)(iVar8 + 0x1e) == '\0') {
        return puVar7;
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
LAB_0ca3c318:
    piVar14 = (int *)(uVar11 * 0x40000);
    *(undefined2 *)(iVar8 + 4) = 0;
    if ((int)piVar14 < 0 == bVar17) {
      do {
        iVar15 = uVar11 << 2;
        *(undefined2 *)(iVar8 + 4) = 0;
        if (iVar15 != 0 && iVar15 < 0 == bVar17) {
LAB_0ca3c3d0:
          *(short *)(piVar12 + 0x14) = (short)iVar15;
          *(short *)(iVar8 + 4) = (short)piVar14;
FUN_0ca3c3d8:
          *(short *)(piVar12 + 0x14) = sVar4;
          *(short *)(iVar8 + 4) = (short)piVar14;
          *(short *)param_2 = sVar4;
          *(short *)(iVar8 + 4) = (short)piVar14;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        *(undefined2 *)(iVar8 + 4) = 0;
        if (uVar11 << 6 != 0 && (int)(uVar11 << 6) < 0 == bVar17) goto LAB_0ca3c2c8;
        UNRECOVERED_JUMPTABLE = (code *)(uVar11 << 10);
        *(undefined2 *)(iVar8 + 4) = 0;
        if (UNRECOVERED_JUMPTABLE == (code *)0x0 || (int)UNRECOVERED_JUMPTABLE < 0 != bVar17)
        goto LAB_0ca3c268;
        *(short *)(piVar12 + 0x14) = sVar4;
        *(undefined2 *)(iVar8 + 4) = 0;
        piVar9 = param_1 + 4;
        if (UNRECOVERED_JUMPTABLE == (code *)0x0 || (int)UNRECOVERED_JUMPTABLE < 0 != bVar17)
        goto LAB_0ca3c290;
        *(undefined2 *)(iVar8 + 4) = 0;
        if (uVar11 << 6 != 0 && (int)(uVar11 << 6) < 0 == bVar17) {
          *(undefined2 *)(iVar8 + 4) = 0;
          software_interrupt(0x78);
          *(undefined2 *)(iVar8 + 4) = 0;
          *(short *)(piVar12 + 0x14) = sVar4;
          *(undefined2 *)(iVar8 + 4) = 0;
                    /* WARNING: Could not recover jumptable at 0x0ca3c5c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          puVar7 = (undefined1 *)(*UNRECOVERED_JUMPTABLE)();
          return puVar7;
        }
      } while( true );
    }
    bVar2 = *(byte *)((int)piVar14 + 0x1f);
    *piVar9 = iVar8;
    piVar9[1] = (int)piVar9;
    bVar3 = *(byte *)((int)piVar9 + 0x1e);
    iVar15 = (uint)bVar2 << 0x12;
    *(undefined2 *)(iVar8 + 4) = 0;
    *piVar13 = iVar8;
    piVar13[1] = (int)piVar9;
    piVar13[2] = (uint)bVar3;
    piVar13[3] = iVar15;
    *(short *)(piVar12 + 0x14) = sVar4;
    *(undefined2 *)(iVar8 + 4) = 0;
    piVar13[4] = (uint)bVar2;
    piVar13[5] = iVar15;
LAB_0ca3c268:
    *(undefined2 *)(iVar8 + 4) = 0;
    *(short *)param_2 = (short)param_1 + 0x18;
    *(undefined2 *)(iVar8 + 4) = 0;
    *(short *)(piVar12 + 0x14) = (short)(param_1 + 8);
    *(undefined2 *)(iVar8 + 4) = 0;
    iVar8 = param_1[8];
    param_1 = param_1 + 0xb;
    *(short *)param_2 = (short)param_1;
    *(undefined2 *)(iVar8 + 4) = 0;
  } while( true );
LAB_0ca3ca28:
  piVar9 = (int *)piVar13[2];
  *(short *)(iVar8 + 4) = (short)piVar14;
  iVar8 = *piVar9;
  *(short *)(param_2 + 8) = 0;
  *(short *)(iVar8 + 4) = (short)piVar14;
  iVar8 = piVar9[2];
  piVar14 = (int *)piVar9[6];
  puVar10 = (uint *)*piVar14;
  piVar9 = (int *)piVar14[1];
  piVar14 = (int *)piVar14[2];
  sVar4 = (short)puVar10;
  *(short *)(param_2 + 8) = sVar4;
  sVar6 = (short)piVar14;
  *(short *)(iVar8 + 4) = sVar6;
  bVar3 = *(byte *)((int)puVar10 + 0x1e) & 4;
  uVar11 = (uint)*(byte *)((int)puVar10 + 0x1e) << 0x1e;
  *(short *)(iVar8 + 4) = sVar6;
  bVar16 = false;
  bVar2 = *(byte *)((int)piVar14 + 0x1f);
  if (bVar17) {
    bVar2 = *(byte *)((int)puVar10 + 0x1e);
    *(short *)(param_2 + 8) = 0xc0;
    *(short *)(iVar8 + 4) = sVar6;
    if (!bVar17) goto LAB_0ca3c9e8;
    bVar2 = *(byte *)((int)puVar10 + 0x1e);
    while( true ) {
      *(short *)(param_2 + 8) = sVar4;
      *(short *)(iVar8 + 4) = sVar6;
      if (bVar3 != 0 && !bVar16) {
        *(short *)(iVar8 + 4) = sVar6;
        *(short *)(iVar8 + 4) = sVar6;
        *(short *)(iVar8 + 4) = sVar6;
        *(short *)param_2 = sVar6 + 4;
        *(short *)(iVar8 + 4) = sVar6;
        *(short *)(param_2 + 8) = sVar6 + 7;
        *(short *)(iVar8 + 4) = sVar6;
        *(short *)(param_2 + 8) = (short)iVar8 + -2;
        *(short *)(iVar8 + 4) = sVar6;
        *(ushort *)(param_2 + 8) = (ushort)bVar2 << 2;
        *(short *)(iVar8 + 4) = sVar6;
        *(short *)(param_2 + 8) = 0x74;
        *(short *)(iVar8 + 4) = sVar6;
        *(short *)(param_2 + 8) = 0xbc;
        *(short *)(iVar8 + 4) = sVar6;
        *(short *)(iVar8 + 4) = sVar6;
        uRam000000f0 = 0;
        uRam0000005c = 0x5c;
        uRam00000150 = 0x5c;
        uRam00000178 = 0x178;
        uRam00000224 = 0x134;
        uRam00000198 = SUB42((code *)((uint)bRam00000023 << 10),0);
        uRam000001a8 = 4;
                    /* WARNING: Could not recover jumptable at 0x0ca3ceac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar7 = (undefined1 *)(*(code *)((uint)bRam00000023 << 10))();
        return puVar7;
      }
      bVar3 = 0;
      piVar9 = (int *)((uint)*(byte *)((int)puVar10 + 0x1e) << 0xe);
      bVar16 = *(byte *)((int)puVar10 + 0x1e) == 0;
      *(short *)(iVar8 + 4) = sVar6;
      if (!bVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *(short *)(param_2 + 8) = 0xc0;
      *(short *)(iVar8 + 4) = sVar6;
      if (!bVar17) break;
      bVar2 = *(byte *)((int)puVar10 + 0x1e);
      *(short *)(param_2 + 8) = sVar4;
      *(short *)(iVar8 + 4) = sVar6;
      if (bVar17) {
                    /* WARNING: Does not return */
        UNRECOVERED_JUMPTABLE = (code *)software_udf(0x48,0xca3ca94);
        (*UNRECOVERED_JUMPTABLE)();
      }
    }
  }
  else {
    *(short *)(param_2 + 8) = sVar4;
    *(short *)(iVar8 + 4) = sVar6;
    *puVar10 = (uint)bVar2;
    puVar10[1] = uVar11;
    uRam00000008 = (uint)*(byte *)((int)puVar10 + 0x26);
    *(short *)(iVar8 + 4) = sVar6;
    uRam00000004 = 0;
    bVar2 = *(byte *)((int)piVar14 + 0x1f);
    iRam00000000 = iVar8;
    uRam0000000c = uVar11;
    piRam00000010 = piVar14;
    *piVar9 = iVar8;
    piVar9[1] = 0;
    piVar9[2] = (uint)bVar2;
    piVar9[3] = (int)piVar14;
    piVar9 = piVar9 + 4;
    piVar12 = (int *)(uint)*(byte *)((int)piVar14 + 0x1f);
    *piVar12 = iVar8;
    piVar12[1] = 0;
    piVar12[2] = (int)piVar12;
    piVar12[3] = uVar11;
    piVar12 = (int *)(uint)bRam0000001e;
    *(short *)(param_2 + 8) = 0xdc;
    *(short *)(iVar8 + 4) = sVar6;
    *piVar12 = iVar8;
    piVar12[1] = uVar11;
    piVar12[2] = (int)piVar14;
    bVar2 = bRam0000001e;
LAB_0ca3c9e8:
    puVar10 = (uint *)((uint)bVar2 << 2);
    *(short *)(iVar8 + 4) = sVar6;
    *piVar14 = (int)puVar10;
    piVar14[1] = (uint)bVar2;
    piVar14 = piVar14 + 2;
  }
  *piVar14 = (int)puVar10;
  piVar14[1] = (int)piVar9;
  piVar14[2] = (uint)*(byte *)((int)piVar14 + 0x1f);
  piVar14[3] = uVar11;
  piVar12 = piVar14 + 4;
  *piVar12 = (int)piVar9;
  piVar14[5] = uVar11;
  piVar14[6] = (int)piVar12;
  *(short *)(iVar8 + 4) = (short)piVar12;
  piVar9 = param_2 + 4;
  piVar13 = (int *)param_2[6];
  piVar14 = (int *)param_2[0xb];
  param_2 = param_2 + 0xc;
  *(short *)(*piVar9 + 4) = (short)piVar14;
  iVar8 = *piVar13;
  piVar13 = piVar13 + 2;
  goto LAB_0ca3ca28;
}


