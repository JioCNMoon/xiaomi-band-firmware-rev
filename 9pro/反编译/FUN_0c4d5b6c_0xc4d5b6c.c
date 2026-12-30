// FUN_0c4d5b6c @ 0xc4d5b6c  (thumb)

void FUN_0c4d5b6c(int param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  int iVar2;
  char cStack_14;
  undefined1 uStack_13;
  
  if ((*(char *)(param_1 + 0x7db) != '\0') &&
     (iVar2 = FUN_0c06674e(param_1 + 0x7d5,param_2,6), iVar2 == 0)) {
    cStack_14 = '\x03' - param_3;
    uStack_13 = 2;
    if (pcRam200ee938 != (code *)0x0) {
      (*pcRam200ee938)(*(undefined2 *)(param_1 + 0x80c),&cStack_14);
      cVar1 = *(char *)(param_1 + 0x7f3);
      goto joined_r0x0c4d5bb8;
    }
  }
  cVar1 = *(char *)(param_1 + 0x7f3);
joined_r0x0c4d5bb8:
  if ((cVar1 != '\0') && (iVar2 = FUN_0c06674e(param_1 + 0x7ed,param_2,6), iVar2 == 0)) {
    cStack_14 = '\x03' - param_3;
    uStack_13 = 3;
    if (pcRam200ee938 != (code *)0x0) {
      (*pcRam200ee938)(*(undefined2 *)(param_1 + 0x80c),&cStack_14);
      return;
    }
  }
  return;
}


