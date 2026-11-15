// FUN_0c02ecb4 @ 0xc02ecb4  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c02eff0) */
/* WARNING: Removing unreachable block (ram,0x0c02efec) */
/* WARNING: Removing unreachable block (ram,0x0c02eff2) */
/* WARNING: Removing unreachable block (ram,0x0c02ed2e) */

undefined8 FUN_0c02ecb4(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  uint uVar3;
  uint uVar4;
  code *unaff_r8;
  int in_stack_000001d8;
  
  iVar1 = param_1;
  if (unaff_r7 - 0x80U < 0x29) {
    *(int *)(unaff_r7 + -0xa9) = param_3;
    *(int *)(unaff_r7 + -0xa5) = unaff_r4;
    *(undefined4 *)(unaff_r7 + -0xa1) = unaff_r5;
    *(int **)(unaff_r7 + -0x9d) = (int *)(unaff_r7 + -0xa9);
    iVar1 = (*unaff_r8)();
  }
  software_bkpt(0x1b);
  software_bkpt(0x87);
  software_bkpt(0xfb);
  if (unaff_r4 != -0x6a) {
    return CONCAT44(param_2,param_1);
  }
  software_bkpt(0xd1);
  uVar3 = (uint)*(byte *)(param_3 + 0xd);
  *(undefined1 *)(iVar1 + 0x1f) = 0x48;
  if (&stack0x00000000 == (undefined1 *)0xfffffe00) {
    software_bkpt(0xae);
    uVar2 = *(undefined4 *)(param_3 + 0x4f);
    software_bkpt(0x1b);
    *(short *)(&UNK_0c02f048 + param_3) = (short)iVar1;
    software_bkpt(0xd5);
    return CONCAT44(uVar2,param_1);
  }
  software_bkpt(0x85);
  software_bkpt(0xc9);
  if (uVar3 == 0x22) {
    param_3 = in_stack_000001d8 >> 0x19;
    uVar4 = (uint)*(ushort *)(param_4 + 0x16);
  }
  else {
    uVar4 = uVar3 - 0xc4;
  }
  if (uVar3 < 0x22) {
    uVar4 = uVar4 - 0xf;
  }
  if (uVar3 < 0x23) {
    if (uVar4 < 0x2d) {
      software_bkpt(0x68);
      return CONCAT44(param_2,param_1);
    }
    software_bkpt(0xaa);
    return CONCAT44(param_2,param_1);
  }
  *(int *)((param_3 >> 4) + 0x34) = param_3 >> 4;
  return CONCAT44(param_2,param_1);
}


