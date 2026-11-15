// anim_exec_cb @ 0xc12c204  (thumb)

undefined4 anim_exec_cb(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c137038(param_2);
  if (iVar1 != 0) {
    iVar2 = FUN_0c12425c(*param_1,iVar1);
    if (iVar2 != 0) {
      *param_1 = iVar2;
      return 0;
    }
    (*pcRam200a19cc)(iVar1);
  }
  return 0x1b;
}


