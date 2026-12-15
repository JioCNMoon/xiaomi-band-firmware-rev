// FUN_0c9954fc @ 0xc9954fc  (thumb)

/* WARNING: Instruction at (ram,0x0ca27da2) overlaps instruction at (ram,0x0ca27da0)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca27cfa) */
/* WARNING: Removing unreachable block (ram,0x0ca27cf2) */
/* WARNING: Removing unreachable block (ram,0x0ca27bfa) */
/* WARNING: Removing unreachable block (ram,0x0ca27c02) */
/* WARNING: Removing unreachable block (ram,0x0ca27da2) */
/* WARNING: Removing unreachable block (ram,0x0ca27d48) */
/* WARNING: Removing unreachable block (ram,0x0ca27d50) */
/* WARNING: Removing unreachable block (ram,0x0ca27c32) */
/* WARNING: Removing unreachable block (ram,0x0ca27c18) */
/* WARNING: Removing unreachable block (ram,0x0ca27db6) */
/* WARNING: Removing unreachable block (ram,0x0ca27dbe) */
/* WARNING: Removing unreachable block (ram,0x0ca27d82) */
/* WARNING: Removing unreachable block (ram,0x0ca27d86) */
/* WARNING: Removing unreachable block (ram,0x0ca27d96) */
/* WARNING: Removing unreachable block (ram,0x0ca27da6) */
/* WARNING: Removing unreachable block (ram,0x0ca27dae) */
/* WARNING: Removing unreachable block (ram,0x0ca27d74) */
/* WARNING: Removing unreachable block (ram,0x0ca27d7c) */
/* WARNING: Removing unreachable block (ram,0x0ca27c56) */

int FUN_0c9954fc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int unaff_r8;
  undefined2 *unaff_r9;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [16];
  undefined2 uStack_90;
  
  iVar1 = FUN_0ca0f2e0(param_1,&iStack_a8,auStack_a4);
  if (iVar1 < 0) goto LAB_0ca27d60;
  if (iStack_a8 == 0) {
    iVar3 = FUN_0ca3dfe4(0x2ccf9ee0,0x34,0);
    if (iVar3 != -0x19) {
LAB_0ca27c4a:
      FUN_0ca0f3b8(iStack_a8);
      if (-1 < iVar1) {
        return iVar1;
      }
      goto LAB_0ca27d60;
    }
    if ((*(int *)(unaff_r8 + 0x14) != 0) &&
       (pcVar4 = *(code **)(*(int *)(unaff_r8 + 0x14) + 0x14), pcVar4 != (code *)0x0)) {
      iVar1 = (*pcVar4)(0,0x50c,auStack_a0);
      if (-1 < iVar1) {
        *unaff_r9 = uStack_90;
        FUN_0ca0f3b8(iStack_a8);
        return iVar1;
      }
      FUN_0ca0f3b8(iStack_a8);
      goto LAB_0ca27d60;
    }
    FUN_0ca0f3b8(iStack_a8);
  }
  else {
    if (*(int *)(iStack_a8 + 0x10) == 0) {
      FUN_0ca0f3b8(iStack_a8);
      iVar1 = -9;
      goto LAB_0ca27d60;
    }
    iVar1 = *(int *)(*(int *)(iStack_a8 + 0x10) + 0x14);
    if ((iVar1 != 0) && (pcVar4 = *(code **)(iVar1 + 0x14), pcVar4 != (code *)0x0)) {
      iVar1 = (*pcVar4)(iStack_a8,3,param_2);
      goto LAB_0ca27c4a;
    }
    FUN_0ca0f3b8(iStack_a8);
  }
  iVar1 = -0x19;
LAB_0ca27d60:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = -iVar1;
  return -1;
}


