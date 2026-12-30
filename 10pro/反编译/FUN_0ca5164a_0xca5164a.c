// FUN_0ca5164a @ 0xca5164a  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined2 FUN_0ca5164a(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  int unaff_r5;
  uint *puVar11;
  ushort uVar12;
  int *piVar13;
  uint *puVar14;
  uint uVar15;
  char in_OV;
  byte in_stack_0000030f;
  int iStack_20;
  
  piVar7 = (int *)&stack0x000002f0;
  *(ushort *)(param_3 + 4) = (ushort)in_stack_0000030f;
  *(ushort *)(param_3 + 4) = (ushort)in_stack_0000030f;
  puVar14 = (uint *)&stack0x00000350;
  cVar2 = *(char *)(in_stack_0000030f + 0x1f);
  if (cVar2 == '\0') {
    *(ushort *)(param_3 + 4) = (ushort)in_stack_0000030f;
    return *(undefined2 *)(iStack_20 + 0x2e);
  }
  piVar9 = (int *)(unaff_r5 << 0x12);
  *(ushort *)(param_3 + 4) = (ushort)in_stack_0000030f;
  puVar11 = (uint *)(unaff_r5 << 10);
  *(ushort *)(param_3 + 4) = (ushort)in_stack_0000030f;
  if (cVar2 != '\0') {
    *(ushort *)(param_3 + 4) = (ushort)in_stack_0000030f;
    uVar12 = (ushort)in_stack_0000030f;
LAB_0ca516c8:
    *(ushort *)(param_3 + 4) = uVar12;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    *piVar9 = param_3;
    piVar9[1] = (int)puVar11;
    piVar9[2] = (uint)in_stack_0000030f;
    bVar3 = *(byte *)((int)piVar7 + 0x1f);
    *(short *)(piVar7 + 8) = (short)(piVar9 + 3);
    *(ushort *)(param_3 + 4) = (ushort)bVar3;
    piVar9[3] = (int)puVar11;
    piVar9[4] = (int)puVar14;
    piVar9[5] = (uint)bVar3;
    bVar3 = *(byte *)((int)piVar7 + 0x1f);
    puVar10 = (uint *)(uint)*(byte *)(bVar3 + 0x1f);
    *puVar10 = (uint)puVar14;
    puVar10[1] = (uint)bVar3;
    bVar3 = *(byte *)((int)piVar7 + 0x1f);
    *puVar11 = (uint)*(byte *)(bVar3 + 0x1f);
    puVar11[1] = (uint)bVar3;
    puVar10 = puVar11 + 2;
    bVar3 = *(byte *)((int)piVar7 + 0x1f);
    piVar6 = (int *)(uint)*(ushort *)(bVar3 + 0x2c);
    *puVar10 = (uint)puVar10;
    puVar11[3] = (uint)bVar3;
    bVar3 = *(byte *)((int)piVar7 + 0x1f);
    bVar4 = *(byte *)(bVar3 + 0x1f);
    *puVar10 = (uint)puVar10;
    puVar11[3] = (uint)puVar14;
    puVar11[4] = (uint)bVar3;
    *(short *)(piVar7 + 8) = (short)(piVar9 + 6);
    *(ushort *)(param_3 + 4) = (ushort)*(byte *)((int)piVar7 + 0x1f);
    *puVar14 = (uint)bVar4;
    puVar14[1] = (uint)puVar14;
    piVar13 = (int *)(uint)*(byte *)((int)piVar7 + 0x1f);
    *(ushort *)(param_3 + 4) = (ushort)*(byte *)((int)piVar7 + 0x1f);
    *piVar13 = param_3;
    piVar13[1] = (int)(piVar9 + 6);
    piVar13[2] = (int)puVar10;
    *(ushort *)(param_3 + 4) = (ushort)*(byte *)((int)piVar7 + 0x1f);
    iVar8 = *piVar6;
    *(short *)(piVar7 + 8) = (short)piVar6[1];
    *(ushort *)(iVar8 + 4) = (ushort)*(byte *)((int)piVar7 + 0x1f);
    puVar11 = puVar10;
LAB_0ca51770:
    piVar6 = piVar7;
    piVar9 = (int *)*piVar6;
    iVar8 = piVar6[1];
    piVar7 = piVar6 + 4;
    puVar11 = (uint *)((int)puVar11 << 2);
    *(ushort *)(piVar9 + 1) = (ushort)*(byte *)((int)piVar6 + 0x2f);
    param_3 = *piVar9;
    do {
      puVar14 = (uint *)((int)puVar11 << 10);
      *(short *)(param_3 + 4) = (short)puVar14;
      iVar8 = *(int *)(iVar8 + 8);
      param_3 = *(int *)(iVar8 + 0xc);
      puVar11 = *(uint **)(iVar8 + 0x14);
      piVar9 = (int *)**(undefined4 **)(iVar8 + 0x18);
      bVar3 = *(byte *)((int)piVar6 + 0x2f);
      do {
        bVar5 = puVar14 == (uint *)0x0;
        *(ushort *)(param_3 + 4) = (ushort)bVar3;
        puVar14 = (uint *)&stack0x000002a0;
        *(ushort *)(param_3 + 4) = (ushort)*(byte *)((int)piVar6 + 0x2f);
        if (bVar5) goto LAB_0ca517f0;
        bVar5 = ((uint)puVar11 & 0x4000000) != 0;
        *(ushort *)(param_3 + 4) = (ushort)*(byte *)((int)piVar6 + 0x2f);
        if (bVar5) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (bVar5) goto LAB_0ca51770;
        bVar3 = *(byte *)((int)piVar6 + 0x2f);
        puVar14 = (uint *)((int)puVar11 << 6);
        *(ushort *)(param_3 + 4) = (ushort)bVar3;
        if ((int)puVar14 < 0) {
          *(ushort *)(param_3 + 4) = (ushort)bVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        bVar3 = *(byte *)((int)piVar6 + 0x2f);
      } while ((int)puVar14 < 0);
      iVar8 = (int)puVar11 << 6;
      *(ushort *)(param_3 + 4) = (ushort)*(byte *)((int)piVar6 + 0x2f);
    } while (-1 < iVar8);
    bVar3 = *(byte *)((int)piVar6 + 0x2f);
    piVar9 = (int *)((int)puVar11 << 10);
    *(ushort *)(param_3 + 4) = (ushort)bVar3;
    if (in_OV != '\0') {
      *(ushort *)(param_3 + 4) = (ushort)bVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
LAB_0ca517f0:
    if (in_OV == '\0') {
      software_interrupt(100);
      uVar12 = (ushort)((uint)puVar11 >> 10);
      *(ushort *)(param_3 + 4) = uVar12;
      goto LAB_0ca516c8;
    }
    uVar15 = (uint)*(byte *)((int)piVar6 + 0x2f);
    do {
      *(short *)(param_3 + 4) = (short)uVar15;
      if (((uint)puVar11 & 0x40000) != 0 && ((uint)puVar11 & 0x3ffff) != 0) {
        *(short *)(piVar6 + 0xc) = (short)piVar9;
        *(short *)(param_3 + 4) = (short)uVar15;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar15 = (int)puVar11 << 0x12;
      *(undefined2 *)(param_3 + 4) = 0;
    } while (uVar15 != 0 && (int)uVar15 < 0 == (bool)in_OV);
    bVar3 = *(byte *)(*(byte *)((int)piVar6 + 0x2f) + 0x1f);
    if (uVar15 != 0 && (int)uVar15 < 0 == (bool)in_OV) {
      *(ushort *)(param_3 + 4) = (ushort)*(byte *)((int)piVar6 + 0x2f);
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0x34,0xca51814);
      (*pcVar1)();
    }
    *(short *)(param_3 + 4) = (short)((uint)puVar11 >> 2);
    *piVar9 = (int)piVar9;
    piVar9[1] = (uint)bVar3;
    piVar9[2] = (int)puVar14;
    bVar3 = *(byte *)((int)piVar6 + 0x2f);
    *(short *)(piVar6 + 0xc) = (short)piVar9;
    *(ushort *)(param_3 + 4) = (ushort)bVar3;
    *piVar9 = param_3;
    piVar9[1] = (uint)bVar3;
    piVar9 = piVar9 + 2;
    in_stack_0000030f = *(byte *)((int)piVar6 + 0x2f);
  } while( true );
}


