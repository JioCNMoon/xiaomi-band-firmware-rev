// FUN_0c3fcce8 @ 0xc3fcce8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3fcce8(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 unaff_r4;
  int iVar4;
  undefined4 unaff_r5;
  uint unaff_r6;
  int iVar5;
  
  iVar1 = *param_4;
  uVar3 = param_4[2];
  iVar5 = param_4[3];
  *(undefined2 *)(iVar1 + 0x14) = unaff_r4;
  iVar4 = iVar5 + -0xee;
  *(undefined4 *)(iVar1 + 0x48) = unaff_r5;
  *(undefined4 *)(iVar5 + -0x176) = 0xc3fcea4;
  *(uint *)(iVar5 + -0x172) = uVar3;
  *(int *)(iVar5 + -0x16e) = iVar4;
  *(char *)((int)param_1 + 7) = (char)iVar5 + -0x6a;
  *(undefined4 *)(iVar5 + -0x226) = 0xc3fcea4;
  *(uint *)(iVar5 + -0x222) = uVar3;
  *(int *)(iVar5 + -0x21e) = iVar4;
  uVar2 = (unaff_r6 >> 0x17) + 1;
  *(char *)((int)param_1 + 7) = (char)iVar5 + -0x1a;
  if (param_1 != (int *)0x0) {
    uVar2 = (uint)*(ushort *)(param_1 + 5);
  }
  *(short *)param_1 = (short)param_1;
  _UNK_0c3fce5d = uVar2 + 0xec;
  *param_1 = _UNK_0c3fce5d;
  param_1[1] = uVar3 ^ 0xc3fcea4;
  param_1[2] = unaff_r6 >> 0x17;
  param_1[3] = (int)&UNK_0c3fce41;
                    /* WARNING: Read-only address (ram,0x0c3fce5d) is written */
  uRam187f9d48 = (undefined2)iVar4;
  *(undefined4 *)((uVar3 ^ 0xc3fcea4) + 0x10) = 0xc3fcea4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


