// FUN_0ca3876c @ 0xca3876c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca388ae) */
/* WARNING: Removing unreachable block (ram,0x0ca388b6) */
/* WARNING: Removing unreachable block (ram,0x0ca388be) */
/* WARNING: Removing unreachable block (ram,0x0ca388c6) */

void FUN_0ca3876c(uint param_1,int *param_2,int *param_3)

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
  uint uVar9;
  int *unaff_r6;
  int *unaff_r7;
  int iVar10;
  undefined4 uVar11;
  undefined4 in_lr;
  undefined4 *puVar12;
  int in_stack_00000008;
  undefined4 in_stack_00000014;
  undefined1 auStack_10 [12];
  
  if (param_1 != 0) {
    *(short *)(param_2 + 8) = (short)param_1;
  }
  uVar4 = SUB42(unaff_r7,0);
  *(undefined2 *)(param_3 + 1) = uVar4;
  if (param_1 == 0) {
LAB_0ca3878a:
    *(undefined2 *)(param_3 + 1) = uVar4;
    if (unaff_r4 == (undefined4 *)0x0) goto LAB_0ca387c4;
    param_1 = (uint)(char)param_3;
    *(short *)(param_2 + 8) = (short)(char)param_3;
    *(undefined2 *)(param_3 + 1) = uVar4;
    unaff_r4 = (undefined4 *)((uint)unaff_r6 & 0xffff);
  }
  else if (param_1 != 0) {
    *(ushort *)(param_2 + 8) = (ushort)*(byte *)((int)param_3 + 0x1e);
    goto LAB_0ca3878a;
  }
  piVar6 = param_3;
  if (unaff_r4 == (undefined4 *)0x0) goto LAB_0ca387ee;
  if (param_1 == 0) goto LAB_0ca38828;
  bVar2 = *(byte *)((int)param_3 + 0x1e);
  bVar3 = *(byte *)((int)unaff_r7 + 0x1f);
  if (param_1 == 0) {
    do {
      *unaff_r6 = (int)piVar6;
      unaff_r6[1] = (uint)bVar2;
      unaff_r6[2] = (int)unaff_r4;
      unaff_r6[3] = (uint)bVar3;
      unaff_r6[4] = (int)unaff_r6;
      unaff_r6[5] = (int)unaff_r7;
      *unaff_r7 = (int)piVar6;
      unaff_r7[1] = (int)unaff_r6;
      unaff_r7 = unaff_r7 + 2;
      bVar2 = *(byte *)((int)piVar6 + 0x1e);
      piVar5 = param_2;
LAB_0ca38844:
      *unaff_r7 = (int)piVar6;
      unaff_r7[1] = (uint)bVar2;
      unaff_r7[2] = (int)unaff_r7;
      *unaff_r7 = (int)piVar6;
      unaff_r7[1] = (int)unaff_r4;
      unaff_r7[2] = (int)unaff_r6;
      unaff_r7[3] = (int)unaff_r7;
      *(short *)(piVar6 + 1) = (short)unaff_r7;
      puVar12 = (undefined4 *)(param_1 + 4);
      param_1 = param_1 + 8;
      *(short *)(piVar6 + 1) = (short)*puVar12;
      piVar6 = (int *)*piVar5;
      param_2 = piVar5 + 4;
      while( true ) {
        iVar7 = *piVar6;
        iVar10 = piVar6[2];
        bVar2 = *(byte *)(iVar7 + 0x1e);
        *(ushort *)(piVar5 + 0xc) = (ushort)bVar2;
        *(short *)(iVar7 + 4) = (short)iVar10;
        iVar7 = *(int *)(uint)bVar2;
        iVar8 = ((int *)(uint)bVar2)[1] * 0x400;
        *(short *)(iVar7 + 4) = (short)iVar10;
        iVar10 = *(int *)(iVar8 + 4);
        uVar11 = *(undefined4 *)(iVar8 + 0xc);
        *(ushort *)(piVar5 + 0xc) = (ushort)*(byte *)(iVar7 + 0x1e);
        uVar4 = (undefined2)uVar11;
        *(undefined2 *)(iVar7 + 4) = uVar4;
        *(undefined2 *)(iVar7 + 4) = uVar4;
        puVar12 = (undefined4 *)(*(int *)(iVar10 + 8) * 0x400);
        *(short *)(iVar7 + 4) = (short)puVar12;
        piVar6 = (int *)*puVar12;
        unaff_r4 = (undefined4 *)puVar12[2];
        unaff_r6 = (int *)puVar12[4];
        unaff_r7 = puVar12 + 5;
        uVar9 = (uint)*(byte *)((int)puVar12 + 0x33);
        uVar4 = SUB42(unaff_r7,0);
        if (puVar12[3] == 0x88) break;
        if (uVar9 != 0x8c) goto code_r0x0ca3889e;
      }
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
      bVar2 = *(byte *)((int)puVar12 + 0x33);
      *unaff_r4 = unaff_r6;
      unaff_r4 = unaff_r4 + 1;
      *(ushort *)(piVar5 + 0xc) = (ushort)*(byte *)((int)piVar6 + 0xc9);
      *(undefined2 *)((int)piVar6 + 0xaf) = uVar4;
      *unaff_r6 = (int)param_3;
      *(uint *)(uVar9 - 2) = (uint)bVar2;
      *(int **)(uVar9 + 2) = unaff_r6;
LAB_0ca38828:
      bVar2 = *(byte *)((int)unaff_r7 + 0x1f);
      *unaff_r6 = (int)param_3;
      unaff_r6[1] = (uint)bVar2;
      unaff_r6[2] = (int)unaff_r7;
      unaff_r6 = unaff_r6 + 3;
      bVar2 = *(byte *)((int)param_3 + 0x1e);
      bVar3 = *(byte *)((int)unaff_r7 + 0x1f);
      piVar6 = param_3;
    } while( true );
  }
  register0x00000054 = (BADSPACEBASE *)auStack_10;
