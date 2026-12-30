// FUN_0ca3881c @ 0xca3881c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca388ae) */
/* WARNING: Removing unreachable block (ram,0x0ca388b6) */
/* WARNING: Removing unreachable block (ram,0x0ca388be) */
/* WARNING: Removing unreachable block (ram,0x0ca388c6) */

void FUN_0ca3881c(uint param_1,int *param_2,int *param_3)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *unaff_r4;
  uint unaff_r5;
  uint uVar9;
  int *unaff_r6;
  int *piVar10;
  int *unaff_r7;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int in_stack_00000008;
  undefined2 in_stack_00000014;
  
code_r0x0ca3881c:
  *unaff_r4 = unaff_r6;
  unaff_r4 = unaff_r4 + 1;
  *(ushort *)(param_2 + 8) = (ushort)*(byte *)((int)param_3 + 0x1e);
  *(short *)(param_3 + 1) = (short)unaff_r7;
  *unaff_r6 = (int)param_3;
  unaff_r6[1] = unaff_r5;
  unaff_r6[2] = (int)unaff_r6;
  bVar2 = *(byte *)((int)unaff_r7 + 0x1f);
  *unaff_r6 = (int)param_3;
  unaff_r6[1] = (uint)bVar2;
  unaff_r6[2] = (int)unaff_r7;
  piVar10 = unaff_r6 + 3;
  bVar2 = *(byte *)((int)param_3 + 0x1e);
  bVar3 = *(byte *)((int)unaff_r7 + 0x1f);
  *piVar10 = (int)param_3;
  unaff_r6[4] = (uint)bVar2;
  unaff_r6[5] = (int)unaff_r4;
  unaff_r6[6] = (uint)bVar3;
  unaff_r6[7] = (int)piVar10;
  unaff_r6[8] = (int)unaff_r7;
  *unaff_r7 = (int)param_3;
  unaff_r7[1] = (int)piVar10;
  unaff_r7 = unaff_r7 + 2;
  bVar2 = *(byte *)((int)param_3 + 0x1e);
  piVar5 = param_2;
  piVar6 = param_3;
  do {
    *unaff_r7 = (int)piVar6;
    unaff_r7[1] = (uint)bVar2;
    unaff_r7[2] = (int)unaff_r7;
    *unaff_r7 = (int)piVar6;
    unaff_r7[1] = (int)unaff_r4;
    unaff_r7[2] = (int)piVar10;
    unaff_r7[3] = (int)unaff_r7;
    *(short *)(piVar6 + 1) = (short)unaff_r7;
    puVar13 = (undefined4 *)(param_1 + 4);
    param_1 = param_1 + 8;
    *(short *)(piVar6 + 1) = (short)*puVar13;
    piVar6 = (int *)*piVar5;
    param_2 = piVar5 + 4;
    do {
      iVar7 = *piVar6;
      iVar11 = piVar6[2];
      bVar2 = *(byte *)(iVar7 + 0x1e);
      *(ushort *)(piVar5 + 0xc) = (ushort)bVar2;
      *(short *)(iVar7 + 4) = (short)iVar11;
      iVar7 = *(int *)(uint)bVar2;
      iVar8 = ((int *)(uint)bVar2)[1] * 0x400;
      *(short *)(iVar7 + 4) = (short)iVar11;
      iVar11 = *(int *)(iVar8 + 4);
      uVar12 = *(undefined4 *)(iVar8 + 0xc);
      *(ushort *)(piVar5 + 0xc) = (ushort)*(byte *)(iVar7 + 0x1e);
      uVar4 = (undefined2)uVar12;
      *(undefined2 *)(iVar7 + 4) = uVar4;
      *(undefined2 *)(iVar7 + 4) = uVar4;
      puVar13 = (undefined4 *)(*(int *)(iVar11 + 8) * 0x400);
      *(short *)(iVar7 + 4) = (short)puVar13;
      piVar6 = (int *)*puVar13;
      unaff_r4 = (undefined4 *)puVar13[2];
      piVar10 = (int *)puVar13[4];
      unaff_r7 = puVar13 + 5;
      uVar9 = (uint)*(byte *)((int)puVar13 + 0x33);
      uVar4 = SUB42(unaff_r7,0);
      if (puVar13[3] == 0x88) {
        param_3 = (int *)((int)piVar6 + 0xab);
        *(undefined2 *)((int)piVar6 + 0xaf) = uVar4;
        if ((int)param_3 < 0 == SCARRY4((int)piVar6,0xab)) {
          *(short *)param_2 = (short)param_1;
          *(undefined2 *)((int)piVar6 + 0xaf) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        unaff_r6 = (int *)(uVar9 - 6);
        *(undefined2 *)((int)piVar6 + 0xaf) = uVar4;
        if (unaff_r6 == (int *)0x0 || uVar9 < 6) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0x8c,0xca388dc);
          (*pcVar1)();
        }
        unaff_r5 = (uint)*(byte *)((int)puVar13 + 0x33);
        goto code_r0x0ca3881c;
      }
    } while (uVar9 == 0x8c);
    bVar2 = *(byte *)((int)piVar6 + 0x1e);
    *(short *)param_2 = (short)param_1;
    *(undefined2 *)(piVar6 + 1) = uVar4;
    if (uVar9 < 0x8c) {
      *(ushort *)(piVar5 + 0xc) = (ushort)bVar2;
      *(undefined2 *)(piVar6 + 1) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(undefined2 *)(piVar6 + 1) = uVar4;
    param_1 = (uint)(short)((ushort)((param_1 & 0xff) << 8) | (ushort)(param_1 >> 8) & 0xff);
    bVar2 = *(byte *)((int)piVar6 + 0x1e);
    *(ushort *)(piVar5 + 0xc) = (ushort)bVar2;
    *(undefined2 *)(piVar6 + 1) = uVar4;
    piVar5 = param_2;
    if (param_1 == 0) {
      *(undefined2 *)(piVar6 + 1) = uVar4;
      *(undefined2 *)(piVar6 + 1) = uVar4;
      *(undefined2 *)(in_stack_00000008 + 4) = in_stack_00000014;
      return;
    }
  } while( true );
}


