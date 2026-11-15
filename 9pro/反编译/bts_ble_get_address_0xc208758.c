// bts_ble_get_address @ 0xc208758  (thumb)

void bts_ble_get_address(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_38;
  
  if (iRam200ca968 == 0) {
    uVar3 = 0x2c69545e;
  }
  else {
    if (*(int *)(iRam200ca968 + 8) != 0) {
      uVar3 = *param_1;
      bVar5 = *(byte *)(param_1 + 2) & 0x7f;
      if (bVar5 == 1) {
        func_0x0c1b9f2c(uRam200bf388,&uStack_44);
        uStack_44 = CONCAT22(uStack_44._2_2_ + -0xa5,(short)uStack_44 + -4);
        func_0x0c47e520(uVar3,uStack_44,0x200ca800);
        iVar6 = (int)cRam200ca803;
        if (iVar6 < 1) {
          return;
        }
        uRam200ca7f6 = CONCAT11(cRam200ca803,cRam200ca802);
        uRam200ca7f4 = uRam200ca800;
        iVar1 = FUN_0c207860(uRam200ca800,(int)cRam200ca802,1);
        uVar2 = iVar1 + iVar6;
        uVar4 = uVar2 / 7;
        if (uVar2 != uVar4 * 7) {
          uVar4 = uVar4 + 1;
        }
        cRam200a2fe0 = (char)uVar4;
        uRam200ca7f8 = 1;
        func_0x0c06b0e8(6,0x2c695474,0x2c69902c,0x2c696ba1,(int)cRam200a2fe0);
        func_0x0c1bb38a(uVar3);
        func_0x0c06b0e8(6,0x2c69548a,0x2c69902c,0x2c696c82,uRam200ca800,(int)cRam200ca802,
                        (int)cRam200ca803);
        return;
      }
      if (bVar5 == 8) {
        uRam200ca7f8 = 0;
        func_0x0c1bb38a(uVar3);
        uStack_44 = 0;
        func_0x0c1b9f2c(uRam200bf388,&uStack_48);
        uStack_48 = CONCAT22(uStack_48._2_2_ + -0xa5,(short)uStack_48 + -4);
        func_0x0c47e520(uVar3,uStack_48,&uStack_44);
        return;
      }
      if (bVar5 != 7) {
        return;
      }
      uStack_48 = CONCAT22(uRam200ca7f6,uRam200ca7f4);
      func_0x0c4349c0(&uStack_44,0,0x2c);
      uStack_40 = 0x450001;
      puStack_38 = &uStack_48;
      func_0x0c3ca7b4(&uStack_44);
      return;
    }
    uVar3 = 0x2c695464;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c696c82,uVar3);
  return;
}


