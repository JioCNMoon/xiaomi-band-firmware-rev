// FUN_0c7202cc @ 0xc7202cc  (thumb)

void FUN_0c7202cc(int param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char cStack_14;
  undefined1 uStack_13;
  
  iVar3 = *(int *)(param_1 + 0x27c);
  if ((*(char *)(iVar3 + 0x17) != '\0') &&
     (iVar2 = FUN_0c130b48(iVar3 + 0x11,param_2,6), iVar2 == 0)) {
    cStack_14 = '\x03' - param_3;
    uStack_13 = 2;
    if (pcRam20139660 != (code *)0x0) {
      (*pcRam20139660)(*(undefined2 *)(iVar3 + 0x48),&cStack_14);
      cVar1 = *(char *)(iVar3 + 0x2f);
      goto joined_r0x0c720318;
    }
  }
  cVar1 = *(char *)(iVar3 + 0x2f);
joined_r0x0c720318:
  if ((cVar1 != '\0') && (iVar2 = FUN_0c130b48(iVar3 + 0x29,param_2,6), iVar2 == 0)) {
    cStack_14 = '\x03' - param_3;
    uStack_13 = 3;
    if (pcRam20139660 != (code *)0x0) {
      (*pcRam20139660)(*(undefined2 *)(iVar3 + 0x48),&cStack_14);
      return;
    }
  }
  return;
}


