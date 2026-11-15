// start_new_reminder @ 0xc12c5fc  (thumb)

int * start_new_reminder(int param_1,undefined4 param_2,undefined1 param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined1 unaff_r8;
  bool bVar5;
  undefined2 in_stack_00000028;
  undefined2 in_stack_0000002c;
  
  piVar1 = (int *)(*(code *)*param_4)(0x30,1);
  if (piVar1 != (int *)0x0) {
    iVar2 = func_0x0c434888(param_1);
    iVar3 = (*pcRam200a1a04)(param_1);
    *piVar1 = iVar3;
    if (iVar3 != 0) {
      if (iVar2 != 0) {
        cVar4 = *(char *)(param_1 + iVar2 + -1);
        bVar5 = cVar4 == '.';
        if (bVar5) {
          cVar4 = '\0';
        }
        if (bVar5) {
          *(char *)(iVar3 + iVar2 + -1) = cVar4;
        }
      }
      iVar2 = (*pcRam200a1a04)(param_2);
      piVar1[2] = iVar2;
      if (iVar2 != 0) {
        *(undefined1 *)((int)piVar1 + 6) = param_3;
        *(undefined2 *)(piVar1 + 1) = in_stack_00000028;
        *(undefined1 *)((int)piVar1 + 0xe) = unaff_r8;
        *(undefined2 *)(piVar1 + 3) = in_stack_0000002c;
        return piVar1;
      }
    }
    btn_next_cb(piVar1);
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


