/* FE @ 0xc109438 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c10943a) overlaps instruction at (ram,0x0c109438)
    */

void FE(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 unaff_r4;
  int iVar7;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 in_lr;
  char in_NG;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr11;
  undefined4 in_cr13;
  undefined8 uVar8;
  
  uVar8 = CONCAT44(param_2,param_1);
  while( true ) {
    iVar3 = (int)uVar8;
    coprocessor_function2(0xf,0xc,0,in_cr11,in_cr13,in_cr0);
    if (in_NG != in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r9;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r8;
    *(int **)((int)register0x00000054 + -0x10) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r4;
    iVar7 = *(int *)(iVar3 + 0x14);
    unaff_r7 = (int *)((int)register0x00000054 + -0x28);
    if (iVar7 != 0) break;
    in_NG = '\0';
    in_lr = 0xc10943b;
    uVar8 = func_0x0c1241d4(uRam0c109444,0xd6,0);
    unaff_r5 = 0;
    param_3 = iVar7;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  }
  iVar1 = *(int *)(iVar3 + 8);
  iVar4 = *(int *)(iVar3 + 0xc);
  if (iVar1 == 0 && iVar4 == 0) {
    uVar5 = func_0x0c1092cc();
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0x18;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar5;
    uVar5 = func_0x0c10948c(iVar7 + 8,0x80,uRam0c109440,uRam0c10943c);
    *(undefined4 *)(iVar7 + 4) = uVar5;
    iVar1 = *(int *)(iVar3 + 8);
    iVar4 = *(int *)(iVar3 + 0xc);
  }
  *unaff_r7 = iVar1;
  *(int *)((int)register0x00000054 + -0x24) = iVar4;
  uVar5 = *(undefined4 *)(iVar7 + 4);
  *(int **)((int)register0x00000054 + -0x30) = unaff_r7;
  uVar2 = func_0x0c10944c(iVar7 + 8,uVar5,(int)((ulonglong)uVar8 >> 0x20),param_3);
  if (0 < (int)uVar2) {
    uVar6 = *(uint *)(iVar3 + 8);
    *(uint *)(iVar3 + 8) = uVar6 + uVar2;
    *(uint *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + (uint)CARRY4(uVar6,uVar2);
  }
  return;
}

