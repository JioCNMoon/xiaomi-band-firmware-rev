// FUN_0c224ecc @ 0xc224ecc  (thumb)

void FUN_0c224ecc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int unaff_r5;
  int unaff_r6;
  code *pcVar5;
  int unaff_r7;
  undefined1 *puVar6;
  undefined4 in_stack_00000000;
  
  cVar4 = *(char *)(param_1 + 1);
  iVar2 = *(int *)(unaff_r7 + 8) - unaff_r5;
  puVar6 = (undefined1 *)register0x00000054;
  if (iVar2 == 0) {
LAB_0c224ed4:
    if (((cVar4 != '\x01') || (*(int *)(unaff_r7 + 8) != unaff_r6)) ||
       (pcVar5 = *(code **)(*(int *)(unaff_r7 + 0xc) + 0x6c), pcVar5 == (code *)0x0))
    goto LAB_0c224ede;
    iVar3 = *(int *)(unaff_r7 + 8);
    iVar2 = -(iVar3 + 7U & 0xfffffff8);
    func_0x0c4c8980(puVar6 + iVar2 + 8,0,iVar3);
    (*pcVar5)(puVar6 + iVar2 + 8,iVar3,0);
    *(undefined4 *)(puVar6 + iVar2) = *(undefined4 *)(unaff_r7 + 0x10);
    iVar2 = FUN_0c18a7f8();
    if (iVar2 != 0) {
      return;
    }
  }
  else {
    cVar4 = *(char *)(param_1 + 1);
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0xc) + 0x6c);
    if (iVar3 == 0) goto LAB_0c224ed4;
    if (cVar4 == '\x01') {
      iVar1 = -(unaff_r6 + 7U & 0xfffffff8);
      puVar6 = (undefined1 *)((int)&stack0x00000000 + iVar1);
      *(int *)(unaff_r7 + 4) = iVar3;
      *(int *)(unaff_r7 + 0x14) = iVar2;
      func_0x0c4c8db0(&stack0x00000008 + iVar1);
      (**(code **)(unaff_r7 + 4))(&stack0x00000008 + iVar1);
      *(undefined4 *)((int)&stack0x00000000 + iVar1) = *(undefined4 *)(unaff_r7 + 0x10);
      iVar2 = FUN_0c18a7f8();
LAB_0c224f9a:
      if (iVar2 != 0) {
        return;
      }
      cVar4 = *(char *)(*(int *)(*(int *)(unaff_r7 + 0xc) + 0x60) + 1);
      unaff_r5 = unaff_r5 + *(int *)(unaff_r7 + 0x1c);
      goto LAB_0c224ed4;
    }
    if (cVar4 == '\x02') {
      in_stack_00000000 = *(undefined4 *)(unaff_r7 + 0x10);
      iVar2 = FUN_0c18a7f8();
      goto LAB_0c224f9a;
    }
  }
  unaff_r5 = unaff_r5 + *(int *)(unaff_r7 + 0x1c);
LAB_0c224ede:
  iVar2 = FUN_0c18aac8();
  if (iVar2 != 0) {
    return;
  }
  **(int **)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x1c) + unaff_r5;
  return;
}


