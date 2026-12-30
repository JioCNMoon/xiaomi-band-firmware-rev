// FUN_0ca26620 @ 0xca26620  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca26620(uint *param_1,undefined2 *param_2,uint param_3,uint *param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined *puVar6;
  undefined2 unaff_r7;
  uint uVar7;
  uint *puVar8;
  bool bVar9;
  bool bVar10;
  
  param_2[0x10] = (short)param_4;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  puVar6 = &UNK_0ca26948;
  *param_2 = (short)param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  param_2[0x10] = (short)param_4;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  uVar7 = 0xca266d8;
  do {
    *param_2 = (short)param_1;
    *(short *)(param_3 + 4) = (short)uVar7;
    *(undefined2 *)(param_3 + 4) = 0x6828;
    *(undefined2 *)(param_3 + 4) = 0x6828;
    uVar1 = (undefined2)((uint)puVar6 >> 2);
    *(undefined2 *)(param_3 + 4) = uVar1;
    param_1 = (uint *)(((uint)puVar6 >> 2) << 0x18 | ((uint)puVar6 >> 10 & 0xff) << 0x10 |
                       ((uint)puVar6 >> 0x12 & 0xff) << 8 | (uint)puVar6 >> 0x1a);
    param_2[0x10] = (short)param_1;
    *(undefined2 *)(param_3 + 4) = uVar1;
    if ((short)((param_3 >> 0x1d) << 8) != 0) goto LAB_0ca266c6;
    uVar5 = 0;
LAB_0ca26678:
    *(short *)(param_3 + 4) = (short)((uint)puVar6 >> 2);
    software_bkpt(0xb4);
    *(short *)(param_3 + 4) = (short)((int)puVar6 << 10);
    *param_1 = param_3;
    param_1[1] = (uint)puVar6;
    param_1 = param_1 + 2;
    puVar8 = (uint *)((int)puVar6 * 4);
    *(short *)(param_3 + 4) = (short)puVar8;
    *param_4 = param_3;
    param_4[1] = (uint)param_4;
    param_4[2] = uVar5;
    param_4[3] = (uint)puVar6;
    param_4[4] = param_3 >> 0x1d;
    param_2[0x10] = (short)param_4;
    *(short *)(param_3 + 4) = (short)puVar8;
    *param_4 = param_3;
    param_4[1] = (uint)param_4;
    param_4[2] = uVar5;
    param_4[3] = (uint)puVar8;
    *puVar8 = param_3;
    puVar8[1] = (uint)param_4;
    puVar8[2] = uVar5;
    puVar8[3] = (uint)puVar8;
    while( true ) {
      *(undefined2 *)(param_3 + 4) = 0;
      puVar3 = (undefined4 *)*param_4;
      *param_2 = (short)param_1;
      *(undefined2 *)(param_3 + 4) = 0;
      piVar4 = (int *)*puVar3;
      *param_2 = (short)param_2;
      *(undefined2 *)(param_3 + 4) = 0;
      param_4 = (uint *)(*piVar4 + 0x1c);
LAB_0ca266c6:
      puVar8 = (uint *)(*param_4 >> 0x1d);
      *(short *)(*param_4 + 4) = (short)(*(uint *)(param_4[1] + 8) >> 2);
      uVar5 = puVar8[2];
      puVar8 = (uint *)(*(uint *)(*puVar8 >> 0x1d) >> 0x1d);
      param_3 = *puVar8;
      param_4 = (uint *)puVar8[1];
      puVar6 = (undefined *)puVar8[2];
      uVar7 = puVar8[3];
      uVar1 = (undefined2)uVar7;
      *(undefined2 *)(param_3 + 4) = uVar1;
      if (0xaf < param_3 >> 0x1d) break;
      bVar9 = (param_3 >> 0x1c & 1) != 0;
      bVar10 = param_3 >> 0x1d == 0;
      while( true ) {
        uVar2 = SUB42(param_1,0);
        *param_2 = uVar2;
        *(undefined2 *)(param_3 + 4) = uVar1;
        if (bVar9 && !bVar10) goto LAB_0ca26678;
        if ((param_3 >> 0x1c & 1) != 0 && param_3 >> 0x1d != 0) break;
        bVar9 = (param_3 >> 0x1c & 1) != 0;
        bVar10 = param_3 >> 0x1d == 0;
        if (!bVar9 || bVar10) {
          if ((param_3 >> 0x1c & 1) != 0 && param_3 >> 0x1d != 0) {
            *(short *)(param_3 + 4) = (short)((int)puVar6 >> 0x1a);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          *param_2 = uVar2;
          *(undefined2 *)(param_3 + 4) = uVar1;
          uVar7 = (uint)puVar6 >> 2;
          uVar1 = (undefined2)uVar7;
          *(undefined2 *)(param_3 + 4) = uVar1;
          *(uint **)(uVar7 + 0x4c) = param_1;
          *(uint **)(uVar7 + 0x54) = param_1;
          *(undefined2 *)(param_3 + 4) = uVar1;
          *(uint **)(puVar6 + 0x58) = param_1;
          *(undefined2 *)(param_3 + 4) = uVar1;
          param_4[0x18] = (uint)param_1;
          *param_2 = uVar2;
          *(undefined2 *)(param_3 + 4) = uVar1;
          param_2[0x10] = uVar2;
          *(undefined2 *)(param_3 + 4) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
    }
  } while( true );
}