LAB_0ca387c4:
  *(int **)((int)register0x00000054 + -4) = unaff_r7;
  *(int **)((int)register0x00000054 + -8) = unaff_r6;
  *(undefined4 **)((int)register0x00000054 + -0xc) = unaff_r4;
  *(int **)((int)register0x00000054 + -0x10) = param_3;
  bVar2 = *(byte *)((int)unaff_r7 + 0x1f);
  *(undefined4 *)((int)register0x00000054 + -0x14) = in_lr;
  *(int **)((int)register0x00000054 + -0x18) = unaff_r6;
  *(uint *)((int)register0x00000054 + -0x1c) = (uint)bVar2;
  *(undefined2 *)(param_3 + 1) = uVar4;
  *(undefined4 *)((int)register0x00000054 + -0x20) = in_lr;
  *(int **)((int)register0x00000054 + -0x24) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0x28) = (uint)bVar2;
  *(undefined4 **)((int)register0x00000054 + -0x2c) = unaff_r4;
  *(int **)((int)register0x00000054 + -0x30) = param_3;
  *(undefined2 *)(param_3 + 1) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
code_r0x0ca3889e:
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
LAB_0ca387ee:
  bVar2 = *(byte *)((int)piVar6 + 0x1e);
  *(ushort *)(param_2 + 8) = (ushort)bVar2;
  uVar4 = SUB42(unaff_r7,0);
  *(undefined2 *)(piVar6 + 1) = uVar4;
  piVar5 = param_2;
  if (param_1 == 0) {
    *(undefined2 *)(piVar6 + 1) = uVar4;
    *(undefined2 *)(piVar6 + 1) = uVar4;
    *(short *)(in_stack_00000008 + 4) = (short)in_stack_00000014;
    return;
  }
  goto LAB_0ca38844;
}


