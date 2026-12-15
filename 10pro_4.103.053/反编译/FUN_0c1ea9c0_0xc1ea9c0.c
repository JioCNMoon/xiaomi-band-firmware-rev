// FUN_0c1ea9c0 @ 0xc1ea9c0  (thumb)

void FUN_0c1ea9c0(code *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = piRam200cef20;
  if (piRam200cef20 != (int *)0x200cef20) {
    do {
      iVar1 = piVar2[0xc];
      (*param_1)(param_2,param_3,iVar1,*(undefined1 *)(iVar1 + 0x3f),
                 *(undefined1 *)((int)piVar2 + 0xe),*(undefined1 *)(iVar1 + 0x3e),iVar1 + 0x18);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x200cef20);
  }
  return;
}


