// FUN_0ca4ef44 @ 0xca4ef44  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca4ef44(uint *param_1,int *param_2,uint param_3,uint *param_4)

{
  undefined2 *puVar1;
  code *pcVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  undefined2 uVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  undefined2 *puVar10;
  short *psVar11;
  uint uVar12;
  uint uVar13;
  ushort *puVar14;
  ushort uVar15;
  uint *puVar16;
  undefined1 *unaff_r5;
  uint *unaff_r6;
  undefined1 *puVar17;
  undefined2 uVar18;
  undefined2 unaff_r7;
  uint *puVar19;
  int iVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  bool bVar25;
  bool bVar26;
  
  while( true ) {
    if (!(bool)in_CY || (bool)in_ZR) goto LAB_0ca4ee50;
    puVar10 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
    sVar4 = (short)param_4;
    puVar10[0x10] = sVar4;
    *(undefined2 *)(param_3 + 4) = unaff_r7;
    if (!(bool)in_CY || (bool)in_ZR) goto LAB_0ca4eeb0;
    unaff_r7 = 0xf0f4;
    if (in_NG == in_OV) break;
    psVar11 = (short *)(uint)*(byte *)((int)param_1 + 0x1f);
    sVar5 = (short)param_1;
    *psVar11 = sVar5;
    *(undefined2 *)(param_3 + 4) = 0xf0f4;
    if (in_NG == in_OV) goto LAB_0ca4efc8;
    bVar3 = *(byte *)((int)param_1 + 0x1f);
    *(short *)(bVar3 + 0x20) = sVar5;
    *(undefined2 *)(param_3 + 4) = 0xf0f4;
    if (in_NG == in_OV) {
      *(short *)(bVar3 + 0x20) = sVar5;
      *(undefined2 *)(param_3 + 4) = 0xf0f4;
      *(short *)(uint)*(byte *)((int)param_1 + 0x1f) = sVar5;
      *(undefined2 *)(param_3 + 4) = 0xf0f4;
      *(short *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = sVar5;
      *(undefined2 *)(param_3 + 4) = 0xf0f4;
      *(short *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = sVar4;
      *(undefined2 *)(param_3 + 4) = 0xf0f4;
      *(short *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = sVar5;
      *(undefined2 *)(param_3 + 4) = 0xf318;
      *(short *)(*(byte *)((int)param_1 + 0xb) + 0x20) = sVar4;
      *(undefined2 *)(param_3 + 4) = 0xf318;
      sVar5 = sVar5 + -0x48;
      *(undefined2 *)(param_3 + 4) = 0xf318;
      *(short *)(*(byte *)((int)param_1 + -0x29) + 0x20) = sVar4;
      *(undefined2 *)(param_3 - 0xb8) = 0xf318;
      *(short *)(*(byte *)((int)param_1 + -0x29) + 0x20) = sVar5;
      *(undefined2 *)(param_3 - 0x224) = 0xf318;
      *(undefined2 *)(param_3 - 0x224) = 0xf318;
      *(short *)(*(byte *)((int)param_1 + -0x29) + 0x20) = sVar5;
      *(undefined2 *)(param_3 - 0x224) = 0xf318;
      *(undefined2 *)(param_3 - 0x224) = 0xf318;
      *(short *)(*(byte *)((int)param_1 + -0x29) + 0x20) = sVar5;
      *(undefined2 *)(param_3 - 0x224) = 0xf318;
      *(short *)(*(byte *)((int)param_1 + -0x29) + 0x20) = sVar4 + -0x284;
      *(undefined2 *)(param_3 - 0x224) = 0xf318;
      *(undefined2 *)(param_3 - 0x224) = 0xf318;
      *(short *)(uint)*(byte *)(((uint)((int)register0x00000054 + 0x390) & (uint)(unaff_r5 + 0x100))
                               + 0x1f) =
           (short)((uint)((int)register0x00000054 + 0x390) & (uint)(unaff_r5 + 0x100));
      *(undefined2 *)(param_3 - 0x224) = 0xf318;
      *(undefined2 *)(param_3 - 0x224) = 0xf318;
      *(short *)(uint)*(byte *)((int)register0x00000054 + 0x37f) =
           (short)(undefined1 *)((int)register0x00000054 + 0x360);
      *(undefined2 *)(param_3 - 0x224) = 0xf318;
      *(undefined2 *)(param_3 - 0x224) = 0xf318;
      *(undefined2 *)(param_3 - 0x224) = 0xf318;
                    /* WARNING: Could not recover jumptable at 0x0ca4e944. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(uint)*(byte *)((int)register0x00000054 + 0x32f))
                ((undefined1 *)((int)register0x00000054 + 800),
                 (code *)(uint)*(byte *)((int)register0x00000054 + 0x32f),param_3 - 0x228,
                 param_4 + -0x76);
      return;
    }
    bVar3 = *(byte *)((int)param_1 + 0x1f);
    in_CY = ((uint)unaff_r5 & 0x40) != 0;
    param_4 = (uint *)((int)unaff_r5 << 0x1a);
    in_NG = (int)param_4 < 0;
    in_ZR = param_4 == (uint *)0x0;
    *(undefined2 *)(param_3 + 4) = 0xf0f4;
    if (in_NG != in_OV) break;
LAB_0ca4ef40:
    param_2 = (int *)(uint)bVar3;
    *(short *)(param_2 + 8) = (short)param_1;
    *(undefined2 *)(param_3 + 4) = unaff_r7;
  }
  if ((bool)in_ZR || in_NG != in_OV) {
    *(undefined2 *)(param_3 + 4) = 0xf0c4;
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(0xc,0xca4ef7c);
    (*pcVar2)();
  }
LAB_0ca4ef20:
  if (in_OV == '\0') goto LAB_0ca4ee90;
  bVar3 = *(byte *)((int)param_1 + 0x1f);
LAB_0ca4ef28:
  uVar18 = 0xf10c;
  if ((bool)in_CY && !(bool)in_ZR) goto FUN_0ca4ee88;
  puVar10 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
  *puVar10 = (short)param_1;
  *(undefined2 *)(param_3 + 4) = 0xf10c;
  if ((bool)in_CY && !(bool)in_ZR) {
LAB_0ca4eeb0:
    if (in_ZR == '\0') goto LAB_0ca4ef38;
    *(short *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = (short)param_4;
    *(undefined2 *)(param_3 + 4) = 0xf124;
    if (in_ZR == '\0') goto LAB_0ca4ee38;
    uVar18 = 0xf124;
    if (in_CY != '\0') goto LAB_0ca4ef90;
    bVar3 = *(byte *)((int)param_1 + 0x1f);
    in_CY = ((uint)unaff_r5 & 4) != 0;
    in_NG = (int)unaff_r5 << 0x1e < 0;
    in_ZR = (int)unaff_r5 << 0x1e == 0;
    *(undefined2 *)(param_3 + 4) = 0xf13c;
    if (!(bool)in_NG) {
      bVar3 = *(byte *)((int)param_1 + 0x1f);
      if ((bool)in_NG) goto LAB_0ca4ef28;
      bVar3 = *(byte *)((int)param_1 + 0x1f);
    }
    uVar18 = 0xf13c;
    *(short *)(bVar3 + 0x20) = (short)param_4;
    *(undefined2 *)(param_3 + 4) = 0xf13c;
    if (!(bool)in_NG) {
      bVar3 = *(byte *)((int)param_1 + 0x1f);
      puVar9 = (uint *)&UNK_0ca4f13c;
      if (!(bool)in_NG) {
                    /* WARNING: Read-only address (ram,0x0ca4f0f4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0f8) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0fc) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6e0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4fa10) is written */
        unaff_r6 = (uint *)((int)register0x00000054 + 0x2c0);
        *(undefined2 *)(param_3 + 4) = 0xf13c;
        if (in_OV != '\0') {
                    /* WARNING: Does not return */
          pcVar2 = (code *)software_udf(0x5c,0xca4ef84);
          (*pcVar2)();
        }
        *(short *)(uint)*(byte *)((int)param_1 + 0x1f) = (short)param_1;
        *(undefined2 *)(param_3 + 4) = 0xf13c;
        bVar3 = *(byte *)((int)param_1 + 0x1f);
        goto LAB_0ca4ef00;
      }
      do {
        sVar4 = (short)param_1;
        *(short *)(bVar3 + 0x20) = sVar4;
        *(short *)(param_3 + 4) = (short)puVar9;
        *puVar9 = param_3;
        puVar9[1] = (uint)param_4;
        puVar9[2] = (uint)puVar9;
        *(short *)(uint)*(byte *)((int)param_1 + 0x1f) = sVar4;
        *(short *)(param_3 + 4) = (short)puVar9;
        *puVar9 = param_3;
        puVar9[1] = (uint)param_4;
        puVar9[2] = 0x80;
        puVar9[3] = (uint)puVar9;
        _UNK_0ca4f0f4 = 0x80;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4f0f4) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4f0f8) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4f0fc) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0f4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0f8) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0fc) is written */
        _UNK_0ca4f0fc = &UNK_0ca4f0f4;
        _UNK_0ca4f0f8 = unaff_r6;
        *(undefined2 *)(param_3 + 4) = 0xf0f4;
        uVar12 = param_1[1];
        *(short *)(*(byte *)((int)param_1 + 0x33) + 0x20) = sVar4 + 0x14;
        *(undefined2 *)(uVar12 + 4) = 0xf0f4;
        param_1 = param_1 + 9;
LAB_0ca4ee38:
        param_3 = param_1[6];
        unaff_r7 = (undefined2)param_1[10];
        param_2 = (int *)(uint)*(byte *)((int)param_1 + 0x4b);
        param_1 = param_1 + 0xb;
LAB_0ca4ee50:
        *(short *)(param_2 + 8) = (short)param_1;
        *(undefined2 *)(param_3 + 4) = unaff_r7;
        *(undefined2 *)(*param_2 + 4) = unaff_r7;
        piVar7 = piRam00000088;
        iVar8 = iRam00000080;
        *(short *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = (short)uRam00000084;
        *(undefined2 *)(iVar8 + 4) = 0xf13c;
        puVar9 = (uint *)piVar7[2];
        *(short *)(*piVar7 + 4) = (short)piVar7[4];
        param_3 = *puVar9;
        puVar9 = puVar9 + 3;
        while( true ) {
          param_4 = (uint *)*puVar9;
          unaff_r6 = (uint *)puVar9[3];
          uVar18 = (undefined2)puVar9[4];
          bVar3 = *(byte *)((int)param_1 + 0x1f);
FUN_0ca4ee88:
          *(short *)(bVar3 + 0x20) = (short)param_4;
          *(undefined2 *)(param_3 + 4) = uVar18;
          param_3 = *unaff_r6;
          unaff_r5 = (undefined1 *)unaff_r6[2];
LAB_0ca4ee90:
          in_CY = ((uint)unaff_r5 & 0x400000) != 0;
          iVar8 = (int)unaff_r5 << 10;
          in_NG = iVar8 < 0;
          *(short *)(param_3 + 4) = (short)iVar8;
          puVar9 = (uint *)0x7fc1fa2c;
          unaff_r6 = (uint *)((int)register0x00000054 + 0x2c0);
          *(undefined2 *)(param_3 + 4) = 0x8408;
          if (iVar8 == 0) break;
          unaff_r5 = (undefined1 *)0x7fc1fa2c;
                    /* WARNING: Read-only address (ram,0x0ca4f0f4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0f8) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0fc) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6e0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4fa10) is written */
          param_4 = (uint *)0x7fc1f8ac;
          if (iVar8 != 0) {
            puVar10 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
            in_ZR = '\0';
            goto LAB_0ca4eeb0;
          }
        }
        param_4 = (uint *)0xe8b00000;
        *(undefined2 *)(param_3 + 4) = 0x8408;
        *(short *)(uint)*(byte *)((int)param_1 + 0x1f) = (short)param_1;
        *(undefined2 *)(param_3 + 4) = 0x8408;
        *unaff_r6 = param_3;
        *(undefined4 *)((int)register0x00000054 + 0x2c4) = 0x809704ab;
        puVar9 = (uint *)((int)register0x00000054 + 0x2c8);
        *puVar9 = (uint)puVar9;
        *(undefined2 *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = 0;
        *(undefined2 *)(param_3 + 4) = 0xf0f4;
        *puVar9 = param_3;
        *(undefined4 *)((int)register0x00000054 + 0x2cc) = 0x80;
        *(undefined4 *)((int)register0x00000054 + 0x2d0) = 0x7fc1fa2c;
        *(uint **)((int)register0x00000054 + 0x2d4) = puVar9;
        *puVar9 = 0x7fc1fa2c;
        *(undefined **)((int)register0x00000054 + 0x2cc) = &UNK_0ca4f0f4;
        unaff_r6 = (uint *)((int)register0x00000054 + 0x2d0);
        puVar9 = (uint *)&UNK_0ca4f10c;
        *unaff_r6 = param_3;
        *(undefined4 *)((int)register0x00000054 + 0x2d4) = 0xe8b00000;
        *(uint **)((int)register0x00000054 + 0x2d8) = unaff_r6;
        *(undefined **)((int)register0x00000054 + 0x2dc) = &UNK_0ca4f10c;
        bVar3 = *(byte *)((int)param_1 + 0x1f);
      } while( true );
    }
LAB_0ca4ef90:
    *(undefined2 *)(param_3 + 4) = uVar18;
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(0xe0,0xca4ef94);
    (*pcVar2)();
  }
  puVar10 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
