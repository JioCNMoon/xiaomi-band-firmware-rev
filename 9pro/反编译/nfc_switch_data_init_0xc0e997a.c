// nfc_switch_data_init @ 0xc0e997a  (thumb)

void nfc_switch_data_init(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_3 * param_1 + param_4 + 0x250);
  if (iVar1 == 0) {
    func_0x0c06b0e8(6,0x2c640eb7,0x2c7439c5,0x2c645e2d);
  }
  else {
    func_0x0c0961e8(iVar1,&UNK_0c167b69);
  }
  return;
}


