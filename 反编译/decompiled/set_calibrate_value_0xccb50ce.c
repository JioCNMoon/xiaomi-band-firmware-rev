/* set_calibrate_value @ 0xccb50ce */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_calibrate_value(int param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  int unaff_r4;
  uint uVar12;
  int unaff_r6;
  uint uVar13;
  undefined4 uVar14;
  int in_stack_000000f8;
  ushort in_stack_00000262;
  undefined1 auStack_18 [24];
  
  iVar7 = _DAT_0ccb524c;
  uVar12 = (uint)*(ushort *)(unaff_r4 + 0x3a);
  *(short *)(param_3 + 0x2c) = (short)unaff_r6;
  piVar8 = (int *)(param_3 * param_3);
  *piVar8 = param_1;
  piVar8[1] = iVar7;
  piVar8[2] = unaff_r4;
  piVar8[3] = uVar12;
  piVar8[4] = unaff_r6;
  *(undefined1 *)(iVar7 + 0x16) = param_4;
  uVar13 = 0xccb523c;
  puVar11 = &stack0x00000214;
  if (param_1 != 0) {
    iVar10 = *(int *)(unaff_r4 + 0x2c);
    iVar7 = *(int *)(uVar12 + 100);
    *(undefined1 *)((int)piVar8 + 0x15) = *(undefined1 *)(uVar12 + 0x1c);
    iVar9 = *(int *)(iVar7 + 0x18);
    *(char *)(iVar10 + 0x12) = (char)iVar7;
    bVar1 = *(byte *)(param_1 + 10);
    *(short *)(iVar9 + 0x34) = (short)&stack0x00000248;
    uVar2 = *(ushort *)(bVar1 + 0x12);
    uVar12 = (uint)uVar2;
    uVar3 = *(ushort *)(param_1 + 0x14);
    uVar13 = (uint)in_stack_00000262;
    *(uint *)(uVar12 + 0x14) = (uint)uVar3;
    *(char *)(uVar3 + 0x12) = (char)uVar2;
    register0x00000054 = (BADSPACEBASE *)auStack_18;
    cVar4 = *(char *)(*(byte *)(iVar9 + 9) + uVar13);
    *(uint *)(in_stack_000000f8 + 0x44) = uVar13;
    *(short *)(uVar13 + 10) = (short)cVar4;
    iVar7 = 0xccb5384;
    uRam0ccb5320 = 0xccb5384;
    puVar11 = puRam0ccb5364;
  }
  puVar5 = *(undefined4 **)((int)register0x00000054 + 0x288);
  iVar7 = *(int *)(iVar7 + 0x48);
  *(char *)((byte)puVar11[0xe] + 0x1d) = (char)puVar5;
  *(short *)(uVar13 + 0x3a) = (short)puVar5;
  uVar14 = *(undefined4 *)((int)register0x00000054 + 0x208);
  *(undefined1 *)(*(byte *)(iVar7 + 10) + 0x16) = 4;
  iVar9 = *(int *)(uVar12 + 0x14);
  *(short *)(iVar7 + 0x24) = (short)puVar5;
  *(char *)(iVar9 + 0x19) = (char)*(undefined2 *)(iVar7 + 0x24);
  puVar6 = (undefined4 *)*puVar5;
  iVar7 = puVar5[1];
  iVar10 = puVar5[5];
  *(short *)(puVar5[3] + 0x2a) = (short)uVar14;
  piVar8 = (int *)(uint)*(byte *)(iVar10 + 0x16);
  *puVar6 = 0xccb5514;
  puVar6[1] = 0xccb540c;
  puVar6[2] = iVar9;
  puVar6[3] = piVar8;
  *(int **)((int)register0x00000054 + 0x20c) = piVar8;
  *(undefined2 *)(iVar7 + 4) = *(undefined2 *)((int)piVar8 + 2);
  *(char *)(*piVar8 + 0x16) = (char)piVar8[2];
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

