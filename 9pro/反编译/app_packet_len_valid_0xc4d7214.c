// app_packet_len_valid @ 0xc4d7214  (thumb)

void app_packet_len_valid(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 auStack_38 [7];
  undefined1 *puStack_1c;
  
  FUN_0c4ca3a0(param_1,1);
  iVar1 = FUN_0c4d7afc();
  if (iVar1 != 0) {
    iVar1 = FUN_0c4cd4ac(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_0c4ca1c8(0x2c7b6c38);
      if (iVar1 != 0) {
        puStack_1c = &stack0xfffffff4;
        FUN_0c06aeb8(6,0x2c7b7144);
        return;
      }
    }
    else if (param_3 == 8) {
      iVar3 = iVar1 + 0x660;
      uStack_40 = CONCAT22(uStack_40._2_2_,(short)param_1);
      func_0x0c4349f0(&uStack_48,param_2,8);
      uVar2 = uStack_48 & 0xff;
      if (uVar2 == 0) {
        if ((int)((uStack_48 >> 8) << 0x1d) < 0) {
          uVar2 = FUN_0c4ca1c8(0x2c7b6c38);
          if (3 < uVar2) {
            draw_alipay_select_list(0x2c7b716c,iStack_44);
          }
        }
        else {
          uVar2 = FUN_0c4d76d4(iVar3);
          if (0x13 < uVar2) {
            FUN_0c4d75ec(&iStack_3c,iVar3);
            uVar2 = FUN_0c4ca1c8(0x2c7b6c38);
            if (3 < uVar2) {
              draw_alipay_select_list(0x2c7b718c,auStack_38[0]);
            }
          }
          uVar2 = FUN_0c4ca1c8(0x2c7b6c38);
          if (3 < uVar2) {
            draw_alipay_select_list(0x2c7b71ac,iStack_44);
          }
          FUN_0c4d75a0(iVar3,uStack_48,iStack_44,uStack_40);
          if (*(int *)(iVar1 + 0x6a8) == 0) {
            iVar1 = FUN_0c4ca1c8(0x2c7b6c38);
            if (iVar1 != 0) {
              draw_alipay_select_list(0x2c7b71cc,0x2c7b7454);
            }
          }
          else {
            complete_page_create(*(int *)(iVar1 + 0x6a8),0x32,iVar3);
          }
        }
      }
      else if (uVar2 == 2) {
        uVar2 = FUN_0c4ca1c8(0x2c7b6c38);
        if (3 < uVar2) {
          draw_alipay_select_list(0x2c7b71f8,iStack_44);
        }
        if ((*(char *)(iVar1 + 0x6a0) != '\0') && (*(int *)(iVar1 + 0x698) == iStack_44)) {
          FUN_0c4d701c(iVar3,2);
        }
        FUN_0c4d7640(iVar3,iStack_44);
        func_0x0c4349c0(auStack_38,0,0x20);
        iStack_3c = iStack_44;
        puStack_1c = (undefined1 *)CONCAT22(puStack_1c._2_2_,(short)param_1);
        auStack_38[0] = CONCAT31(auStack_38[0]._1_3_,2);
        FUN_0c4d7e64(&iStack_3c);
      }
      else if ((uVar2 == 1) && (uVar2 = FUN_0c4ca1c8(0x2c7b6c38), 3 < uVar2)) {
        draw_alipay_select_list(0x2c7b7218,iStack_44);
      }
    }
  }
  return;
}


