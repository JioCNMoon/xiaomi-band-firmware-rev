// FUN_0ca449c0 @ 0xca449c0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca449c0(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined2 uVar2;
  int *piVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r5;
  int iVar7;
  int unaff_r8;
  
  ExclusiveAccess((int *)(unaff_r8 + 0x3f0));
  iVar7 = *(int *)(unaff_r8 + 0x3f0);
  iVar6 = *(int *)(iVar7 + 8);
  bVar1 = *(byte *)(unaff_r5 + 0x1e);
  uVar2 = (undefined2)iVar7;
  *(undefined2 *)(param_3 + 4) = uVar2;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(short *)(param_2 + 0x20) = (short)*(undefined4 *)(iVar6 + 0x44);
  *(undefined2 *)(param_3 + 4) = uVar2;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(undefined2 *)(param_3 + 4) = uVar2;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  piVar3 = (int *)(*(int *)(param_3 + 0x4c) + 0x3f0);
  bVar4 = (bool)hasExclusiveAccess(piVar3);
  if (bVar4) {
    *piVar3 = iVar7;
  }
  uVar5 = *(undefined4 *)(bVar1 + 0x50);
  bVar4 = (bool)hasExclusiveAccess((int *)(unaff_r8 + 0x3f0));
  if (bVar4) {
    *(int *)(unaff_r8 + 0x3f0) = iVar7;
  }
  *(undefined2 *)(param_3 + 4) = uVar2;
  *(short *)(param_2 + 0x20) = (short)uVar5;
  *(undefined2 *)(param_3 + 4) = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