LAB_0ca4ef38:
  unaff_r7 = 0xf10c;
  puVar22 = (undefined1 *)register0x00000054;
  if (!(bool)in_CY || (bool)in_ZR) {
FUN_0ca4eff0:
    *(undefined2 *)(param_3 + 4) = unaff_r7;
    *(undefined2 *)(param_3 + 4) = unaff_r7;
    uVar18 = (undefined2)((uint)unaff_r5 >> 2);
    *(undefined2 *)(*(byte *)((int)param_1 + 0x1f) + 4) = uVar18;
    *(undefined2 **)(puVar22 + 0xc0) = puVar10;
    *(uint *)(puVar22 + 0x1c0) = (uint)*(byte *)((int)param_1 + 0x1f);
    iVar8 = *(int *)(puVar22 + 0x110);
    *(undefined2 *)(*(byte *)(iVar8 + 0x1f) + 4) = uVar18;
    *(short *)(*(byte *)(iVar8 + 0x1f) + 4) = (short)((uint)unaff_r5 >> 10);
    in_OV = SCARRY4((int)unaff_r5,2);
    puVar19 = (uint *)(unaff_r5 + 2);
    uVar18 = SUB42(puVar19,0);
    *(undefined2 *)(*(byte *)(iVar8 + 0x1f) + 4) = uVar18;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4f6e0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6e0) is written */
    *(undefined2 *)(*(byte *)(iVar8 + 0x1f) + 4) = uVar18;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4f6e0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6e0) is written */
    uRam0ca4f6e0 = SUB42(puVar22 + 0x120,0);
    *(undefined2 *)((byte)puVar22[0x13f] + 4) = uVar18;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4f6c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6c0) is written */
    uRam0ca4f6c0 = SUB42(param_4,0);
    *(undefined2 *)((byte)puVar22[0x2cf] + 4) = uVar18;
    puVar10 = (undefined2 *)(puVar22 + 0x240);
    param_4 = (uint *)(puVar22 + 0x160);
    *(undefined2 *)((byte)puVar22[0x3bf] + 4) = uVar18;
    unaff_r5 = puVar22 + 0x1b0;
    puVar17 = (undefined1 *)((int)unaff_r5 * 0x4000);
    *(undefined2 *)((byte)puVar22[0x3bf] + 4) = uVar18;
    puVar9 = (uint *)(int)(short)puVar10;
    bVar3 = *(byte *)((int)puVar9 + 0x1f);
    register0x00000054 = (BADSPACEBASE *)puVar22;
    if (puVar9 == (uint *)0x0) goto LAB_0ca4f580;
    uVar12 = (uint)*(byte *)((int)puVar9 + 0x1f);
    puVar19 = (uint *)((uint)unaff_r5 >> 2);
    *(short *)(uVar12 + 4) = (short)puVar19;
    if (puVar9 != (uint *)0x0) goto LAB_0ca4f568;
    iVar8 = (int)unaff_r5 * 0x400;
    *(short *)(bRam0000001f + 4) = (short)iVar8;
    param_4 = *(uint **)(puVar22 + 4);
    *(short *)(puVar22 + 0x260) = (short)puVar10;
    *(short *)(bRam0000001f + 4) = (short)iVar8;
    uVar12 = *(uint *)(puVar22 + 0x10);
    unaff_r5 = *(undefined1 **)(puVar22 + 0x14);
    register0x00000054 = (BADSPACEBASE *)(puVar22 + 0x1c);
    param_1 = (uint *)0x0;
    bVar3 = bRam0000001f;
