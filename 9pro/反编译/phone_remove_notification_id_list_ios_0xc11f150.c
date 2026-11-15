// phone_remove_notification_id_list_ios @ 0xc11f150  (thumb)

void phone_remove_notification_id_list_ios(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c071170(param_2 * 2 + 1);
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    func_0x0c068350(iVar1 + iVar2 * 2,3,0x2c6e736b,*(undefined1 *)(param_1 + iVar2));
  }
  func_0x0c06b0e8(4,0x2c650629,0x2c653b22,0x2c653cd9,0x1ce,iVar1);
  if (iVar1 != 0) {
    func_0x0c070790(iVar1);
  }
  return;
}


