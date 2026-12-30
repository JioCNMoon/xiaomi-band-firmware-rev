// FUN_0c2366fc @ 0xc2366fc  (thumb)

void FUN_0c2366fc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_2 + 0x24);
  if ((iVar1 != 0) && (*(char *)(param_2 + 0x40) == '\0')) {
    *(byte *)(iVar1 + 0x18) =
         *(byte *)(iVar1 + 0x18) & 0xfc | (byte)*(undefined4 *)(param_2 + 0x28) & 3;
  }
  piVar2 = piRam200a469c;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return;
    }
    if (*piVar2 == param_2) break;
    piVar2 = *(int **)((int)piVar2 + iRam200a4698 + 4);
  }
  FUN_0c1d7ece(0x200a4698,piVar2,*piVar2,iRam200a4698 + 4,param_4);
  FUN_0c1d8498(piVar2);
  return;
}