LAB_0ca4f548:
    *(short *)(puVar22 + 0x260) = (short)param_4;
    *(short *)(bVar3 + 4) = (short)iVar8;
    iVar8 = *(int *)((int)register0x00000054 + 8);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0xc);
    uVar13 = (uint)*(byte *)((int)param_1 + 0x1f);
    do {
      puVar17 = (undefined1 *)((int)register0x00000054 + 0x2c0);
      *(short *)(uVar13 + 4) = (short)iVar8;
      software_bkpt(0x50);
      bVar3 = *(byte *)((int)param_1 + 0x1f);
      *puVar10 = (short)param_1;
      *(short *)(bVar3 + 4) = (short)iVar8;
      software_bkpt(0x84);
      bVar3 = *(byte *)((int)param_1 + 0x1f);
      puVar19 = (uint *)((int)unaff_r5 >> 10);
      *(short *)(bVar3 + 4) = (short)puVar19;
      *param_1 = (uint)bVar3;
      param_1[1] = (uint)param_4;
      param_1[2] = uVar12;
      param_1[3] = (uint)unaff_r5;
      puVar9 = param_1 + 4;
      uVar12 = (uint)*(byte *)((int)param_1 + 0x2f);
LAB_0ca4f568:
      *param_4 = uVar12;
      param_4[1] = (uint)puVar17;
      param_4 = param_4 + 2;
      puVar16 = (uint *)(uint)*(byte *)((int)puVar19 + 0x1f);
      *puVar16 = (uint)param_4;
      puVar16[1] = (uint)unaff_r5;
      puVar16[2] = (uint)puVar19;
      *puVar19 = (uint)*(byte *)((int)puVar9 + 0x1f);
      puVar19 = puVar19 + 1;
      bVar3 = *(byte *)((int)puVar9 + 0x1f);
LAB_0ca4f580:
      *(short *)(puVar22 + 0x260) = (short)puVar9;
      *(short *)(bVar3 + 4) = (short)puVar19;
      *puVar19 = (uint)bVar3;
      puVar19[1] = (uint)param_4;
      puVar19[2] = (uint)unaff_r5;
                    /* WARNING: Read-only address (ram,0x0ca4f0f4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0f8) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0fc) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6e0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4fa10) is written */
      *(short *)(*(byte *)((int)puVar9 + 0x1f) + 4) = (short)puVar19 + 0xc;
      param_1 = puVar9 + 4;
      param_4 = *(uint **)(*(byte *)((int)puVar9 + 0x2f) + 4);
      iVar8 = *(int *)(*(byte *)((int)puVar9 + 0x2f) + 8);
      bVar3 = *(byte *)((int)puVar9 + 0x2f);
LAB_0ca4f598:
      *(short *)(bVar3 + 4) = (short)iVar8;
      *(short *)(*(byte *)((int)puVar9 + 0x2f) + 4) = (short)param_4[3];
      uVar13 = (uint)*(byte *)(*(int *)((int)unaff_r5 * 0x40 + 4) + 0x1f);
      puVar19 = *(uint **)(uVar13 + 8);
      uVar12 = (int)unaff_r5 << 6;
      *(short *)(*(byte *)((int)puVar9 + 0x2f) + 4) = (short)*(undefined4 *)(uVar13 + 0xc);
      param_4 = (uint *)*puVar19;
      unaff_r5 = (undefined1 *)puVar19[1];
      unaff_r6 = (uint *)puVar19[2];
      uVar13 = (uint)*(byte *)((int)puVar9 + 0x2f);
      in_CY = ((int)unaff_r5 >> 1 & 1U) != 0;
      iVar8 = (int)unaff_r5 >> 2;
      in_NG = iVar8 < 0;
      in_ZR = iVar8 == 0;
      uVar18 = (undefined2)iVar8;
      *(undefined2 *)(uVar13 + 4) = uVar18;
    } while ((bool)in_NG);
    param_3 = (uint)*(byte *)((int)puVar9 + 0x2f);
    uVar15 = (ushort)*(byte *)(iVar8 + 0x1f);
    uVar6 = SUB42(param_1,0);
    if (!(bool)in_NG) {
      *(undefined2 *)(puVar22 + 0x260) = uVar6;
      *(undefined2 *)(param_3 + 4) = 0xf04c;
      puVar9 = (uint *)0xca4f034;
      goto LAB_0ca4efa0;
    }
    bVar3 = *(byte *)((int)puVar9 + 0x2f);
    *(undefined2 *)(puVar22 + 0x260) = uVar6;
    *(undefined2 *)(bVar3 + 4) = uVar18;
    if ((bool)in_NG) {
      do {
        do {
        } while (!(bool)in_NG);
        bVar3 = *(byte *)((int)puVar9 + 0x2f);
        *(undefined2 *)(puVar22 + 0x260) = uVar6;
        *(undefined2 *)(bVar3 + 4) = uVar18;
      } while ((bool)in_OV);
      uVar12 = (uint)*(byte *)((int)puVar9 + 0x2f);
LAB_0ca4f5e0:
      uVar15 = (ushort)uVar12;
      if ((bool)in_OV) goto code_r0x0ca4f5e6;
      goto LAB_0ca4f620;
    }
