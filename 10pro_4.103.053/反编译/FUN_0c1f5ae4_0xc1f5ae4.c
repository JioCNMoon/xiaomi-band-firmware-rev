// FUN_0c1f5ae4 @ 0xc1f5ae4  (thumb)

void FUN_0c1f5ae4(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *(char *)(param_1 + 0x2e);
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined1 *)(param_1 + 0x2e) = 1;
  }
  else if (cVar1 == '\x01') {
    iVar2 = *(int *)(param_1 + 0x48) + 1;
    *(int *)(param_1 + 0x48) = iVar2;
    *(undefined1 *)(param_1 + 8) = 0;
    if (param_2 < 3) {
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    else if (5 < iVar2) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined1 *)(param_1 + 0x2e) = 2;
    }
  }
  else if (cVar1 == '\x02') {
    *(undefined1 *)(param_1 + 8) = 4;
    if (param_2 < 3) {
      iVar2 = *(int *)(param_1 + 0x48) + 1;
      *(int *)(param_1 + 0x48) = iVar2;
      if (0x1e < iVar2) {
        *(undefined1 *)(param_1 + 0x2e) = 0;
        *(undefined4 *)(param_1 + 0x48) = 0;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
  }
  return;
}


