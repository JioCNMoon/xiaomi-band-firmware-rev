// FUN_0c05cbb6 @ 0xc05cbb6  (thumb)

undefined4 FUN_0c05cbb6(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  char cVar3;
  int iVar4;
  undefined4 uStack_24;
  
  iVar4 = 5000;
  uStack_24 = in_r3;
  do {
    cVar3 = '\x05';
    (**(code **)(iRam200b6750 + 0x9c))();
    wzpgUPdkovAeDCtl(iVar4);
    do {
      uStack_24 = CONCAT13(uStack_24._3_1_,0xaa01a0);
      iVar1 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_24,3);
      if (iVar1 == 0) {
        wzpgUPdkovAeDCtl(1000);
        uStack_24 = CONCAT22(uStack_24._2_2_,0x2a0);
        iVar1 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_24,2);
        if ((iVar1 != 0) ||
           (iVar1 = (**(code **)(iRam200b6750 + 0x6c))(0x5a,&uStack_24,2), iVar1 != 0))
        goto LAB_0c05cbf4;
        if (((char)uStack_24 == 'U') && (uStack_24._1_1_ == -0x50)) goto LAB_0c05cc6c;
      }
      else {
LAB_0c05cbf4:
        wzpgUPdkovAeDCtl(1000);
      }
      cVar3 = cVar3 + -1;
    } while (cVar3 != '\0');
    if (((char)uStack_24 == 'U') && (uStack_24._1_1_ == -0x50)) {
LAB_0c05cc6c:
      uStack_24 = CONCAT13(uStack_24._3_1_,0x1a0);
      iVar4 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_24,3);
      if (iVar4 == 0) {
        return 0;
      }
      uVar2 = 0x2c5dfba5;
      goto LAB_0c05cc20;
    }
    iVar4 = iVar4 + 1000;
    if (iVar4 == 26000) {
      uVar2 = 0x2c5dfb85;
LAB_0c05cc20:
      FUN_0c06b0e8(3,uVar2,0x2c5e2eac);
      return 0xffffffff;
    }
  } while( true );
}


