/* render_sp_record_widget_list_item @ 0xc5a099c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void render_sp_record_widget_list_item(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *unaff_r6;
  
  func_0x0c130d74(6,_DAT_0c5a09e0,_DAT_0c5a09dc,_DAT_0c5a09d0);
  uVar3 = uRam0c5a09ec;
  uVar2 = uRam0c5a09e8;
  piVar1 = piRam0c5a09e4;
  if (*unaff_r6 != 0) {
    *piRam0c5a09e4 = *piRam0c5a09e4 + 1;
    return;
  }
  *piRam0c5a09e4 = 0;
  iVar4 = func_0x0c9e509c(uVar3,uVar2);
  iVar5 = *piVar1;
  *unaff_r6 = iVar4;
  *piVar1 = iVar5 + 1;
  return;
}

