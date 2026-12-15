// mediumslateblue @ 0xc642d85  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 mediumslateblue(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 0x1c);
  if (piVar2 == (int *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c642dec,_DAT_0c642de4,_DAT_0c642de0);
  }
  else {
    iVar3 = *piVar2 * 0x10 + 4;
    iVar1 = func_0x0c914388(_DAT_0c642ddc,_DAT_0c642dd8,piVar2,iVar3);
    if (iVar1 == iVar3) {
      *(undefined1 *)(param_1 + 0x24) = 1;
      return 1;
    }
    func_0x0ca4ef40(3,0,_DAT_0c642de8,_DAT_0c642de4,_DAT_0c642de0);
  }
  return 0;
}


