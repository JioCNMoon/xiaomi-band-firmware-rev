/* create_sp_record_data_widget_detail @ 0xc5a08dc */

void create_sp_record_data_widget_detail(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r7;
  
  func_0x0c4c8f44(param_1,param_2,0x10);
  if (*(int *)(unaff_r7 + 0x10) != 0) {
    func_0x0c13904c(*(undefined4 *)(unaff_r7 + 0x28));
  }
  iVar2 = *(int *)(unaff_r7 + 0x14);
  if (iVar2 != 0) {
    uVar1 = func_0x0c125c8c(*puRam0c5a0564);
    func_0x0c4c94e4(iVar2,uVar1);
  }
  return;
}

