// btm_start_discovery @ 0xc20875c  (thumb)

void btm_start_discovery(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_20;
  
  if (iRam200ca968 == 0) {
    uVar3 = 0x2c69545e;
  }
  else {
    if (*(int *)(iRam200ca968 + 8) != 0) {
      uVar3 = *param_1;
      bVar5 = *(byte *)(param_1 + 2) & 0x7f;
      if (bVar5 == 1) {
        func_0x0c1b9f2c(uRam200bf388,&uStack_2c);
        uStack_2c = CONCAT22(uStack_2c._2_2_ + -0xa5,(short)uStack_2c + -4);
        func_0x0c47e520(uVar3,uStack_2c,0x200ca800);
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
        uStack_2c = 0;
        func_0x0c1b9f2c(uRam200bf388,&uStack_30);
        uStack_30 = CONCAT22(uStack_30._2_2_ + -0xa5,(short)uStack_30 + -4);
        func_0x0c47e520(uVar3,uStack_30,&uStack_2c);
        return;
      }
      if (bVar5 != 7) {
        return;
      }
      uStack_30 = CONCAT22(uRam200ca7f6,uRam200ca7f4);
      func_0x0c4349c0(&uStack_2c,0,0x2c);
      uStack_28 = 0x450001;
      puStack_20 = &uStack_30;
      func_0x0c3ca7b4(&uStack_2c);
      return;
    }
    uVar3 = 0x2c695464;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c696c82,uVar3);
  return;
}


