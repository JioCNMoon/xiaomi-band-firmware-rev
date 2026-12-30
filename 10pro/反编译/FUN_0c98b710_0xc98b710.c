// FUN_0c98b710 @ 0xc98b710  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c98b710(undefined4 param_1,int *param_2)

{
  char *pcVar1;
  code *pcVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  ushort uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  ushort uVar9;
  ushort uVar10;
  short sVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  int *piVar15;
  int *piVar16;
  undefined *puVar17;
  int *piVar18;
  ushort *puVar19;
  ushort *puVar20;
  int iVar21;
  undefined2 uVar22;
  int iVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  char cVar26;
  undefined1 *puVar27;
  undefined1 *unaff_r6;
  uint *puVar28;
  uint uVar29;
  undefined4 *puVar30;
  uint *puVar31;
  undefined4 *puVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  bool bVar36;
  int *piVar37;
  undefined4 in_cr4;
  undefined4 in_cr11;
  undefined8 uVar38;
  undefined4 in_stack_00000014;
  undefined2 uStack00000024;
  ushort uStack00000026;
  int *in_stack_00000068;
  undefined4 in_stack_00000098;
  undefined1 auStack_2c8 [16];
  int aiStack_2b8 [20];
  uint uStack_268;
  undefined1 auStack_128 [48];
  int iStack_f8;
  int iStack_e8;
  
  piVar37 = aiStack_2b8;
  piVar12 = (int *)func_0x0ca01068(param_2);
  iVar13 = func_0x0ca00358(0x2cdb9f10,param_2);
  if (iVar13 == 1) {
    uVar38 = func_0x0ca004b0(param_2);
    puVar19 = (ushort *)((ulonglong)uVar38 >> 0x20);
    iVar23 = (int)piVar12 + -0x16;
    bVar36 = SBORROW4(iVar23,0x19);
    bVar34 = (int)piVar12 + -0x2f < 0;
    bVar35 = iVar23 == 0x19;
    iVar21 = 0xc98b758;
    iVar13 = (int)uVar38;
    switch(iVar23) {
    case 0:
FUN_0ca4b7f0:
      *(short *)(iVar21 + 4) = (short)piVar37;
      *param_2 = iVar21;
      param_2[1] = (int)piVar12;
      piVar37 = (int *)((int)piVar12 * 0x400);
      *(short *)(iVar21 + 4) = (short)piVar37;
      *piVar12 = iVar21;
      piVar12[1] = (int)(param_2 + 2);
      piVar12[2] = (int)piVar12;
      software_bkpt(0x34);
      *piVar12 = iVar21;
      piVar12[1] = (int)unaff_r6;
      piVar12[2] = (int)piVar37;
      piVar12 = piVar12 + 3;
      software_bkpt(0x38);
      *piVar37 = iVar21;
      piVar37[1] = (int)unaff_r6;
      piVar37 = piVar37 + 2;
code_r0x0ca4b810:
      software_bkpt(0x3c);
      param_2 = (int *)(uint)*(byte *)((int)piVar37 + 0x1f);
FUN_0ca4b814:
      piVar18 = (int *)((ulonglong)uVar38 >> 0x20);
      piVar15 = (int *)uVar38;
      *piVar37 = iVar21;
      piVar37[1] = (int)param_2;
      piVar37[2] = (int)piVar12;
      piVar37[3] = (int)piVar37;
      software_bkpt(0x40);
      piVar16 = piVar15 + 4;
      *(short *)(*piVar15 + 4) = (short)piVar15[3];
      iVar21 = *piVar18;
      puVar28 = (uint *)(piVar18 + 6);
      uVar38 = CONCAT44(puVar28,piVar16);
      uVar7 = SUB42(piVar16,0);
      *(undefined2 *)(piVar18 + 0xe) = uVar7;
      *(short *)(iVar21 + 4) = (short)piVar18[5];
      software_bkpt(0x34);
      iVar21 = iVar21 + 0x10;
      do {
        software_bkpt(0x38);
        piVar37 = (int *)(iVar21 + 4);
        software_bkpt(0x3c);
        iVar21 = *(int *)(uint)*(byte *)(*piVar37 + 0x1e);
        uVar29 = (uint)*(byte *)(*piVar37 + 0x1e);
        software_bkpt(0x40);
        piVar12 = *(int **)(uVar29 + 4);
        software_bkpt(0x44);
        unaff_r6 = *(undefined1 **)(uint)*(byte *)(*(int *)(uVar29 + 0xc) + 0x1f);
        piVar37 = (int *)((int)piVar12 * 0x40000);
        *(undefined2 *)(iVar21 + 4) = 0;
        if (bVar36) {
          *(undefined2 *)(iVar21 + 4) = 0;
          return;
        }
        bVar33 = ((uint)piVar12 & 0x40000000) != 0;
        bVar34 = (int)piVar12 << 2 < 0;
        bVar35 = (int)piVar12 << 2 == 0;
        *(undefined2 *)(iVar21 + 4) = 0;
        if (bVar36) {
          *(undefined2 *)(piVar18 + 0xe) = uVar7;
          *(undefined2 *)(iVar21 + 4) = 0;
          uVar22 = SUB42(puVar28,0);
          if (!bVar36) {
            software_bkpt(0);
            software_interrupt(0xa0);
            software_bkpt(4);
            software_interrupt(0xb4);
            software_bkpt(8);
            *(undefined2 *)puVar28 = uVar7;
            *(undefined2 *)(iVar21 + 4) = 0;
            *(undefined2 *)(piVar18 + 0xe) = uVar22;
            *(undefined2 *)(iVar21 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          software_bkpt(0x30);
          if (!bVar36) {
            return;
          }
          *(undefined2 *)(piVar18 + 0xe) = uVar22;
          *(undefined2 *)(iVar21 + 4) = 0;
          if (!bVar36) goto code_r0x0ca4b810;
          bVar3 = *(byte *)((int)piVar37 + 0x1e);
          do {
            uVar29 = (uint)bVar3;
            *(undefined2 *)puVar28 = uVar7;
            *(undefined2 *)(iVar21 + 4) = 0;
            if (bVar33 && !bVar35) {
              software_bkpt(8);
              bVar4 = *(byte *)((int)piVar37 + 0x1f);
              *(undefined2 *)(piVar18 + 0xe) = uVar7;
              *(undefined2 *)(iVar21 + 4) = 0;
              *(uint *)(iVar21 + 0x3c) = (uint)bVar4;
              bVar4 = *(byte *)((int)piVar37 + 0x1e);
              iVar13 = (int)piVar12 * 4;
              uVar8 = (undefined2)iVar13;
              *(undefined2 *)(iVar21 + 4) = uVar8;
              *(int **)(bVar4 + 0x50) = piVar16;
              uVar6 = (ushort)bVar3;
              *(ushort *)(piVar18 + 0xe) = uVar6;
              *(undefined2 *)(iVar21 + 4) = uVar8;
              piVar15[0x1a] = (int)piVar16;
              bVar3 = *(byte *)(iVar13 + 0x1e);
              *(undefined2 *)(piVar18 + 0xe) = uVar7;
              *(undefined2 *)(iVar21 + 4) = uVar8;
              piVar12[0x17] = (uint)bVar3;
              *(undefined2 *)(iVar21 + 4) = uVar8;
              *(undefined1 **)(uVar29 + 0x68) = &stack0xfffffff8;
              if (piVar16 == (int *)0x0) {
                piVar18[0x22] = (uint)*(byte *)(iVar13 + 0x1f);
                *(undefined2 *)(iVar21 + 4) = uVar8;
                *(undefined4 *)(iVar13 + 0x78) = 0;
                *(undefined2 *)(iVar21 + 4) = uVar8;
                cVar26 = *(char *)(iVar13 + 0x1e);
                if (cVar26 == '\0') {
                  *(ushort *)(piVar18 + 0xe) = uVar6;
                  *(undefined2 *)(iVar21 + 4) = uVar8;
                  *(short *)(iVar21 + 4) = (short)piVar12 + 2;
                  piVar16 = *(int **)((int)piVar12 + 0x22);
                  iVar13 = (int)piVar12 + -2;
                  uVar7 = (undefined2)iVar13;
                  *(undefined2 *)(iVar21 + 4) = uVar7;
                  *(ushort *)(piVar18 + 0xe) = uVar6;
                  *(undefined2 *)(iVar21 + 4) = uVar7;
                  *(undefined2 *)(iVar21 + 4) = uVar7;
                  *(undefined2 *)(iVar21 + 4) = uVar7;
                  bVar3 = *(byte *)(piVar12 + 7);
                  if (piVar16 == (int *)0x0) {
                    unaff_r6 = &stack0xfffffff8;
                    *(undefined2 *)(iVar21 + 4) = uVar7;
                    iVar13 = (int)piVar12 * 0x400;
                    *(short *)(iVar21 + 4) = (short)iVar13;
                    *(char *)(iVar13 + 6) = (char)in_stack_00000068;
                    piVar16 = in_stack_00000068;
                    goto code_r0x0ca4be06;
                  }
                }
                else {
code_r0x0ca4be1a:
                  uVar7 = (undefined2)iVar13;
                  *(undefined2 *)(iVar21 + 4) = uVar7;
                  *(char *)(piVar18 + 0xb) = cVar26;
                  uVar5 = *(undefined1 *)(iVar13 + 0x1e);
                  *(short *)puVar28 = (short)piVar16;
                  *(undefined2 *)(iVar21 + 4) = uVar7;
                  *(undefined1 *)(uVar29 + 0x14) = uVar5;
                  bVar3 = *(byte *)(iVar13 + 0x1e);
                  *(ushort *)(piVar18 + 0xe) = uVar6;
                  *(undefined2 *)(iVar21 + 4) = uVar7;
                  *(byte *)(bVar3 + 0x15) = bVar3;
                  uVar5 = *(undefined1 *)(iVar13 + 0x1e);
                  *(undefined2 *)(iVar21 + 4) = uVar7;
                  *(undefined1 *)((int)piVar18 + 0x33) = uVar5;
                  *(short *)(iVar21 + 4) = (short)((int)piVar12 >> 2);
                  in_stack_00000014._3_1_ = SUB41(piVar16,0);
                  bVar3 = *(byte *)(((int)piVar12 >> 2) + 0x1e);
                  iVar13 = (int)piVar12 * 0x40000;
                  *(undefined2 *)(iVar21 + 4) = 0;
                  *(ushort *)((int)piVar18 + 0x3e) = (ushort)bVar3;
                  bVar3 = *(byte *)(iVar13 + 0x1e);
                }
                unaff_r6 = &stack0xfffffff8;
                uVar29 = (uint)piVar12 >> 2;
                *(short *)(iVar21 + 4) = (short)iVar13;
                *(ushort *)((int)piVar18 + 0x46) = (ushort)bVar3;
                if (*(char *)(iVar13 + 0x1e) == '\0') {
                  uStack00000026 = (ushort)*(byte *)(iVar13 + 0x1f);
                  bVar3 = *(byte *)(iVar13 + 0x1e);
                  *(short *)(piVar18 + 0xe) = (short)piVar16;
                  *(short *)(iVar21 + 4) = (short)iVar13;
code_r0x0ca4be5c:
                  *(ushort *)(iVar13 + 0x2e) = (ushort)bVar3;
                  bVar3 = *(byte *)(iVar13 + 0x1e);
                  *(short *)(piVar18 + 0xe) = (short)uVar29;
                  *(short *)(iVar21 + 4) = (short)iVar13;
                  *(ushort *)(unaff_r6 + 0x30) = (ushort)bVar3;
                  goto code_r0x0ca4be66;
                }
code_r0x0ca4be98:
                iVar13 = (int)piVar12 << 10;
                uVar7 = (undefined2)iVar13;
                *(undefined2 *)(iVar21 + 4) = uVar7;
                *(undefined2 *)(piVar18 + 0xe) = *(undefined2 *)(uVar29 + 10);
                *(undefined2 *)(iVar21 + 4) = uVar7;
                *(short *)(piVar18 + 0xe) = (short)uVar29;
                *(undefined2 *)(iVar21 + 4) = uVar7;
code_r0x0ca4beae:
                *(undefined2 *)puVar28 = uVar22;
                *(short *)(iVar21 + 4) = (short)iVar13;
              }
              else {
code_r0x0ca4be06:
                bVar3 = *(byte *)(iVar13 + 0x1e);
                if (bVar3 != 0) goto code_r0x0ca4be5c;
                *(char *)(piVar18 + 8) = (char)piVar16;
                if (piVar16 == (int *)0x0) {
                  *(char *)(iVar13 + 8) = (char)piVar16;
                  cVar26 = *(char *)(iVar13 + 0x1e);
                  iVar13 = (int)piVar12 << 0x1a;
                  goto code_r0x0ca4be1a;
                }
code_r0x0ca4be66:
                if (piVar16 != (int *)0x0) goto code_r0x0ca4beae;
                uRam00000032 = 0;
                if (*(char *)(iVar13 + 0x1e) == '\0') {
                  *(ushort *)(*(byte *)(iVar13 + 0x1f) + 0x32) = (ushort)*(byte *)(iVar13 + 0x1f);
                  *(undefined2 *)(iVar13 + 0x34) = 0;
                  if (*(char *)(iVar13 + 0x1e) != '\0') goto code_r0x0ca4bec8;
                  *(undefined2 *)(piVar18 + 0x14) = 0;
                  *(ushort *)(*(byte *)(iVar13 + 0x1f) + 0x3c) = (ushort)*(byte *)(iVar13 + 0x1f);
                  bVar3 = *(byte *)(iVar13 + 0x1e);
                  *(undefined2 *)puVar28 = 0;
                  *(short *)(iVar21 + 4) = (short)iVar13;
                  *(ushort *)(unaff_r6 + 0x3c) = (ushort)bVar3;
                  goto code_r0x0ca4be98;
                }
              }
                    /* WARNING: Read-only address (ram,0x0c98b759) is written */
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
                    /* WARNING: Read-only address (ram,0x0c98b77e) is written */
                    /* WARNING: Read-only address (ram,0x0c98b788) is written */
                    /* WARNING: Read-only address (ram,0x0c98b80b) is written */
                    /* WARNING: Read-only address (ram,0x0ca4b884) is written */
                    /* WARNING: Read-only address (ram,0x0ca4b9da) is written */
              *(undefined2 *)puVar28 = *(undefined2 *)(iVar13 + 0x16);
              *(short *)(iVar21 + 4) = (short)iVar13;
code_r0x0ca4bec8:
              bVar3 = *(byte *)(iVar13 + 0x1e);
                    /* WARNING: Read-only address (ram,0x0c98b759) is written */
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
                    /* WARNING: Read-only address (ram,0x0c98b77e) is written */
                    /* WARNING: Read-only address (ram,0x0c98b788) is written */
                    /* WARNING: Read-only address (ram,0x0c98b80b) is written */
                    /* WARNING: Read-only address (ram,0x0ca4b884) is written */
                    /* WARNING: Read-only address (ram,0x0ca4b9da) is written */
              *(short *)(iVar21 + 4) = (short)iVar13;
              *(undefined2 *)(piVar18 + 0xe) = *(undefined2 *)(bVar3 + 0x2c);
              *(short *)(iVar21 + 4) = (short)iVar13;
              iStack_e8 = (int)piVar12 << 0x1c;
              *(undefined2 *)(iVar21 + 4) = 0;
              *(undefined2 *)(iVar21 + 4) = 0;
              puVar31 = (uint *)0x0;
              *(undefined2 *)(iVar21 + 4) = 0;
              _UNK_0ca4c1e8 = (ushort)((uStack_268 & 0xff) << 8) | (ushort)(uStack_268 >> 8) & 0xff;
              puVar19 = (ushort *)&UNK_0ca4c1e8;
              *(undefined2 *)(iVar21 + 4) = 0;
              piVar12 = (int *)&UNK_0ca4c2b0;
                    /* WARNING: Read-only address (ram,0x0ca4c1e8) is written */
                    /* WARNING: Read-only address (ram,0x0ca4c2b4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4c208) is written */
                    /* WARNING: Read-only address (ram,0x0ca4c2b4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4c2b4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4c2b4) is written */
              piVar37 = (int *)0xffffc1e8;
                    /* WARNING: Read-only address (ram,0x0ca4c2b4) is written */
              puVar27 = &stack0x00000008;
                    /* WARNING: Read-only address (ram,0x0ca4c208) is written */
              _UNK_0ca4c208 = 0xc1e8;
                    /* WARNING: Read-only address (ram,0x0ca4c2b4) is written */
              _UNK_0ca4c2b4 = 0;
              puVar28 = (uint *)&stack0xffffffb8;
              puVar30 = (undefined4 *)auStack_2c8;
code_r0x0ca4bf70:
              puVar32 = puVar30;
              puVar19[0x10] = (ushort)uStack_268;
              *(short *)(piVar12 + 1) = (short)puVar31;
              software_hlt(0x2c);
              puVar19[0x10] = (ushort)piVar37;
              *(short *)(piVar12 + 1) = (short)(puVar32 + 0xec);
              bVar3 = *(byte *)((int)puVar32 + 0x3ce);
              *(short *)(piVar12 + 1) = (short)((int)puVar27 << 10);
              puVar32[0x5b] = puVar27;
              puVar32[0x5a] = (uint)bVar3;
              puVar32[0x59] = piVar12;
              puVar30 = (undefined4 *)((int)puVar27 * 0x4000000);
              *(undefined2 *)(piVar12 + 1) = 0;
              *puVar28 = uStack_268;
              puVar28[1] = (uint)puVar28;
              puVar28[2] = (uint)puVar30;
              puVar19[0x10] = (ushort)piVar37;
              *(undefined2 *)(piVar12 + 1) = 0;
              *puVar28 = (uint)piVar12;
              puVar28[1] = uStack_268;
              puVar28[2] = (uint)puVar28;
              puVar28[3] = (uint)puVar30;
              software_hlt(0x10);
              *puVar30 = piVar12;
              puVar30[1] = uStack_268;
              puVar30[2] = puVar27;
              *(short *)(piVar12 + 1) = (short)(puVar30 + 3);
              puVar30[3] = piVar12;
              puVar30[4] = uStack_268;
              puVar30[5] = puVar32 + 0x109;
              puVar30[6] = puVar27;
              puVar30[7] = puVar28;
              puVar31 = puVar30 + 8;
code_r0x0ca4bfb0:
              puVar19[0x10] = (ushort)uStack_268;
              *(short *)(piVar12 + 1) = (short)puVar31;
              *puVar31 = uStack_268;
              puVar31[1] = (uint)puVar27;
              puVar31[2] = (uint)puVar31;
code_r0x0ca4bfb8:
              software_hlt(4);
              *puVar31 = (uint)piVar12;
              puVar31[1] = (uint)*(byte *)((int)puVar31 + 0x1f);
              puVar31[2] = (uint)puVar27;
              puVar31[3] = (uint)puVar31;
code_r0x0ca4bfc0:
              puVar20 = puVar19;
              *(short *)(piVar12 + 1) = (short)((int)puVar27 << 10);
              iVar13 = *piVar37;
              iVar21 = piVar37[4];
              puVar20[0x10] = (short)piVar37 + 0x14;
              *(short *)(iVar13 + 4) = (short)iVar21;
              uVar29 = piVar37[10];
              puVar30 = *(undefined4 **)puVar20;
              software_hlt(0);
              uVar14 = *(undefined4 *)(puVar20 + 10);
              puVar19 = puVar20 + 0xc;
              *(short *)(puVar30 + 1) = (short)uVar14;
              puVar24 = (undefined4 *)*puVar30;
              puVar20[0x1c] = (ushort)puVar24;
              *(short *)(puVar30 + 3) = (short)uVar14;
              puVar25 = (undefined4 *)*puVar24;
              uVar14 = puVar24[2];
              *puVar19 = (ushort)((uVar29 & 0xff) << 8) | (ushort)(uVar29 >> 8) & 0xff;
              *(short *)(puVar30 + 3) = (short)uVar14;
              piVar12 = (int *)*puVar25;
              puVar28 = (uint *)puVar25[3];
              puVar31 = (uint *)puVar25[4];
              do {
                piVar37 = (int *)(((uint)puVar28 >> 0x10) << 0x18 | ((uint)puVar28 >> 0x18) << 0x10
                                  | ((uint)puVar28 & 0xff) << 8 | (uint)puVar28 >> 8 & 0xff);
                uStack_268 = *puVar28;
                puVar27 = (undefined1 *)puVar28[2];
                puVar28 = (uint *)puVar28[3];
                while( true ) {
                  *puVar19 = (ushort)piVar37;
                  *(short *)(piVar12 + 1) = (short)puVar31;
                  piVar12 = (int *)*puVar28;
                  puVar31 = (uint *)puVar28[2];
                  bVar34 = SCARRY4((int)(puVar28 + 3),0xaf);
                  puVar28 = (uint *)((int)puVar28 + 0xbb);
                  uVar7 = SUB42(puVar31,0);
                  *(undefined2 *)(piVar12 + 1) = uVar7;
                  if (puVar28 == (uint *)0x0) break;
                  uVar6 = (ushort)puVar19;
                  puVar20[0x1c] = uVar6;
                  *(undefined2 *)(piVar12 + 1) = uVar7;
                  if (puVar28 != (uint *)0x0) {
                    software_interrupt(0x84);
                    software_interrupt(0xe0);
                    *(short *)(piVar12 + 1) = (short)((int)puVar27 << 10);
                    /* WARNING: Bad instruction - Truncating control flow here */
                    halt_baddata();
                  }
                  bVar35 = (uint)puVar27 >> 0x16 == 0;
                  *(undefined2 *)(piVar12 + 1) = uVar7;
                  if (!bVar35) goto code_r0x0ca4bfc0;
                  puVar28 = (uint *)0x0;
                  if (bVar34) {
                    if (!bVar34) {
                      *(undefined2 *)(piVar12 + 1) = uVar7;
                      *(undefined2 *)(piVar12 + 1) = uVar7;
                      iVar13 = *piVar12;
                      bVar3 = *(byte *)(piVar12[3] + 0x1e);
                      *(short *)(iVar13 + 4) = (short)piVar12[3];
                      iVar21 = *(int *)(uStack_268 + 4);
                      *(short *)(iVar13 + 4) = (short)iVar21;
                      bVar4 = *(byte *)(iVar21 + 0x1e);
                      sVar11 = (ushort)bVar4 << 10;
                      *(short *)(*(int *)((uint)bVar3 << 6) + 4) = sVar11;
                      piVar37 = (int *)((int *)(uint)bVar4)[3];
                      *(short *)(*(int *)(uint)bVar4 + 4) = sVar11;
                      iVar13 = *piVar37;
                      puVar20[0x1c] =
                           (ushort)((uStack_268 & 0xff) << 8) | (ushort)(uStack_268 >> 8) & 0xff;
                      *(short *)(iVar13 + 4) = sVar11;
                    /* WARNING: Bad instruction - Truncating control flow here */
                      halt_baddata();
                    }
                    if (bVar34) {
                      *(short *)(piVar12 + 1) = (short)puVar27 + (short)piVar12;
                    /* WARNING: Bad instruction - Truncating control flow here */
                      halt_baddata();
                    }
                    piVar37 = (int *)((uint)*(byte *)((int)puVar31 + 0x1e) << 8);
                    if (bVar34) goto code_r0x0ca4bfb8;
                    puVar28 = puVar32 + 0x109;
                    *(undefined2 *)(piVar12 + 1) = uVar7;
                    if (!bVar35 && !bVar34) {
                      *(undefined2 *)(piVar12 + 1) = uVar7;
                      uVar10 = (ushort)((uint)piVar12 >> 0x10);
                      *puVar19 = uVar10 >> 1;
                      *(undefined2 *)(piVar12 + 1) = uVar7;
                      *(undefined2 *)(piVar12 + 1) = uVar7;
                      uVar9 = (ushort)uStack_268;
                      puVar20[0x1c] = uVar9;
                      *(undefined2 *)(piVar12 + 1) = uVar7;
                      if (uStack_268 >> 0x13 == 0) {
                        if (*(char *)((int)puVar31 + 0x1f) != '\0') goto code_r0x0ca4c172;
                        *(undefined2 *)(piVar12 + 1) = uVar7;
                        if ((uint)piVar12 >> 0x1e == 0) {
                          uVar10 = uVar10 >> 0xe;
                          puVar20[0x1c] = uVar10;
                          *(undefined2 *)(piVar12 + 1) = uVar7;
                          puVar20[0x1c] = uVar10;
                          goto code_r0x0ca4c16a;
                        }
                      }
                      else {
code_r0x0ca4c16a:
                        *(undefined2 *)(piVar12 + 1) = uVar7;
                        puVar20[0x1c] = uVar6;
code_r0x0ca4c172:
                        *(undefined2 *)(piVar12 + 1) = uVar7;
                        puVar31 = (uint *)((uint)*(byte *)((int)puVar31 + 0x1e) << 10);
                        *(short *)(piVar12 + 1) = (short)puVar31;
                        *puVar19 = (ushort)((int)piVar12 >> 0xd);
                      }
                      *(short *)(piVar12 + 1) = (short)puVar31;
                      iVar13 = (uint)*(byte *)((int)puVar31 + 0x1e) * 0x400;
                      uVar7 = (undefined2)iVar13;
                      *(undefined2 *)(piVar12 + 1) = uVar7;
                    /* WARNING: Read-only address (ram,0x0c98b759) is written */
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
                    /* WARNING: Read-only address (ram,0x0c98b77e) is written */
                    /* WARNING: Read-only address (ram,0x0c98b788) is written */
                    /* WARNING: Read-only address (ram,0x0c98b80b) is written */
                    /* WARNING: Read-only address (ram,0x0ca4b884) is written */
                    /* WARNING: Read-only address (ram,0x0ca4b9da) is written */
                    /* WARNING: Read-only address (ram,0x0ca4c1e8) is written */
                    /* WARNING: Read-only address (ram,0x0ca4c208) is written */
                    /* WARNING: Read-only address (ram,0x0ca4c2b4) is written */
                      puVar20[0x1c] = uVar9;
                      *(undefined2 *)(piVar12 + 1) = uVar7;
                      *puVar19 = uVar6;
                      *(undefined2 *)(piVar12 + 1) = uVar7;
                      uVar29 = (uint)*(byte *)(iVar13 + 0x1e);
                      iVar13 = uVar29 * 0x400;
                      uVar7 = (undefined2)iVar13;
                      *(undefined2 *)(piVar12 + 1) = uVar7;
                      cVar26 = *(char *)(iVar13 + 0x1f);
                      puVar20[0x1c] = uVar9;
                      *(undefined2 *)(piVar12 + 1) = uVar7;
                      puVar17 = (undefined *)((int)puVar28 >> 0x1b);
                      bVar3 = *(byte *)(iVar13 + 0x1e);
                      if (cVar26 == '\0') {
                        puVar20[0x1c] = uVar9;
                        *(undefined2 *)(piVar12 + 1) = uVar7;
                        puVar17 = (undefined *)((int)piVar12 + uStack_268);
                        *puVar19 = (ushort)puVar17;
                    /* WARNING: Read-only address (ram,0x0c98b759) is written */
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
                    /* WARNING: Read-only address (ram,0x0c98b77e) is written */
                    /* WARNING: Read-only address (ram,0x0c98b788) is written */
                    /* WARNING: Read-only address (ram,0x0c98b80b) is written */
                    /* WARNING: Read-only address (ram,0x0ca4b884) is written */
                    /* WARNING: Read-only address (ram,0x0ca4b9da) is written */
                    /* WARNING: Read-only address (ram,0x0ca4c1e8) is written */
                    /* WARNING: Read-only address (ram,0x0ca4c208) is written */
                    /* WARNING: Read-only address (ram,0x0ca4c2b4) is written */
                        *(undefined2 *)(piVar12 + 1) = uVar7;
                        *(undefined2 *)(piVar12 + 1) = uVar7;
                        bVar3 = *(byte *)(iVar13 + 0x1e);
                      }
                      if (puVar17 == (undefined *)0x0) {
                        puVar20[0x1c] = uVar9;
                        *(undefined2 *)(piVar12 + 1) = uVar7;
                        *puVar19 = (ushort)bVar3;
                        *(undefined2 *)(piVar12 + 1) = uVar7;
                        puVar17 = (undefined *)(uint)bVar3;
                      }
                      puVar19 = puVar19 + uVar29 * -0x200;
                      if (puVar17 == (undefined *)0x0) {
                        puVar19 = (ushort *)(uint)*(byte *)(iVar13 + 0x1f);
                        puVar17 = (undefined *)(*(byte *)(iVar13 + 0x1e) + 1);
                        if (puVar19 != (ushort *)0x0) goto code_r0x0ca4c21a;
                        puVar19 = (ushort *)((int)piVar12 + -7);
                        iVar13 = 0;
                        *(undefined2 *)(piVar12 + 1) = 0;
                        piVar12 = (int *)0x68;
                        puVar20[0x1c] = (ushort)puVar17;
                      }
                      *(short *)(piVar12 + 1) = (short)iVar13;
                      piVar12 = (int *)0x78;
code_r0x0ca4c21a:
                      uVar7 = (undefined2)iVar13;
                      *(undefined2 *)(piVar12 + 1) = uVar7;
                      *(undefined2 *)(piVar12 + 1) = uVar7;
                      uVar22 = 0x70;
                      if (puVar17 == (undefined *)0x0) {
                        puVar19 = (ushort *)(puVar32 + 0x109);
                        *(undefined2 *)(piVar12 + 1) = uVar7;
                        puVar20[0x1c] = 0x70;
                        *(undefined2 *)(piVar12 + 1) = uVar7;
                      }
                      if (puVar19 == (ushort *)0x0) {
                        puVar20[0x1c] = 0x70;
                        *(undefined2 *)(piVar12 + 1) = uVar7;
                      }
                      if (((((puVar17 == (undefined *)0x0) &&
                            (pcVar1 = (char *)(iVar13 + 0x1f), iVar13 = 100, *pcVar1 != '\0')) ||
                           (puVar17 == (undefined *)0x0)) &&
                          (*(short *)(piVar12 + 1) = (short)iVar13,
                          puVar32 + 0x5a != (uint *)0xfffffd44)) ||
                         (puVar30 = (undefined4 *)(uint)*(byte *)(iVar13 + 0x1f),
                         puVar17 == (undefined *)0x0)) {
                        *(short *)(piVar12 + 1) = (short)iVar13;
                        puVar30 = puVar32 + 0x109;
                      }
                      uVar7 = (undefined2)iVar13;
                      *(undefined2 *)(piVar12 + 1) = uVar7;
                      puVar20[0x1c] = (ushort)puVar17;
                      *(undefined2 *)(piVar12 + 1) = uVar7;
                      *(undefined2 *)(piVar12 + 1) = uVar7;
                      bVar3 = *(byte *)(iVar13 + 0x1e) >> 2;
                      uVar29 = (uint)bVar3;
                      *(ushort *)(piVar12 + 1) = (ushort)bVar3;
                      sVar11 = bVar3 + 0xbc;
                      if (puVar30 == (undefined4 *)0x0) {
                        piVar12 = piVar12 + -0x13;
                      }
                      if (((puVar17 == (undefined *)0x0) &&
                          (uVar22 = 0xffc4, *(char *)(uVar29 + 0xdb) != '\0')) ||
                         (puVar17 == (undefined *)0x0)) {
                        *(undefined2 *)(uVar29 + 0xdc) = uVar22;
                        *(short *)(piVar12 + 1) = sVar11;
                      }
                      *(short *)(piVar12 + 1) = sVar11;
                      *(short *)(piVar12 + 1) = sVar11;
                      *(ushort *)(piVar12 + 1) = bVar3 + 0x70;
                      *(ushort *)(piVar12 + 1) = (ushort)*(byte *)(uVar29 + 0x8e) << 10;
                    /* WARNING: Bad instruction - Truncating control flow here */
                      halt_baddata();
                    }
                  }
                  if (bVar35 || bVar34) {
                    puVar20[0x1c] = (ushort)piVar37;
                    *(undefined2 *)(piVar12 + 1) = uVar7;
                    if (bVar35 || bVar34) {
                      *(undefined2 *)(piVar12 + 1) = uVar7;
                      *(undefined2 *)(piVar12 + 1) = uVar7;
                      return;
                    }
                    *(undefined2 *)(piVar12 + 1) = uVar7;
                    puVar30 = puVar32 + 0x59;
                    if (bVar35 || bVar34) goto code_r0x0ca4bf70;
                    puVar20[0x1c] = (ushort)piVar37;
                    *(undefined2 *)(piVar12 + 1) = uVar7;
                    if (!bVar35 && !bVar34) {
                      *(undefined2 *)(piVar12 + 1) = uVar7;
                    /* WARNING: Does not return */
                      pcVar2 = (code *)software_udf(0xc,0xca4c07c);
                      (*pcVar2)();
                    }
                    goto code_r0x0ca4bfb0;
                  }
                }
              } while( true );
            }
            software_bkpt(0x24);
            if (bVar33 && !bVar35) goto code_r0x0ca4b7c8;
            bVar33 = ((uint)piVar12 & 0x40000) != 0;
            iVar13 = (int)piVar12 << 0xe;
            bVar34 = iVar13 < 0;
            bVar35 = iVar13 == 0;
            *(undefined2 *)(iVar21 + 4) = 0;
            if (!bVar33 || bVar35) {
              *(short *)(iVar21 + 4) = (short)piVar12 - (short)iVar21;
              return;
            }
            bVar3 = *(byte *)((int)piVar37 + 0x1e);
            *(ushort *)(piVar18 + 0xe) = (ushort)bVar3;
            *(undefined2 *)(iVar21 + 4) = 0;
            if (bVar34 == bVar36) {
              *(ushort *)(piVar18 + 0xe) = (ushort)bVar3;
              *(undefined2 *)(iVar21 + 4) = 0;
              *piVar16 = iVar21;
              piVar15[5] = iVar13;
              piVar15[6] = (int)piVar12;
              piVar15[7] = (int)unaff_r6;
              bVar3 = *(byte *)((int)piVar37 + 0x1e);
              piVar37 = (int *)((int)piVar12 * 0x400);
              *(short *)(iVar21 + 4) = (short)piVar37;
              *puVar28 = (uint)bVar3;
              piVar18[7] = iVar13;
              piVar18[8] = (int)piVar37;
              uVar38 = CONCAT44(piVar18 + 9,piVar15 + 8);
              bVar3 = *(byte *)((int)piVar37 + 0x1e);
              software_bkpt(0x40);
              param_2 = (int *)(uint)*(byte *)((int)piVar37 + 0x1f);
              *(undefined4 *)(uint)bVar3 = piVar12;
              ((undefined4 *)(uint)bVar3)[1] = piVar37;
              goto FUN_0ca4b7f0;
            }
            bVar3 = *(byte *)((int)piVar37 + 0x1e);
            *(undefined2 *)puVar28 = uVar22;
            *(undefined2 *)(iVar21 + 4) = 0;
            if (bVar34 == bVar36) {
              *(undefined2 *)puVar28 = uVar7;
              *(undefined2 *)(iVar21 + 4) = 0;
              if (!bVar35 && bVar34 == bVar36) {
                *(undefined2 *)(iVar21 + 4) = 0;
                coprocessor_moveto(0xf,2,5,piVar37,in_cr4,in_cr11);
                *(undefined2 *)(iVar21 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              bVar3 = *(byte *)((int)piVar37 + 0x1e);
            }
            software_bkpt(8);
          } while (!bVar35 && bVar34 == bVar36);
        }
        *(undefined2 *)puVar28 = uVar7;
        *(undefined2 *)(iVar21 + 4) = 0;
        if (!bVar35 && bVar34 == bVar36) {
          *(ushort *)(piVar18 + 0xe) = (ushort)*(byte *)((int)piVar37 + 0x1e);
          *(undefined2 *)(iVar21 + 4) = 0;
                    /* WARNING: Does not return */
          pcVar2 = (code *)software_udf(0x84,0xca4b8c4);
          (*pcVar2)();
        }
      } while( true );
    case 1:
      goto FUN_0ca4b814;
    case 2:
                    /* WARNING: Read-only address (ram,0x0c98b759) is written */
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
                    /* WARNING: Read-only address (ram,0x0c98b77e) is written */
                    /* WARNING: Read-only address (ram,0x0c98b788) is written */
                    /* WARNING: Read-only address (ram,0x0c98b80b) is written */
                    /* WARNING: Read-only address (ram,0x0ca4b884) is written */
                    /* WARNING: Read-only address (ram,0x0ca4b9da) is written */
                    /* WARNING: Read-only address (ram,0x0ca4c1e8) is written */
                    /* WARNING: Read-only address (ram,0x0ca4c208) is written */
                    /* WARNING: Read-only address (ram,0x0ca4c2b4) is written */
      return;
    case 3:
      *puVar19 = (ushort)uVar38;
      uVar29 = (int)piVar12 >> 0x12;
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
      uVar14 = *(undefined4 *)(*(byte *)(uVar29 + 0x1e) + 0x40);
      uVar5 = (undefined1)uVar14;
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
                    /* WARNING: Read-only address (ram,0x0c98b759) is written */
      if (-1 < (int)uVar29) {
        UNK_0c98b759 = uVar5;
      }
      *(undefined1 *)((int)puVar19 + 0x19) = *(undefined1 *)(uVar29 + 0x1f);
      *(undefined1 *)(*(byte *)(uVar29 + 0x1e) + 0x1f) = uVar5;
      *puVar19 = (ushort)uVar14;
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
      bVar3 = *(byte *)(uVar29 + 3);
      puVar19[0x10] = (ushort)*(byte *)(uVar29 + 0x1e);
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
      if ((int)(uVar29 << 2) < 0) {
        bVar3 = *(byte *)(uVar29 + 10);
      }
      *puVar19 = (ushort)bVar3;
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
      iVar13 = uVar29 * 0x400;
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
      *puVar19 = (ushort)bVar3;
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
      *puVar19 = (ushort)*(byte *)(iVar13 + 0x13);
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
      puVar19[0x10] = (ushort)*(byte *)(iVar13 + 0x1e);
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
      bVar3 = *(byte *)(uVar29 + 0x1b);
      puVar19[0x10] = (ushort)*(byte *)(iVar13 + 0x1e);
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
      uVar6 = (ushort)&stack0xfffffff8;
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
      *(ushort *)(unaff_r6 + 10) = uVar6;
      puVar19[0x10] = (ushort)bVar3;
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
      *(ushort *)(uVar29 * 0x400 + 10) = uVar6;
      *puVar19 = (ushort)bVar3;
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
      _UNK_0ca4b9da = (ushort)bVar3;
      puVar19[6] = _UNK_0ca4b9da;
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
      puVar19[0xf] = uVar6;
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
                    /* WARNING: Read-only address (ram,0x0c98b77e) is written */
      sRam0c98b77e = (short)&stack0xffffffdc + 0x1c;
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
      sRam0c98b788 = (short)&stack0xffffffdc + 0x1c;
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
                    /* WARNING: Read-only address (ram,0x0c98b788) is written */
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
                    /* WARNING: Read-only address (ram,0x0ca4b9da) is written */
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
      piVar12 = (int *)(uVar29 >> 10);
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
      uRam0c98b75c = 0;
                    /* WARNING: Read-only address (ram,0x0c98b80b) is written */
                    /* WARNING: Read-only address (ram,0x0c98b80b) is written */
                    /* WARNING: Read-only address (ram,0x0c98b80b) is written */
                    /* WARNING: Read-only address (ram,0x0c98b80b) is written */
      sRam0c98b80b = (short)piVar12 + -2;
                    /* WARNING: Read-only address (ram,0x0c98b80b) is written */
      software_bkpt(0xa0);
                    /* WARNING: Read-only address (ram,0x0ca4b884) is written */
      iVar13 = iStack_f8;
      _UNK_0ca4b884 = sRam0c98b80b;
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x17:
    case 0x18:
      *puVar19 = (ushort)iVar13;
      software_bkpt(0x8c);
      cVar26 = *(char *)(((int)piVar12 >> 0x12) + 0x1f);
      if (iVar13 != 0) {
        puVar19[0x10] = (ushort)iVar13;
        if (cVar26 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        puVar19[0x10] = (ushort)auStack_128 & 0xff;
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x16:
                    /* WARNING: Read-only address (ram,0x0c98b759) is written */
                    /* WARNING: Read-only address (ram,0x0c98b75c) is written */
                    /* WARNING: Read-only address (ram,0x0c98b77e) is written */
                    /* WARNING: Read-only address (ram,0x0c98b788) is written */
                    /* WARNING: Read-only address (ram,0x0c98b80b) is written */
                    /* WARNING: Read-only address (ram,0x0ca4b884) is written */
                    /* WARNING: Read-only address (ram,0x0ca4b9da) is written */
                    /* WARNING: Read-only address (ram,0x0ca4c1e8) is written */
                    /* WARNING: Read-only address (ram,0x0ca4c208) is written */
                    /* WARNING: Read-only address (ram,0x0ca4c2b4) is written */
      return;
    case 0x19:
      software_bkpt(0x50);
code_r0x0ca4b7c8:
      if (!bVar35 && bVar34 == bVar36) {
        *(undefined2 *)((ulonglong)uVar38 >> 0x20) = (short)uVar38;
      }
      *(short *)(iVar21 + 4) = (short)piVar37;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  return;
}


