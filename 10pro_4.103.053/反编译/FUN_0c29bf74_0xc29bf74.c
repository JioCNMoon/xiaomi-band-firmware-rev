// FUN_0c29bf74 @ 0xc29bf74  (thumb)

int FUN_0c29bf74(undefined4 param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  *param_2 = 0;
  iVar1 = (*pcRam200d3008)(1,0x8e,param_3,pcRam200d3008,param_4);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x18) = iVar1 + 0x20;
    *(undefined2 *)(iVar1 + 0x20) = 1;
    iVar2 = func_0x0c5975d8(param_1);
    if (iVar2 + 1U < 0x6d) {
      *(undefined4 *)(iVar1 + 4) = 1;
      *(undefined4 *)(iVar1 + 8) = 1;
      *(int *)(iVar1 + 0x10) = iVar2 + 3;
      if (param_3 == 0) {
        func_0x0c595e30(iVar1 + 0x22,param_1);
        return iVar1;
      }
      func_0x0c595e30(iVar1 + 0x23,param_1,iVar2);
      return iVar1;
    }
    (*pcRam200d3014)(iVar1);
    *param_2 = 1;
  }
  return 0;
}


