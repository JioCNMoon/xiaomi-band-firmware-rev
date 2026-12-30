// FUN_0c4cc47c @ 0xc4cc47c  (thumb)

void FUN_0c4cc47c(int param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  short *psStack_2c;
  undefined1 auStack_28 [12];
  int iStack_1c;
  
  uVar1 = *(ushort *)(param_1 + 0xe);
  psStack_2c = (short *)0x0;
  uStack_38 = (uint)uVar1;
  uStack_30 = param_3 & 0xffff;
  uStack_34 = param_2;
  psVar2 = (short *)hula_hoop(0x150);
  if (psVar2 == (short *)0x0) {
    iVar3 = FUN_0c4ca1c8(0x2c7b1f6c);
    if (iVar3 != 0) {
      draw_alipay_select_list(0x2c7b1fb0);
    }
  }
  else {
    func_0x0c5119c4(auStack_28,param_2,param_3);
    iVar3 = func_0x0c512758(auStack_28,0x2c7cd844,psVar2);
    if (iVar3 == 0) {
      iVar3 = FUN_0c4ca1c8(0x2c7b1f6c);
      if (iVar3 != 0) {
        if (iStack_1c == 0) {
          iStack_1c = 0x2c7afa4c;
        }
        draw_alipay_select_list(0x2c7b1fdc,0x2c7b2340,iStack_1c);
      }
    }
    else {
      iVar3 = FUN_0c4d5bf0(uVar1,psVar2);
      if (iVar3 == 0) {
        uVar4 = FUN_0c4ca1c8(0x2c7b1f6c);
        if (3 < uVar4) {
          draw_alipay_select_list(0x2c7b2008);
        }
      }
      else {
        iVar3 = FUN_0c4d7cc0(uVar1,psVar2);
        if (iVar3 == 0) {
          uVar4 = FUN_0c4ca1c8(0x2c7b1f6c);
          if (3 < uVar4) {
            draw_alipay_select_list(0x2c7b2030);
          }
        }
        else if ((char)*psVar2 == '\x16') {
          uVar4 = FUN_0c4ca1c8(0x2c7b1f6c);
          if (3 < uVar4) {
            draw_alipay_select_list(0x2c7b2054);
          }
          FUN_0c4d4dbc(param_1,psVar2);
        }
        else if ((char)*psVar2 == '\x01') {
          uVar4 = FUN_0c4ca1c8(0x2c7b1f6c);
          if (3 < uVar4) {
            draw_alipay_select_list(0x2c7b2078);
          }
          FUN_0c4c6658(uVar1,psVar2);
        }
        else {
          if (*psVar2 == 0xd02) {
            uVar4 = FUN_0c4ca1c8(0x2c7b1f6c);
            if (2 < uVar4) {
              draw_alipay_select_list(0x2c7b209c);
            }
            miwear_ancs_notification_source_receive(uVar1);
          }
          uVar4 = FUN_0c4ca1c8(0x2c7b1f6c);
          if (3 < uVar4) {
            draw_alipay_select_list(0x2c7b20d4);
          }
          psStack_2c = psVar2;
          FUN_0c4cd6ec(0,&uStack_38);
        }
      }
      func_0x0c5128a4(0x2c7cd844,psVar2);
    }
    FUN_0c0e0aa0(psVar2);
  }
  return;
}


