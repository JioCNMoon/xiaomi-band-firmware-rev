// alipay_reset_all_data_subscribe_init @ 0xc0e9f18  (thumb)

void alipay_reset_all_data_subscribe_init(void)

{
  int iVar1;
  int *unaff_r4;
  
  func_0x0c06b0e8();
  calorie_widget_create();
  if (*unaff_r4 == 0) {
    iVar1 = func_0x0c071170(0x58);
    *unaff_r4 = iVar1;
    func_0x0c09993c(uRam200ba4d8,iVar1);
  }
  if (*unaff_r4 != 0) {
    func_0x0c099a74(*unaff_r4,&UNK_0c16a141,3000,0);
  }
  return;
}


