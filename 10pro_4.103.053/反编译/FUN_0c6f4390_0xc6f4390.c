// FUN_0c6f4390 @ 0xc6f4390  (thumb)

void FUN_0c6f4390(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if ((iRam20109ae8 == 0) || (*(int *)(iRam20109ae8 + 8) == 0)) {
    return;
  }
  FUN_0c6f12d0();
  FUN_0c6f1778();
  iVar2 = iRam20109ae8;
  if (*(char *)(iRam20109ae8 + 0x26) != '\0') {
    piVar1 = (int *)(iRam20109ae8 + 0x28);
    *(undefined1 *)(iRam20109ae8 + 0x26) = 0;
    if (*piVar1 != 0) {
      func_0x0c595ea0();
      iVar2 = iRam20109ae8;
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      FUN_0c6ff29c();
    }
  }
  if (iRam20108cc0 != 0) {
    func_0x0c595d70(iRam20108cc0,0x1e0,param_1,iRam20108cc0,unaff_r7,in_lr);
    if (iRam20108c74 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6b57ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iRam20108c74 + 0x1c))(iRam20108c74,0x11);
      return;
    }
    return;
  }
  return;
}


