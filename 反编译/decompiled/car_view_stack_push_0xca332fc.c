/* car_view_stack_push @ 0xca332fc */

/* WARNING: Control flow encountered bad instruction data */

void car_view_stack_push(ushort param_1,ushort *param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_lr;
  undefined1 auStack_38 [16];
  
  param_2[0x10] = param_1;
  uVar2 = (undefined2)unaff_r7;
  *(undefined2 *)(param_3 + 4) = uVar2;
  bVar1 = *(byte *)(unaff_r7 + 0x1f);
  if (*(int *)(param_4 + unaff_r6) != 0) {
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
    *param_2 = (ushort)(byte)param_2[0xf];
    *(undefined2 *)(param_3 + 4) = uVar2;
    param_2[0x10] = (ushort)(byte)param_2[0xf];
    *(undefined2 *)(param_3 + 4) = uVar2;
    *param_2 = (ushort)param_2;
    *(undefined2 *)(param_3 + 4) = uVar2;
    register0x00000054 = (BADSPACEBASE *)auStack_38;
    unaff_r4 = *(undefined4 *)((int)param_2 + unaff_r6);
    bVar1 = *(byte *)(unaff_r7 + 0x1f);
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r7;
  *param_2 = (ushort)(byte)param_2[0xf];
  *(undefined2 *)(param_3 + 4) = uVar2;
  *(undefined4 *)((int)register0x00000054 + -0xc) = in_lr;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0x14) = (uint)bVar1;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r4;
  bVar1 = *(byte *)(unaff_r7 + 0x1f);
  *(undefined4 *)((int)register0x00000054 + -0x1c) = in_lr;
  *(int *)((int)register0x00000054 + -0x20) = unaff_r7;
  *(int *)((int)register0x00000054 + -0x24) = unaff_r6;
  *(uint *)((int)register0x00000054 + -0x28) = (uint)bVar1;
  *(undefined4 *)((int)register0x00000054 + -0x2c) = unaff_r4;
  param_2[0x10] = (ushort)param_4;
  *(undefined2 *)(param_3 + 4) = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

