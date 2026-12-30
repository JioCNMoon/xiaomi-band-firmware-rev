// miwear_ancs_data_source_receive @ 0xc4cbce0  (thumb)

int miwear_ancs_data_source_receive(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(iRam200aef44 + 4);
  iVar3 = iRam200aef44;
  if (iRam200aef44 != 0x200aef40) {
    do {
      iVar2 = iVar4;
      iVar4 = *(int *)(iVar3 + 0xc);
      if (*(ushort *)(iVar4 + 6) == param_1) {
        if (*(char *)(iVar4 + 0x2d) == '\0') {
          iVar4 = FUN_0c4ca1c8(0x2c7b13ec);
          if (iVar4 != 0) {
            draw_alipay_select_list(0x2c7b1b90);
            return 0;
          }
        }
        else if (param_2 == 0) {
          if (*(char *)(iVar4 + 0x14) == '\0') {
            FUN_0c4ca5d8(iVar4);
            return 0;
          }
          FUN_0c4cae8c();
          iVar4 = 0;
        }
        else {
          uVar1 = FUN_0c4ca1c8(0x2c7b13ec);
          if (2 < uVar1) {
            draw_alipay_select_list(0x2c7b1bc0,param_2);
          }
          FUN_0c4cae8c(iVar4);
          iVar4 = 0;
        }
        return iVar4;
      }
      iVar4 = *(int *)(iVar2 + 4);
      iVar3 = iVar2;
    } while (iVar2 != 0x200aef40);
  }
  return -1;
}


