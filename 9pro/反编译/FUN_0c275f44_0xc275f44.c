// FUN_0c275f44 @ 0xc275f44  (thumb)

void FUN_0c275f44(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ushort uVar4;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [12];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) != 7) {
    return;
  }
  iVar1 = move_device_to_index();
  if (iVar1 != 0) {
    uVar4 = *(ushort *)(iVar1 + 0x18);
    if ((short)uVar4 < 0) {
      uVar4 = -uVar4;
    }
    if (uVar4 < 10) {
      uVar4 = *(ushort *)(iVar1 + 0x1a);
      if ((short)uVar4 < 0) {
        uVar4 = -uVar4;
      }
      if (uVar4 < 10) {
        func_0x0c4349c0(&uStack_94,0,0x3c);
        func_0x0c4349c0(auStack_58,0,0x48);
        iVar1 = FUN_0c435fd0(*(undefined4 *)(param_1 + 0xc),&uStack_94);
        if (-1 < iVar1) {
          uStack_4c = uStack_94;
          uStack_48 = uStack_90;
          uStack_44 = uStack_8c;
          uStack_40 = uStack_88;
          uStack_3c = uStack_84;
          uStack_38 = uStack_80;
          uStack_34 = uStack_7c;
          uStack_30 = uStack_78;
          uStack_2c = uStack_74;
          uStack_28 = uStack_70;
          uStack_24 = uStack_6c;
          uStack_20 = uStack_68;
          uStack_1c = uStack_64;
          uStack_18 = uStack_60;
          uStack_14 = uStack_5c;
          uVar2 = FUN_0c0e10b8();
          FUN_0c06b0e8(6,0x2c6bb238,0x2c63f68f,0x2c6bcd56,uStack_90,uVar2);
          FUN_0c27093c(auStack_58,1);
          return;
        }
        uVar2 = 3;
        uVar3 = 0x2c6bb216;
        goto LAB_0c275f84;
      }
    }
  }
  uVar2 = 6;
  uVar3 = 0x2c6bb1f4;
LAB_0c275f84:
  FUN_0c06b0e8(uVar2,uVar3,0x2c63f68f,0x2c6bcd56);
  return;
}


