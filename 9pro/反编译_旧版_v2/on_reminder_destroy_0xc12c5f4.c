// on_reminder_destroy @ 0xc12c5f4  (thumb)

int * on_reminder_destroy(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                         undefined2 param_5,undefined2 param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  
  piVar1 = (int *)(*pcRam200a19c8)(0x30,1,param_3,pcRam200a19c8,param_4);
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
        *(char *)((int)piVar1 + 6) = (char)param_3;
        *(undefined2 *)(piVar1 + 1) = param_5;
        *(char *)((int)piVar1 + 0xe) = (char)param_4;
        *(undefined2 *)(piVar1 + 3) = param_6;
        return piVar1;
      }
    }
    btn_next_cb(piVar1);
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


