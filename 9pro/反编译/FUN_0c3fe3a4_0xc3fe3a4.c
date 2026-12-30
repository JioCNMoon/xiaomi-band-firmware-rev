// FUN_0c3fe3a4 @ 0xc3fe3a4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3fe3a4(char *param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int unaff_r4;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int unaff_r7;
  
  while( true ) {
    *(int *)((int)register0x00000054 + 0x294) = unaff_r4;
    puVar3 = (undefined4 *)((int)register0x00000054 + 0x1ac);
    if (SBORROW4(unaff_r7,0xe2)) {
      *(int *)(param_1 + 0x48) = param_4;
      iVar4 = *(int *)((int)register0x00000054 + 0x16c);
      uVar2 = *(undefined4 *)((int)register0x00000054 + 0x17c);
      iVar5 = *(int *)((int)register0x00000054 + 0x180);
      *(int *)(*(int *)((int)register0x00000054 + 0x174) + 0x14) = iVar5;
      *(char **)register0x00000054 = param_1;
      *(short *)(iVar5 + -0x1a5) = (short)uVar2;
      *(char *)(iVar4 + 0xc) = (char)uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(char **)register0x00000054 = param_1;
    iVar4 = *(int *)((int)register0x00000054 + 0x88);
    uVar1 = (uint)*(byte *)(iVar4 + 0x1e);
    **(uint **)((int)puVar3 + uVar1) = uVar1;
    iVar4 = iVar4 + param_2 + -0x164;
    if (iVar4 < 0) {
      uVar1 = *(uint *)((int)register0x00000054 + 0x1b0);
      puVar3 = *(undefined4 **)((int)register0x00000054 + 0x1b4);
      iVar4 = *(int *)((int)register0x00000054 + 0x1b8) + -0xef;
    }
    register0x00000054 = (BADSPACEBASE *)((uint)param_1 & 0xe9000000);
    *(char *)((int)param_1 >> 0x20) = (char)((int)param_1 >> 0x1f);
    param_4 = uVar1 + 0x99;
    param_2 = (int)*(char *)(*(int *)((int)register0x00000054 + 0x264) * 2);
    unaff_r4 = iVar4 + -0x557;
    unaff_r7 = iVar4 + -0x61c;
    if (iVar4 - 0x55bU < 0xc1 || unaff_r7 == 0) break;
    *(short *)((int)((int)register0x00000054 + 0x1b8) * 2) = (short)puVar3;
    param_1 = (char *)((int)param_1 >> 0x20);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


