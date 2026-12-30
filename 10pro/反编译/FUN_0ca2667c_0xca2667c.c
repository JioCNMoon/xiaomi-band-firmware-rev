// FUN_0ca2667c @ 0xca2667c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca2667c(uint *param_1,undefined2 *param_2,uint param_3,uint *param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint unaff_r4;
  uint unaff_r5;
  uint uVar5;
  uint *puVar6;
  bool bVar7;
  bool bVar8;
  
code_r0x0ca2667c:
  software_bkpt(0xb4);
  *(short *)(param_3 + 4) = (short)(unaff_r5 << 10);
  *param_1 = param_3;
  param_1[1] = unaff_r5;
  param_1 = param_1 + 2;
  puVar6 = (uint *)(unaff_r5 * 4);
  *(short *)(param_3 + 4) = (short)puVar6;
  *param_4 = param_3;
  param_4[1] = (uint)param_4;
  param_4[2] = unaff_r4;
  param_4[3] = unaff_r5;
  param_4[4] = param_3 >> 0x1d;
  param_2[0x10] = (short)param_4;
  *(short *)(param_3 + 4) = (short)puVar6;
  *param_4 = param_3;
  param_4[1] = (uint)param_4;
  param_4[2] = unaff_r4;
  param_4[3] = (uint)puVar6;
  *puVar6 = param_3;
  puVar6[1] = (uint)param_4;
  puVar6[2] = unaff_r4;
  puVar6[3] = (uint)puVar6;
  do {
    *(undefined2 *)(param_3 + 4) = 0;
    puVar3 = (undefined4 *)*param_4;
    *param_2 = (short)param_1;
    *(undefined2 *)(param_3 + 4) = 0;
    piVar4 = (int *)*puVar3;
    *param_2 = (short)param_2;
    *(undefined2 *)(param_3 + 4) = 0;
    param_4 = (uint *)(*piVar4 + 0x1c);
    while( true ) {
      puVar6 = (uint *)(*param_4 >> 0x1d);
      *(short *)(*param_4 + 4) = (short)(*(uint *)(param_4[1] + 8) >> 2);
      unaff_r4 = puVar6[2];
      puVar6 = (uint *)(*(uint *)(*puVar6 >> 0x1d) >> 0x1d);
      param_3 = *puVar6;
      param_4 = (uint *)puVar6[1];
      unaff_r5 = puVar6[2];
      uVar1 = (undefined2)puVar6[3];
      *(undefined2 *)(param_3 + 4) = uVar1;
      uVar2 = SUB42(param_1,0);
      if (param_3 >> 0x1d < 0xb0) break;
      *param_2 = uVar2;
      *(undefined2 *)(param_3 + 4) = uVar1;
      *(undefined2 *)(param_3 + 4) = 0x6828;
      *(undefined2 *)(param_3 + 4) = 0x6828;
      uVar1 = (undefined2)(unaff_r5 >> 2);
      *(undefined2 *)(param_3 + 4) = uVar1;
      param_1 = (uint *)((unaff_r5 >> 2) << 0x18 | (unaff_r5 >> 10 & 0xff) << 0x10 |
                         (unaff_r5 >> 0x12 & 0xff) << 8 | unaff_r5 >> 0x1a);
      param_2[0x10] = (short)param_1;
      *(undefined2 *)(param_3 + 4) = uVar1;
      if ((short)((param_3 >> 0x1d) << 8) == 0) {
        unaff_r4 = 0;
        goto LAB_0ca26678;
      }
    }
    bVar7 = (param_3 >> 0x1c & 1) != 0;
    bVar8 = param_3 >> 0x1d == 0;
    while( true ) {
      *param_2 = uVar2;
      *(undefined2 *)(param_3 + 4) = uVar1;
      if (bVar7 && !bVar8) goto LAB_0ca26678;
      if ((param_3 >> 0x1c & 1) != 0 && param_3 >> 0x1d != 0) break;
      bVar7 = (param_3 >> 0x1c & 1) != 0;
      bVar8 = param_3 >> 0x1d == 0;
      if (!bVar7 || bVar8) {
        if ((param_3 >> 0x1c & 1) != 0 && param_3 >> 0x1d != 0) {
          *(short *)(param_3 + 4) = (short)((int)unaff_r5 >> 0x1a);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        *param_2 = uVar2;
        *(undefined2 *)(param_3 + 4) = uVar1;
        uVar5 = unaff_r5 >> 2;
        uVar1 = (undefined2)uVar5;
        *(undefined2 *)(param_3 + 4) = uVar1;
        *(uint **)(uVar5 + 0x4c) = param_1;
        *(uint **)(uVar5 + 0x54) = param_1;
        *(undefined2 *)(param_3 + 4) = uVar1;
        *(uint **)(unaff_r5 + 0x58) = param_1;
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
  } while( true );
LAB_0ca26678:
  *(short *)(param_3 + 4) = (short)(unaff_r5 >> 2);
  goto code_r0x0ca2667c;
}


