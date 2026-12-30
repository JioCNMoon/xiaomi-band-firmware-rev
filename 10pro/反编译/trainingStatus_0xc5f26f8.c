// trainingStatus @ 0xc5f26f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 trainingStatus(int param_1)

{
  int iVar1;
  
  if ((param_1 != 0) && (iVar1 = wm_btn_notes_cb(_FUN_0c5f2720,param_1), -1 < iVar1)) {
    FUN_0c5ed29c(0x2cbfd570);
    return 1;
  }
  FUN_0c5ed29c(0x2cbfd530);
  return 0;
}


