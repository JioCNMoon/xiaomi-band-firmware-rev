// FUN_0ca266b8 @ 0xca266b8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca266b8(uint *param_1,undefined2 *param_2,undefined4 param_3,int param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  bool bVar9;
  bool bVar10;
  uint *puVar11;
  
  do {
    puVar11 = (uint *)(param_4 + 0x1c);
    do {
      puVar8 = (uint *)(*puVar11 >> 0x1d);
      *(short *)(*puVar11 + 4) = (short)(*(uint *)(puVar11[1] + 8) >> 2);
      uVar6 = puVar8[2];
      puVar8 = (uint *)(*(uint *)(*puVar8 >> 0x1d) >> 0x1d);
      uVar3 = *puVar8;
      puVar11 = (uint *)puVar8[1];
      uVar7 = puVar8[2];
      uVar1 = (undefined2)puVar8[3];
      *(undefined2 *)(uVar3 + 4) = uVar1;
      uVar2 = SUB42(param_1,0);
      if (uVar3 >> 0x1d < 0xb0) {
        bVar9 = (uVar3 >> 0x1c & 1) != 0;
        bVar10 = uVar3 >> 0x1d == 0;
        goto LAB_0ca266f8;
      }
      *param_2 = uVar2;
      *(undefined2 *)(uVar3 + 4) = uVar1;
      *(undefined2 *)(uVar3 + 4) = 0x6828;
      *(undefined2 *)(uVar3 + 4) = 0x6828;
      uVar1 = (undefined2)(uVar7 >> 2);
      *(undefined2 *)(uVar3 + 4) = uVar1;
      param_1 = (uint *)((uVar7 >> 2) << 0x18 | (uVar7 >> 10 & 0xff) << 0x10 |
                         (uVar7 >> 0x12 & 0xff) << 8 | uVar7 >> 0x1a);
      param_2[0x10] = (short)param_1;
      *(undefined2 *)(uVar3 + 4) = uVar1;
    } while ((short)((uVar3 >> 0x1d) << 8) != 0);
    uVar6 = 0;
LAB_0ca26678:
    *(short *)(uVar3 + 4) = (short)(uVar7 >> 2);
    software_bkpt(0xb4);
    *(short *)(uVar3 + 4) = (short)(uVar7 << 10);
    *param_1 = uVar3;
    param_1[1] = uVar7;
    param_1 = param_1 + 2;
    puVar8 = (uint *)(uVar7 * 4);
    *(short *)(uVar3 + 4) = (short)puVar8;
    *puVar11 = uVar3;
    puVar11[1] = (uint)puVar11;
    puVar11[2] = uVar6;
    puVar11[3] = uVar7;
    puVar11[4] = uVar3 >> 0x1d;
    param_2[0x10] = (short)puVar11;
    *(short *)(uVar3 + 4) = (short)puVar8;
    *puVar11 = uVar3;
    puVar11[1] = (uint)puVar11;
    puVar11[2] = uVar6;
    puVar11[3] = (uint)puVar8;
    *puVar8 = uVar3;
    puVar8[1] = (uint)puVar11;
    puVar8[2] = uVar6;
    puVar8[3] = (uint)puVar8;
LAB_0ca266a0:
    *(undefined2 *)(uVar3 + 4) = 0;
    puVar4 = (undefined4 *)*puVar11;
    *param_2 = (short)param_1;
    *(undefined2 *)(uVar3 + 4) = 0;
    piVar5 = (int *)*puVar4;
    *param_2 = (short)param_2;
    *(undefined2 *)(uVar3 + 4) = 0;
    param_4 = *piVar5;
  } while( true );
LAB_0ca266f8:
  *param_2 = uVar2;
  *(undefined2 *)(uVar3 + 4) = uVar1;
  if (bVar9 && !bVar10) goto LAB_0ca26678;
  if ((uVar3 >> 0x1c & 1) != 0 && uVar3 >> 0x1d != 0) goto LAB_0ca266a0;
  bVar9 = (uVar3 >> 0x1c & 1) != 0;
  bVar10 = uVar3 >> 0x1d == 0;
  if (!bVar9 || bVar10) {
    if ((uVar3 >> 0x1c & 1) != 0 && uVar3 >> 0x1d != 0) {
      *(short *)(uVar3 + 4) = (short)((int)uVar7 >> 0x1a);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *param_2 = uVar2;
    *(undefined2 *)(uVar3 + 4) = uVar1;
    uVar6 = uVar7 >> 2;
    uVar1 = (undefined2)uVar6;
    *(undefined2 *)(uVar3 + 4) = uVar1;
    *(uint **)(uVar6 + 0x4c) = param_1;
    *(uint **)(uVar6 + 0x54) = param_1;
    *(undefined2 *)(uVar3 + 4) = uVar1;
    *(uint **)(uVar7 + 0x58) = param_1;
    *(undefined2 *)(uVar3 + 4) = uVar1;
    puVar11[0x18] = (uint)param_1;
    *param_2 = uVar2;
    *(undefined2 *)(uVar3 + 4) = uVar1;
    param_2[0x10] = uVar2;
    *(undefined2 *)(uVar3 + 4) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  goto LAB_0ca266f8;
}