LAB_0ca4f6c8:
    unaff_r5 = (undefined1 *)((int)register0x00000054 + 0x2c0);
    *(ushort *)param_1 = uVar15;
    *(ushort *)((int)register0x00000054 + 0x2c0) = (ushort)*(byte *)((int)param_1 + 0x1f);
    uVar12 = (uint)*(byte *)(iVar8 + 0x1f);
    param_1 = (uint *)(uVar12 * 0x80000);
    *(uint **)((int)register0x00000054 + 0x1d0) = param_1;
    uVar15 = (ushort)(undefined1 *)((int)register0x00000054 + 0x2c0);
    *(ushort *)param_1 = (ushort)*(byte *)((int)param_1 + 0x1f);
    *(uint **)((int)register0x00000054 + 0x290) = param_1;
    param_4 = (uint *)(uint)*(byte *)((int)param_1 + 0x1f);
LAB_0ca4f6f8:
    *(uint **)((int)register0x00000054 + 0x290) = param_4;
    *(ushort *)param_1 = uVar15;
    *(uint *)((int)register0x00000054 + 0x130) = uVar12;
    *(undefined1 **)((int)register0x00000054 + 0x1d0) = unaff_r5;
    *(uint **)((int)register0x00000054 + 0x100) = unaff_r6;
    *(uint **)((int)register0x00000054 + 0x2d0) = unaff_r6;
    *(int *)((int)register0x00000054 + 0x1b0) = iVar8;
    puVar21 = (undefined1 *)((int)register0x00000054 + -0xc0);
    *(ushort *)(unaff_r5 + 4) = uVar15;
    *(short *)(unaff_r6 + 1) = (short)param_1;
    puVar10 = *(undefined2 **)((int)register0x00000054 + 0x2e0);
    goto LAB_0ca4f758;
  }
  bVar3 = *(byte *)((int)param_1 + 0x1f);
  goto LAB_0ca4ef40;
  do {
    while( true ) {
      *puVar10 = (short)param_1;
      *(short *)(param_3 + 4) = (short)puVar9;
      software_interrupt(0x20);
      *(short *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = (short)param_4;
      *(short *)(param_3 + 4) = (short)puVar9;
      software_interrupt(0x48);
      unaff_r7 = 0xf094;
      software_interrupt(100);
      psVar11 = (short *)(uint)*(byte *)((int)param_1 + 0x1f);
LAB_0ca4efc8:
      psVar11[0x10] = (short)param_4;
      *(undefined2 *)(param_3 + 4) = unaff_r7;
      software_interrupt(0xd8);
      *(short *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = (short)param_1;
      *(undefined2 *)(param_3 + 4) = unaff_r7;
      software_interrupt(0xdc);
      bVar3 = *(byte *)((int)param_1 + 0x1f);
      puVar9 = (uint *)0xca4f034;
LAB_0ca4ef00:
      puVar10 = (undefined2 *)(uint)bVar3;
      puVar10[0x10] = (short)param_1;
      uVar18 = SUB42(puVar9,0);
      *(undefined2 *)(param_3 + 4) = uVar18;
      if (in_OV != '\0') {
        puVar10 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
      }
      puVar10[0x10] = (short)param_4;
      *(undefined2 *)(param_3 + 4) = uVar18;
      if (in_OV != '\0') break;
LAB_0ca4efa0:
      puVar10[0x10] = (short)param_1;
      *(short *)(param_3 + 4) = (short)puVar9;
      software_interrupt(0);
      puVar9 = (uint *)&UNK_0ca4f0ac;
      software_interrupt(0x10);
      puVar10 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
    }
    puVar10 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
    puVar10[0x10] = (short)param_1;
    *(undefined2 *)(param_3 + 4) = uVar18;
  } while (in_OV == '\0');
  puVar10 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
  unaff_r7 = 0xf0dc;
  puVar22 = (undefined1 *)register0x00000054;
  if (in_OV != '\0') goto LAB_0ca4ef20;
  goto FUN_0ca4eff0;
code_r0x0ca4f5e6:
  if (!(bool)in_OV) {
    *(ushort *)(iVar8 + -0xab) = (ushort)*(byte *)((int)puVar9 + 0x2f);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar12 = (uint)*(byte *)((int)puVar9 + 0x2f);
  *(undefined2 *)(uVar12 + 4) = uVar18;
  if ((bool)in_OV) {
    bVar3 = *(byte *)((int)puVar9 + 0x2f);
    *(undefined2 *)(puVar22 + 0x260) = uVar6;
    *(undefined2 *)(bVar3 + 4) = uVar18;
    if ((bool)in_CY && !(bool)in_ZR) {
      *(short *)((int)register0x00000054 + 0x2c0) = (short)param_4;
      param_1 = (uint *)(iVar8 << 6);
      uVar15 = (ushort)((int)unaff_r6 << 6);
      goto LAB_0ca4f6c8;
    }
    bVar3 = *(byte *)((int)puVar9 + 0x2f);
    uVar12 = (uint)*(byte *)(iVar8 + 0x1f);
    if ((bool)in_CY && !(bool)in_ZR) goto LAB_0ca4f548;
    bVar3 = *(byte *)((int)puVar9 + 0x2f);
    if (!(bool)in_CY || (bool)in_ZR) {
      uVar12 = (uint)*(byte *)((int)puVar9 + 0x2f);
      *(undefined2 *)(puVar22 + 0x260) = uVar6;
      *(undefined2 *)(uVar12 + 4) = uVar18;
      if (in_NG != in_OV) {
        bVar3 = *(byte *)((int)puVar9 + 0x2f);
        *puVar10 = uVar6;
        *(undefined2 *)(bVar3 + 4) = uVar18;
        if (in_NG != in_OV) {
          *(ushort *)param_1 = (ushort)bVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar15 = (ushort)*(byte *)((int)puVar9 + 0x2f);
LAB_0ca4f620:
        uVar12 = (uint)*(byte *)(iVar8 + 0x1f);
        if (!(bool)in_ZR && in_NG == in_OV) goto LAB_0ca4f6f8;
        puVar14 = (ushort *)0xaf;
        uRam000000b3 = uVar18;
        goto LAB_0ca4fbb0;
      }
      goto LAB_0ca4f5e0;
    }
    goto LAB_0ca4f598;
  }
  goto LAB_0ca4f5e0;
LAB_0ca4f810:
  while( true ) {
    puVar24 = puVar22;
    *(undefined2 *)(uVar12 + 4) = 0x7f;
    if (!bVar26 && bVar25 == (bool)in_OV) {
      *puVar10 = 0x7f;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(ushort *)(uVar12 + 4) = uVar15;
    puVar22 = puVar24 + -0x180;
    if (bVar26 || bVar25 != (bool)in_OV) break;
LAB_0ca4f7e0:
    while( true ) {
      *(short *)(uVar12 + 4) = (short)puVar17;
      puVar22 = puVar22 + -0xc0;
      do {
        bVar3 = *(byte *)(iVar20 + 0x1f);
        puVar17 = (undefined1 *)(uint)bVar3;
        if (!(bool)in_OV) goto LAB_0ca4f7b0;
        puVar21 = puVar22 + -0xc0;
        puVar23 = puVar22 + -0xc0;
        *(undefined2 *)(iVar8 + 4) = 0xfa10;
        puVar22 = puVar22 + -0xc0;
      } while (!(bool)in_OV);
      puVar10 = (undefined2 *)(iVar8 * 4);
      bVar25 = (int)puVar10 < 0;
      bVar26 = puVar10 == (undefined2 *)0x0;
      puVar10[2] = (ushort)bVar3;
      puVar22 = puVar23;
      if (bVar25 == (bool)in_OV) break;
LAB_0ca4f758:
      uVar18 = SUB42(puVar10,0);
      *(undefined2 *)(*(int *)(puVar21 + 0xb0) + 4) = uVar18;
      *(ushort *)(*(int *)(puVar21 + 0x1b0) + 4) = uVar15;
      uVar12 = *(uint *)(puVar21 + 0x1b0);
      *(undefined2 *)(uVar12 + 4) = uVar18;
      *(undefined2 *)(uVar12 + 4) = uVar18;
      puVar22 = puVar21 + -0x3c0;
      *(undefined2 *)(uVar12 + 4) = uVar18;
LAB_0ca4f7b0:
      iVar8 = *(int *)(puVar22 + 0x3f0);
      *(short *)(iVar8 + 4) = (short)(uVar12 >> 2);
      puVar17 = (undefined1 *)(uint)*(byte *)(*(int *)(puVar22 + 0x110) + 0x1f);
      iVar20 = *(int *)(puVar22 + 0x140);
    }
  }
  puVar17 = puVar24 + 0x140;
  *puVar10 = 0xfa10;
  puVar22 = puVar24 + -0x180;
  if (bVar26 || bVar25 != (bool)in_OV) goto LAB_0ca4f7e0;
  puVar10 = (undefined2 *)(puVar24 + 0x140);
  *puVar10 = 0xfa10;
  puVar22 = puVar24 + -0x180;
  if (!bVar26 && bVar25 == (bool)in_OV) {
    *puVar10 = (short)uVar12;
    software_interrupt(0xa0);
    puVar1 = (undefined2 *)(puVar24 + 0x140);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4fa10) is written */
                    /* WARNING: Read-only address (ram,0x0ca4fa10) is written */
    uRam0ca4fa10 = 0x7f;
    *puVar10 = (short)iVar20;
    *(short *)(uVar12 + 4) = (short)(uVar12 >> 0xe);
    uVar18 = (undefined2)(uVar12 >> 2);
    *(undefined2 *)(puVar24 + 0x144) = uVar18;
    sVar4 = (short)puVar1;
    *(short *)(uVar12 + 4) = sVar4;
    *(undefined2 *)(puVar24 + 0x144) = 0;
    uVar13 = uVar12 >> 2;
    *(undefined2 *)(puVar24 + 0x144) = uVar18;
    uVar15 = (ushort)(uVar12 >> 0x10);
    *(ushort *)(uVar13 + 4) = uVar15 >> 0xb;
    uVar18 = (undefined2)(uVar12 >> 4);
    *(undefined2 *)(puVar24 + 0x144) = uVar18;
    *(ushort *)(uVar13 + 4) = uVar15 >> 0xb;
    *(undefined2 *)(puVar24 + 0x144) = uVar18;
    *(undefined2 *)(uVar13 + 4) = 0;
    *(short *)(puVar24 + 0x144) = (short)(uVar12 >> 4);
    *(undefined2 *)(uVar13 + 4) = 0;
    *(undefined2 *)(puVar24 + 0x144) = 0;
    *(short *)(uVar13 + 4) = sVar4;
    *(undefined2 *)(uVar13 + 4) = 0;
    *(short *)(puVar24 + 0x144) = (short)((int)uVar13 >> 1);
    *(short *)(uVar13 + 4) = (short)((int)(puVar24 + 0x140) >> 1);
    *(short *)(puVar24 + 0x144) = (short)(uVar12 >> 4);
    *(short *)(uVar13 + 4) = (short)(iVar20 >> 3);
    *(short *)(puVar24 + 0x144) = (short)(uVar12 >> 4);
    *(short *)(uVar13 + 4) = (short)((int)puVar1 >> 5);
    *(short *)(uVar13 + 4) = sVar4;
    uVar18 = (undefined2)(iVar20 >> 6);
    *(undefined2 *)(uVar13 + 4) = uVar18;
    uVar6 = (undefined2)(uVar12 >> 4);
    *(undefined2 *)(puVar24 + 0x144) = uVar6;
    *(undefined2 *)(uVar13 + 4) = uVar18;
    psVar11 = (short *)(uVar12 >> 4);
    *(undefined2 *)(puVar24 + 0x144) = uVar6;
    *(short *)(puVar24 + 0x144) = (short)(uVar12 >> 6);
    sVar5 = (short)(iVar20 >> 0x13);
    psVar11[2] = sVar5;
    *(short *)(puVar24 + 0x144) = sVar5;
    psVar11[2] = (ushort)*(byte *)((uVar12 >> 6) + 0x1f);
    uVar13 = uVar12 >> 6;
    *(short *)(puVar24 + 0x144) = (short)uVar13;
    sVar5 = (short)(uVar15 >> 6) >> 2;
    *(short *)(puVar24 + 0x144) = sVar5;
    psVar11[2] = sVar4;
    psVar11[2] = sVar5;
    *(short *)(puVar24 + 0x144) = (short)(uVar15 >> 6) >> 2;
    psVar11[2] = (ushort)*(byte *)(uVar13 + 0x1f);
    uVar18 = (undefined2)(uVar12 >> 6);
    *(undefined2 *)(puVar24 + 0x144) = uVar18;
    psVar11[2] = (ushort)*(byte *)((uVar12 >> 6) + 0x1f);
    *(undefined2 *)((int)uVar13 >> 0x12) = uVar18;
    *(undefined2 *)(puVar24 + 0x144) = 0;
    *(short *)(puVar24 + 0x144) = (short)(uVar12 >> 6);
    *psVar11 = sVar4;
    *(undefined2 *)(puVar24 + 0x144) = 0x58;
    *(short *)(puVar24 + 0x144) = (short)(uVar12 >> 6);
    psVar11[2] = 0x50;
    psVar11[2] = sVar4;
    uVar18 = (undefined2)(uVar12 >> 6);
    *(undefined2 *)(puVar24 + 0x144) = uVar18;
    psVar11[2] = (ushort)*(byte *)((uVar12 >> 6) + 0x1f);
    psVar11[2] = 0x9c;
    *(undefined2 *)(puVar24 + 0x144) = uVar18;
    *(undefined2 *)(puVar24 + 0x144) = 0x34;
    *puVar1 = 0x9c;
    *puVar1 = 0x34;
    uRam00000034 = 0x9c;
    *(ushort *)(puVar24 + -0x15fc) = (ushort)bRam00000053;
    *(short *)(puVar24 + -0x15fc) = sVar4;
    sRam00000070 = (short)((uint)(puVar24 + -0x1600) >> 2);
    *puVar1 = 0x9c;
    psVar11 = (short *)(puVar24 + 0x1a8);
    *(undefined2 *)(puVar24 + -0x15fc) = 0x9c;
    *(short *)(puVar24 + -0x15fc) = (short)psVar11;
    *psVar11 = sRam00000070 + 0xb8;
    puVar14 = (ushort *)0x134;
    *psVar11 = (short)(puVar24 + -0x1900);
    *psVar11 = 0x134;
    unaff_r5 = puVar24 + -0x1868;
    *(undefined2 *)(puVar24 + -0x1864) = 0x134;
    puVar10 = (undefined2 *)((uint)unaff_r5 >> 2);
    *(short *)(puVar24 + -0x18c4) = (short)puVar10;
    *(short *)(puVar24 + -0x1864) = (short)psVar11;
    *(undefined2 *)(puVar24 + -0x1814) = 0x134;
    *(short *)(puVar24 + -0x1814) = sVar4 + 100;
    *(undefined2 *)(puVar24 + -0x1864) = 0x134;
    *(undefined2 *)(uint)*(byte *)((int)puVar10 + 0x1f) = 0x134;
    *(undefined2 *)(puVar24 + -0x1864) = 0x134;
    unaff_r6 = (uint *)(puVar24 + -0x19c0);
    *(short *)(puVar24 + -0x1864) = (short)unaff_r6;
    param_1 = (uint *)0x0;
    register0x00000054 = (BADSPACEBASE *)(puVar24 + -0x2100);
    *(undefined2 *)(*(byte *)((int)puVar10 + 0x1f) + 4) = 0;
    *puVar10 = 0x134;
LAB_0ca4fbb0:
    uVar18 = SUB42(param_1,0);
    *(undefined2 *)(unaff_r6 + 1) = uVar18;
    *(undefined2 *)(unaff_r5 + 4) = uVar18;
    *puVar14 = (ushort)unaff_r6;
    *puVar14 = (ushort)puVar14;
    *(ushort *)param_1 = (ushort)puVar14;
    *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x15f) + 4) = uVar18;
    puVar14[2] = (ushort)((uint)unaff_r5 >> 2);
                    /* WARNING: Could not recover jumptable at 0x0ca4fbe4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)register0x00000054 + -0x240))();
    return;
  }
  goto LAB_0ca4f810;
}


