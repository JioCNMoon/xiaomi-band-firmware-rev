// FUN_0c61cde4 @ 0xc61cde4  (thumb)

/* WARNING: Possible PIC construction at 0x0c61ce66: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c61ce6a) */

void FUN_0c61cde4(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xc);
  if ((((iVar4 == 0) || (*(char *)(iVar4 + 0x20) == '\0')) ||
      (pcVar2 = (char *)func_0x0c595db0(param_2), pcVar2 == (char *)0x0)) || (pcVar2[0x100] == '\0')
     ) {
    return;
  }
  if (*pcVar2 != '\0') {
    FUN_0ca4ee20(iVar4 + 0x22,pcVar2,0x7f);
    *(undefined1 *)(iVar4 + 0xa1) = 0;
  }
  if (pcVar2[0x80] != '\0') {
    FUN_0ca4ee20(iVar4 + 0xa2,pcVar2 + 0x80,0x7f);
    *(undefined1 *)(iVar4 + 0x121) = 0;
  }
  iVar3 = *(int *)(iVar4 + 8);
  if ((iVar3 == 0) || (*(char *)(iVar4 + 0x22) == '\0')) {
    iVar3 = *(int *)(iVar4 + 0xc);
    if (iVar3 == 0) {
      return;
    }
    if (*(char *)(iVar4 + 0xa2) == '\0') {
      return;
    }
    iVar1 = 0xa2;
  }
  else {
    iVar1 = 0x22;
  }
  (*(code *)0x1c075625)(iVar3,iVar4 + iVar1);
  return;
}


