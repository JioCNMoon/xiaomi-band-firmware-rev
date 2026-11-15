// subscribe_all_sleep_protobuf @ 0xc0e978c  (thumb)

void subscribe_all_sleep_protobuf(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = func_0x0c4d47dc(uRam200a095a);
  if (param_1 == 0) {
    if (((uVar1 < 0xf) && (iVar2 = func_0x0c0efa00(5), iVar2 != 0)) &&
       (*(char *)(iVar2 + 0x1d) != '\0')) {
      if (iRam200baf7c != 0) {
        FUN_0c0e9410();
      }
      func_0x0c06b0e8(6,0x2c641bfd,0x2c640109,0x2c64650d,0x2c64695b);
      iVar2 = func_0x0c0efa00(5);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x18) != 0)) {
        func_0x0c33997c(*(int *)(iVar2 + 0x18),0x800,&UNK_0c16f855,0);
        *(undefined1 *)(iVar2 + 0x1d) = 0;
      }
    }
  }
  else if (0x2d < uVar1) {
    func_0x0c06b0e8(6,0x2c641bc2,0x2c640109,0x2c64650d,0x2c64695b);
    iVar2 = func_0x0c0efa00(5);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x18) != 0)) {
      func_0x0c469fb8();
      *(undefined1 *)(iVar2 + 0x1d) = 1;
    }
    if ((iRam200baf7c == 0) &&
       (common_utils_get_widget_canvas_cont(0x200baf7c,&UNK_0c1698c1,1), iRam200baf7c == 0)) {
      func_0x0c06b0e8(6,0x2c641be5,0x2c640109,0x2c646063,0x2c646918,0x55);
      return;
    }
    if (iRam200baf7c != 0) {
      complete_page_create(iRam200baf7c,1000,0);
    }
  }
  return;
}


