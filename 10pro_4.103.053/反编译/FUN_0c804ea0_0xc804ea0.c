// FUN_0c804ea0 @ 0xc804ea0  (thumb)

/* WARNING: Possible PIC construction at 0x0c804ee8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c804eec) */
/* WARNING: Removing unreachable block (ram,0x0c804efc) */
/* WARNING: Removing unreachable block (ram,0x0c804f14) */

void FUN_0c804ea0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  iVar1 = *(int *)(iVar3 + 0x178);
  if ((int)(uint)(iVar1 == 0) <= *(int *)(iVar3 + 0x17c)) {
    iVar2 = iVar1 + -1;
    iVar1 = *(int *)(iVar3 + 0x17c) + -1 + (uint)(iVar1 != 0);
    *(int *)(iVar3 + 0x178) = iVar2;
    *(int *)(iVar3 + 0x17c) = iVar1;
    if (iVar1 != 0 || iVar2 != 0) goto SUB_0c596508;
  }
  *(undefined4 *)(iVar3 + 0x178) = 0;
  *(undefined4 *)(iVar3 + 0x17c) = 0;
  FUN_0c280a18(*(undefined4 *)(iVar3 + 0x170));
  iVar2 = 0;
SUB_0c596508:
  (*(code *)0x1c065829)(iVar3 + 0x7c,iVar2);
  return;
}


