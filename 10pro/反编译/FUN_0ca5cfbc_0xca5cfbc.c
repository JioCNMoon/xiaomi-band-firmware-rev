// FUN_0ca5cfbc @ 0xca5cfbc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca5cfbc(undefined4 param_1,undefined2 *param_2,int param_3,undefined2 param_4)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  uint *puVar9;
  int unaff_r5;
  uint uVar10;
  undefined4 *puVar11;
  undefined2 unaff_r7;
  int iVar12;
  undefined4 *puVar13;
  undefined1 *unaff_r8;
  undefined2 in_stack_0000006c;
  int in_stack_00000070;
  undefined2 in_stack_00000080;
  
  bVar1 = *(byte *)(*(byte *)(unaff_r5 + 0x1f) + 0x1f);
  param_2[0x10] = param_4;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f);
  param_2[0x10] = param_4;
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f) + 0x1f) + 0x1f);
  param_2[0x10] = param_2[0x19];
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  param_2[0x10] = param_4;
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f) + 0x1f);
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f) + 0x1f);
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f);
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  uRam0ca5d450 = SUB42(param_2,0);
  param_2[0x10] = uRam0ca5d450;
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *param_2 = uRam0ca5d450;
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f) + 0x1f);
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *param_2 = uRam0ca5d450;
  *(undefined2 *)(param_3 + 4) = 0;
  iVar12 = (int)(uint)*(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f) >> 2;
  uRam0ca5d364 = (undefined2)iVar12;
  *(undefined2 *)(param_3 + 4) = uRam0ca5d364;
  *(undefined2 *)(param_3 + 4) = uRam0ca5d364;
                    /* WARNING: Read-only address (ram,0x0ca5d450) is written */
  *(undefined2 *)(param_3 + 4) = uRam0ca5d364;
  iVar5 = 0xca5d360;
                    /* WARNING: Read-only address (ram,0x0ca5d364) is written */
                    /* WARNING: Read-only address (ram,0x0ca5d364) is written */
  iVar6 = 0;
  puVar4 = (undefined2 *)0xca5d478;
  do {
    puVar4[0x10] = (short)iVar6;
    uVar2 = (undefined2)iVar12;
    *(undefined2 *)(iVar5 + 4) = uVar2;
    uVar7 = 0x1fc0000;
    *(undefined2 *)(iVar5 + 4) = uVar2;
    uVar10 = (uint)bRam0000009e;
    puVar4[0x10] = 0;
    *(undefined2 *)(iVar5 + 4) = uVar2;
    bVar1 = *(byte *)(uVar10 + 0x1f);
    *(undefined2 *)(iVar5 + 4) = uVar2;
    bVar1 = *(byte *)(bVar1 + 0x1f);
    puVar4[0x10] = 0;
    *(undefined2 *)(iVar5 + 4) = 0xd498;
    uVar10 = (uint)*(byte *)(bVar1 + 0x1f);
    puVar13 = (undefined4 *)((int)uVar10 >> 2);
    uVar2 = SUB42(puVar13,0);
    *(undefined2 *)(iVar5 + 4) = uVar2;
    if (&stack0x00000000 != (undefined1 *)0xfffffd40) {
      uRam01fc0000 = (uint)*(byte *)(uVar10 + 0x1f);
      uRam01fc0008 = (uint)*(byte *)(uRam01fc0000 + 0x1f);
      piVar8 = (int *)(uint)*(byte *)((int)puVar13 + 0x1f);
      uRam01fc000c = 0xca5d270;
      uVar7 = 0x1fc0014;
      uRam01fc001c = (uint)*(byte *)(uRam01fc0008 + 0x1f);
      uVar3 = SUB42(&stack0x00000060,0);
      iRam01fc0004 = iVar5;
      puRam01fc0010 = puVar13;
      puVar4[0x10] = uVar3;
      *(undefined2 *)(iVar5 + 4) = uVar2;
      uRam01fc0018 = 0x1fc0014;
      uRam01fc0020 = 0xca5d270;
      bVar1 = *(byte *)(uRam01fc001c + 0x1f);
      iRam01fc0014 = iVar5;
      puRam01fc0024 = puVar13;
      puVar4[0x10] = 0x14;
      *(undefined2 *)(iVar5 + 4) = uVar2;
      *piVar8 = iVar5;
      piVar8[1] = (int)piVar8;
      piVar8[2] = (uint)bVar1;
      uVar10 = (uint)*(byte *)(bVar1 + 0x1f);
      puVar9 = (uint *)(uint)*(byte *)((int)puVar13 + 0x1f);
      *puVar9 = uVar10;
      puVar9[1] = 0xca5d270;
      bVar1 = *(byte *)(uVar10 + 0x1f);
      puVar4[0x10] = uVar3;
      *(undefined2 *)(iVar5 + 4) = uVar2;
      puVar9[2] = 0x1fc0014;
      puVar9[3] = (uint)puVar13;
      piVar8 = (int *)(uint)*(byte *)(bVar1 + 0x1f);
      *(undefined2 *)(iVar5 + 4) = uVar2;
      *piVar8 = iVar5;
      piVar8[1] = 0xca5d270;
      piVar8 = (int *)(uint)*(byte *)((int)piVar8 + 0x27);
      *piVar8 = iVar5;
      piVar8[1] = (int)piVar8;
      piVar8[2] = 0xca5d270;
      piVar8[3] = (int)puVar13;
      puVar11 = (undefined4 *)(uint)*(byte *)((int)piVar8 + 0x1f);
      puVar4[0x10] = uVar3;
      *(undefined2 *)(iVar5 + 4) = uVar2;
      *puVar11 = 0x1fc0014;
      puVar11[1] = puVar11;
      puVar11[2] = 0xca5d270;
      puVar11[3] = puVar13;
                    /* WARNING: Read-only address (ram,0x0ca5d270) is written */
      bVar1 = *(byte *)(*(byte *)((int)puVar11 + 0x1f) + 0x1f);
      uRam0ca5d270 = uVar7;
      puVar4[0x10] = uVar3;
      *(undefined2 *)(iVar5 + 4) = uVar2;
                    /* WARNING: Read-only address (ram,0x0ca5d274) is written */
                    /* WARNING: Read-only address (ram,0x0ca5d278) is written */
      uRam0ca5d280 = (uint)*(byte *)(bVar1 + 0x1f);
      iRam0ca5d274 = iVar5;
      uRam0ca5d278 = uVar7;
      *puVar4 = uVar3;
      *(undefined2 *)(iVar5 + 4) = uVar2;
                    /* WARNING: Read-only address (ram,0x0ca5d27c) is written */
                    /* WARNING: Read-only address (ram,0x0ca5d280) is written */
      uRam0ca5d290 = (uint)*(byte *)(uRam0ca5d280 + 0x1f);
                    /* WARNING: Read-only address (ram,0x0ca5d284) is written */
                    /* WARNING: Read-only address (ram,0x0ca5d288) is written */
                    /* WARNING: Read-only address (ram,0x0ca5d28c) is written */
                    /* WARNING: Read-only address (ram,0x0ca5d290) is written */
                    /* WARNING: Read-only address (ram,0x0ca5d294) is written */
      uRam0ca5d294 = 0xca5d284;
      uRam0ca5d284 = (uint)*(byte *)((int)puVar13 + 0x1f);
                    /* WARNING: Read-only address (ram,0x0ca5d284) is written */
                    /* WARNING: Read-only address (ram,0x0ca5d288) is written */
                    /* WARNING: Read-only address (ram,0x0ca5d28c) is written */
      uRam0ca5d288 = 0xca5d284;
      uRam0ca5d27c = uVar7;
      puRam0ca5d28c = puVar13;
    }
    *puVar13 = uVar7;
    *(undefined2 *)(iVar5 + 4) = 0;
    *puVar4 = (short)&stack0x00000070;
    *(undefined2 *)(iVar5 + 4) = in_stack_0000006c;
    *(undefined2 *)(in_stack_00000070 + 4) = in_stack_00000080;
    iVar5 = *(int *)(in_stack_00000070 + 0x10);
    iVar6 = *(int *)(in_stack_00000070 + 0x14);
    piVar8 = *(int **)(in_stack_00000070 + 0x18);
    uVar7 = *(undefined4 *)(in_stack_00000070 + 0x20);
    puVar4[0x14] = (short)iVar6;
    *(short *)(iVar5 + 4) = (short)uVar7;
    *(ushort *)(iVar5 + 4) = (ushort)*(byte *)(*(int *)(iVar6 + 4) + 0x1f) << 10;
    iVar5 = *piVar8;
    iVar6 = piVar8[1];
    iVar12 = piVar8[4];
    puVar4 = puVar4 + 4;
  } while (unaff_r8 != &stack0x00000084);
  iVar6 = (int)(uint)*(byte *)(*(byte *)(piVar8[2] + 0x1f) + 0x1f) >> 2;
  *(short *)(iVar5 + 4) = (short)iVar6;
  if (iVar6 != 0 && !SBORROW4((int)unaff_r8,(int)&stack0x00000084)) {
    *(undefined2 *)(iVar5 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


