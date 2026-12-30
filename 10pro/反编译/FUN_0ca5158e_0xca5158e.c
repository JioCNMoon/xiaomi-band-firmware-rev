// FUN_0ca5158e @ 0xca5158e  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined2 FUN_0ca5158e(undefined2 param_1,int param_2,int param_3,undefined2 param_4,int param_5)

{
  code *pcVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  undefined2 uVar5;
  bool bVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  uint *puVar11;
  int unaff_r5;
  uint *puVar12;
  ushort uVar13;
  int *piVar14;
  uint *puVar15;
  uint uVar16;
  char in_OV;
  int in_stack_000002d0;
  byte in_stack_0000030f;
  int in_stack_000003a0;
  int iStack_20;
  
  *(undefined2 *)(param_2 + 0x20) = param_1;
  *(ushort *)(param_3 + 4) = (ushort)*(byte *)(param_2 + 0x1f);
  *(undefined2 *)(param_2 + 0x20) = param_4;
  *(ushort *)(param_5 + 4) = (ushort)*(byte *)(param_2 + 0x1f);
  *(short *)(in_stack_000003a0 + 4) = (short)(unaff_r5 << 10);
  *(ushort *)(in_stack_000003a0 + 4) = (ushort)*(byte *)(param_2 + 0x1f);
  *(undefined2 *)(in_stack_000003a0 + 4) = 0;
  *(short *)(param_2 + 0x20) = (short)(in_stack_000002d0 << 10);
  *(ushort *)(in_stack_000003a0 + 4) = (ushort)*(byte *)(param_2 + 0x1f);
  *(ushort *)(in_stack_000003a0 + 4) = (ushort)*(byte *)(param_2 + 0x1f);
  *(undefined2 *)(param_2 + 0x20) = 0x19a8;
  *(ushort *)(in_stack_000003a0 + 4) = (ushort)*(byte *)(param_2 + 0x1f);
  *(ushort *)(in_stack_000003a0 + 4) = (ushort)*(byte *)(param_2 + 0x1f);
  *(ushort *)(in_stack_000003a0 + 4) = (ushort)*(byte *)(param_2 + 0x1f);
  *(undefined2 *)(param_2 + 0x20) = 0x19a8;
  *(ushort *)(in_stack_000003a0 + 4) = (ushort)*(byte *)(param_2 + 0x1f);
  uVar5 = *(undefined2 *)(*(byte *)(param_2 + 0x1f) + 0x2e);
  *(ushort *)(in_stack_000003a0 + 4) = (ushort)*(byte *)(param_2 + 0x1f);
  *(undefined2 *)(param_2 + 0x20) = uVar5;
  *(ushort *)(in_stack_000003a0 + 4) = (ushort)*(byte *)(param_2 + 0x1f);
  *(ushort *)(in_stack_000003a0 + 4) = (ushort)*(byte *)(param_2 + 0x1f);
  piVar8 = (int *)&stack0x000002f0;
  *(ushort *)(in_stack_000003a0 + 4) = (ushort)in_stack_0000030f;
  *(ushort *)(in_stack_000003a0 + 4) = (ushort)in_stack_0000030f;
  puVar15 = (uint *)&stack0x00000350;
  cVar2 = *(char *)(in_stack_0000030f + 0x1f);
  if (cVar2 == '\0') {
    *(ushort *)(in_stack_000003a0 + 4) = (ushort)in_stack_0000030f;
    return *(undefined2 *)(iStack_20 + 0x2e);
  }
  piVar10 = (int *)0x67600000;
  *(ushort *)(in_stack_000003a0 + 4) = (ushort)in_stack_0000030f;
  puVar12 = (uint *)0x94676000;
  *(ushort *)(in_stack_000003a0 + 4) = (ushort)in_stack_0000030f;
  if (cVar2 != '\0') {
    *(ushort *)(in_stack_000003a0 + 4) = (ushort)in_stack_0000030f;
    uVar13 = (ushort)in_stack_0000030f;
LAB_0ca516c8:
    *(ushort *)(in_stack_000003a0 + 4) = uVar13;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    *piVar10 = in_stack_000003a0;
    piVar10[1] = (int)puVar12;
    piVar10[2] = (uint)in_stack_0000030f;
    bVar3 = *(byte *)((int)piVar8 + 0x1f);
    *(short *)(piVar8 + 8) = (short)(piVar10 + 3);
    *(ushort *)(in_stack_000003a0 + 4) = (ushort)bVar3;
    piVar10[3] = (int)puVar12;
    piVar10[4] = (int)puVar15;
    piVar10[5] = (uint)bVar3;
    bVar3 = *(byte *)((int)piVar8 + 0x1f);
    puVar11 = (uint *)(uint)*(byte *)(bVar3 + 0x1f);
    *puVar11 = (uint)puVar15;
    puVar11[1] = (uint)bVar3;
    bVar3 = *(byte *)((int)piVar8 + 0x1f);
    *puVar12 = (uint)*(byte *)(bVar3 + 0x1f);
    puVar12[1] = (uint)bVar3;
    puVar11 = puVar12 + 2;
    bVar3 = *(byte *)((int)piVar8 + 0x1f);
    piVar7 = (int *)(uint)*(ushort *)(bVar3 + 0x2c);
    *puVar11 = (uint)puVar11;
    puVar12[3] = (uint)bVar3;
    bVar3 = *(byte *)((int)piVar8 + 0x1f);
    bVar4 = *(byte *)(bVar3 + 0x1f);
    *puVar11 = (uint)puVar11;
    puVar12[3] = (uint)puVar15;
    puVar12[4] = (uint)bVar3;
    *(short *)(piVar8 + 8) = (short)(piVar10 + 6);
    *(ushort *)(in_stack_000003a0 + 4) = (ushort)*(byte *)((int)piVar8 + 0x1f);
    *puVar15 = (uint)bVar4;
    puVar15[1] = (uint)puVar15;
    piVar14 = (int *)(uint)*(byte *)((int)piVar8 + 0x1f);
    *(ushort *)(in_stack_000003a0 + 4) = (ushort)*(byte *)((int)piVar8 + 0x1f);
    *piVar14 = in_stack_000003a0;
    piVar14[1] = (int)(piVar10 + 6);
    piVar14[2] = (int)puVar11;
    *(ushort *)(in_stack_000003a0 + 4) = (ushort)*(byte *)((int)piVar8 + 0x1f);
    iVar9 = *piVar7;
    *(short *)(piVar8 + 8) = (short)piVar7[1];
    *(ushort *)(iVar9 + 4) = (ushort)*(byte *)((int)piVar8 + 0x1f);
    puVar12 = puVar11;
LAB_0ca51770:
    piVar7 = piVar8;
    piVar10 = (int *)*piVar7;
    iVar9 = piVar7[1];
    piVar8 = piVar7 + 4;
    puVar12 = (uint *)((int)puVar12 << 2);
    *(ushort *)(piVar10 + 1) = (ushort)*(byte *)((int)piVar7 + 0x2f);
    in_stack_000003a0 = *piVar10;
    do {
      puVar15 = (uint *)((int)puVar12 << 10);
      *(short *)(in_stack_000003a0 + 4) = (short)puVar15;
      iVar9 = *(int *)(iVar9 + 8);
      in_stack_000003a0 = *(int *)(iVar9 + 0xc);
      puVar12 = *(uint **)(iVar9 + 0x14);
      piVar10 = (int *)**(undefined4 **)(iVar9 + 0x18);
      bVar3 = *(byte *)((int)piVar7 + 0x2f);
      do {
        bVar6 = puVar15 == (uint *)0x0;
        *(ushort *)(in_stack_000003a0 + 4) = (ushort)bVar3;
        puVar15 = (uint *)&stack0x000002a0;
        *(ushort *)(in_stack_000003a0 + 4) = (ushort)*(byte *)((int)piVar7 + 0x2f);
        if (bVar6) goto LAB_0ca517f0;
        bVar6 = ((uint)puVar12 & 0x4000000) != 0;
        *(ushort *)(in_stack_000003a0 + 4) = (ushort)*(byte *)((int)piVar7 + 0x2f);
        if (bVar6) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (bVar6) goto LAB_0ca51770;
        bVar3 = *(byte *)((int)piVar7 + 0x2f);
        puVar15 = (uint *)((int)puVar12 << 6);
        *(ushort *)(in_stack_000003a0 + 4) = (ushort)bVar3;
        if ((int)puVar15 < 0) {
          *(ushort *)(in_stack_000003a0 + 4) = (ushort)bVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        bVar3 = *(byte *)((int)piVar7 + 0x2f);
      } while ((int)puVar15 < 0);
      iVar9 = (int)puVar12 << 6;
      *(ushort *)(in_stack_000003a0 + 4) = (ushort)*(byte *)((int)piVar7 + 0x2f);
    } while (-1 < iVar9);
    bVar3 = *(byte *)((int)piVar7 + 0x2f);
    piVar10 = (int *)((int)puVar12 << 10);
    *(ushort *)(in_stack_000003a0 + 4) = (ushort)bVar3;
    if (in_OV != '\0') {
      *(ushort *)(in_stack_000003a0 + 4) = (ushort)bVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
LAB_0ca517f0:
    if (in_OV == '\0') {
      software_interrupt(100);
      uVar13 = (ushort)((uint)puVar12 >> 10);
      *(ushort *)(in_stack_000003a0 + 4) = uVar13;
      goto LAB_0ca516c8;
    }
    uVar16 = (uint)*(byte *)((int)piVar7 + 0x2f);
    do {
      *(short *)(in_stack_000003a0 + 4) = (short)uVar16;
      if (((uint)puVar12 & 0x40000) != 0 && ((uint)puVar12 & 0x3ffff) != 0) {
        *(short *)(piVar7 + 0xc) = (short)piVar10;
        *(short *)(in_stack_000003a0 + 4) = (short)uVar16;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar16 = (int)puVar12 << 0x12;
      *(undefined2 *)(in_stack_000003a0 + 4) = 0;
    } while (uVar16 != 0 && (int)uVar16 < 0 == (bool)in_OV);
    bVar3 = *(byte *)(*(byte *)((int)piVar7 + 0x2f) + 0x1f);
    if (uVar16 != 0 && (int)uVar16 < 0 == (bool)in_OV) {
      *(ushort *)(in_stack_000003a0 + 4) = (ushort)*(byte *)((int)piVar7 + 0x2f);
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0x34,0xca51814);
      (*pcVar1)();
    }
    *(short *)(in_stack_000003a0 + 4) = (short)((uint)puVar12 >> 2);
    *piVar10 = (int)piVar10;
    piVar10[1] = (uint)bVar3;
    piVar10[2] = (int)puVar15;
    bVar3 = *(byte *)((int)piVar7 + 0x2f);
    *(short *)(piVar7 + 0xc) = (short)piVar10;
    *(ushort *)(in_stack_000003a0 + 4) = (ushort)bVar3;
    *piVar10 = in_stack_000003a0;
    piVar10[1] = (uint)bVar3;
    piVar10 = piVar10 + 2;
    in_stack_0000030f = *(byte *)((int)piVar7 + 0x2f);
  } while( true );
}


