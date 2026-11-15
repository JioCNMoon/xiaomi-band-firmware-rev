// miwear_phone_call_hang_up_by_hdl @ 0xc4d3474  (thumb)

undefined4 miwear_phone_call_hang_up_by_hdl(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_0c4d3234();
  if ((cRam200ee4e0 != '\0') && (iVar2 = func_0x0c434c78(param_1,0x200ee4e0), iVar2 == 0)) {
    iVar2 = 0x21;
LAB_0c4d349c:
    func_0x0c4349f0(param_2,iVar2 + 0x200ee4e0,0x10);
    return 0;
  }
  if (cRam200ee518 != '\0') {
    iVar1 = func_0x0c434c78(param_1,0x200ee518);
    iVar2 = 0x59;
    if (iVar1 == 0) goto LAB_0c4d349c;
  }
  return 2;
}


