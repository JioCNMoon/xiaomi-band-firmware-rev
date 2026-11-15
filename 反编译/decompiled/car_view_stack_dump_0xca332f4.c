/* car_view_stack_dump @ 0xca332f4 */

/* WARNING: Control flow encountered bad instruction data */

void car_view_stack_dump(uint param_1,ushort *param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  int in_lr;
  undefined1 auStack_14 [4];
  
  iVar3 = *(int *)(param_4 + unaff_r6);
  bVar1 = *(byte *)(unaff_r7 + 0x1f);
  uVar2 = (undefined2)unaff_r7;
  if (param_1 != 0) {
    param_2[0x10] = (ushort)(byte)param_2[0xf];
    *(undefined2 *)(param_3 + 4) = uVar2;
    bVar1 = *(byte *)(unaff_r7 + 0x1f);
    if (*(int *)(param_4 + unaff_r6) == 0) goto LAB_0ca33350;
    if ((char)param_2[0xf] == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (*(int *)(*(int *)(param_4 + unaff_r6) + unaff_r6) == 0) {
      *param_2 = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(param_3 + 4) = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    param_2[0x10] = (ushort)(byte)param_2[0xf];
    *(undefined2 *)(param_3 + 4) = uVar2;
    iVar3 = *(int *)(param_4 + unaff_r6);
    bVar1 = *(byte *)(unaff_r7 + 0x1f);
    register0x00000054 = (BADSPACEBASE *)auStack_14;
    param_1 = (uint)(byte)param_2[0xf];
  }
  *param_2 = (ushort)param_1;
  *(undefined2 *)(param_3 + 4) = uVar2;
  *(int *)((int)register0x00000054 + -4) = unaff_r7;
  *(int *)((int)register0x00000054 + -8) = iVar3;
  *(int *)((int)register0x00000054 + -0xc) = param_4;
  param_2[0x10] = (ushort)(byte)param_2[0xf];
  *(undefined2 *)(param_3 + 4) = uVar2;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r7;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r6;
  *(uint *)((int)register0x00000054 + -0x18) = (uint)bVar1;
  *param_2 = (ushort)param_2;
  *(undefined2 *)(param_3 + 4) = uVar2;
  *(int *)((int)register0x00000054 + -0x1c) = in_lr;
  *(uint *)((int)register0x00000054 + -0x20) = (uint)bVar1;
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
  *(int *)register0x00000054 = param_4;
  iVar3 = *(int *)((int)param_2 + unaff_r6);
  bVar1 = *(byte *)(unaff_r7 + 0x1f);
LAB_0ca33350:
  *(int *)((int)register0x00000054 + -4) = in_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r7;
  *param_2 = (ushort)(byte)param_2[0xf];
  *(undefined2 *)(param_3 + 4) = uVar2;
  *(int *)((int)register0x00000054 + -0xc) = in_lr;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0x14) = (uint)bVar1;
  *(int *)((int)register0x00000054 + -0x18) = iVar3;
  bVar1 = *(byte *)(unaff_r7 + 0x1f);
  *(int *)((int)register0x00000054 + -0x1c) = in_lr;
  *(int *)((int)register0x00000054 + -0x20) = unaff_r7;
  *(int *)((int)register0x00000054 + -0x24) = unaff_r6;
  *(uint *)((int)register0x00000054 + -0x28) = (uint)bVar1;
  *(int *)((int)register0x00000054 + -0x2c) = iVar3;
  param_2[0x10] = (ushort)param_4;
  *(undefined2 *)(param_3 + 4) = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

