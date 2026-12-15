// FUN_0c6d4190 @ 0xc6d4190  (thumb)

void FUN_0c6d4190(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  iVar3 = *(int *)(param_1 + 0xc);
  iVar2 = func_0x0c596428(param_2);
  if (*(char *)(iVar3 + 0xc1) == '\0') {
    cVar1 = *(char *)(iVar3 + 0xbc);
    if (iVar2 == 0) {
      *(undefined1 *)(iVar3 + 0xbc) = 0;
      if ((((cVar1 == '\x01') && (*(int *)(iVar3 + 0xb4) == 1)) && (*(char *)(iVar3 + 0xbd) != '\0')
          ) && (*(int *)(iVar3 + 0x30) != 0)) {
        func_0x0c596e18(auStack_3c,0,0x2c);
        uStack_38 = 0x150002;
        (*pcRam200eae90)(auStack_3c);
        *(undefined1 *)(iVar3 + 0xc2) = 1;
        if (*(int *)(iVar3 + 0x30) != 0) {
          func_0x0c5964b8(*(int *)(iVar3 + 0x30),1);
        }
        FUN_0c6d4048(iVar3);
        return;
      }
    }
    else {
      *(undefined1 *)(iVar3 + 0xbc) = 1;
    }
  }
  return;
}


