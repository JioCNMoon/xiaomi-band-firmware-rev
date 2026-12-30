// FUN_0c635208 @ 0xc635208  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c635208(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int aiStack_38 [5];
  
  iVar3 = iRam200debd0;
  iVar4 = iRam200debc8;
  iVar6 = iRam200debe0;
  iVar7 = iRam200debd8;
  if (cRam200dee34 != '\0') {
    iVar3 = iRam200debd4;
    iVar4 = iRam200debcc;
    iVar6 = iRam200debe4;
    iVar7 = iRam200debdc;
  }
  iVar8 = iRam200dee2c;
  FUN_0c130d20(6,0x2cc0b344,0x2cd48aec,iRam200dee30,iRam200dee2c);
  iVar2 = iRam200dedb4;
  iVar5 = iRam200dee30;
  if (iRam200dedb4 != 0) {
    iVar2 = wdt_cb(0x200deab8,0,aiStack_38);
    iVar5 = iRam200dee30;
    iVar1 = iRam200dedb0;
    if (iVar2 < 0) {
      FUN_0c130d20(3,_FUN_0c635448,0x2cd48ad0);
    }
    else {
      if (aiStack_38[0] != 4) goto LAB_0c635254;
      iVar8 = iRam200dee30;
      iVar2 = FUN_0c634f40(0x200ded6c,uRam200deda8,uRam200dedac,iRam200dedb0,iRam200dee30,0x200dedb0
                           ,&uStack_40);
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cc0b3a0,0x2cd48ad0);
      }
      else {
        if ((iVar1 == iRam200dedb0) ||
           (iVar2 = miwear_init_appdata(0x200deab8,0,uStack_40), iVar5 = iRam200dee30, -1 < iVar2))
        goto LAB_0c635254;
        FUN_0c130d20(3,0x2cc0b3d0,0x2cd48ad0);
      }
    }
    FUN_0c130d20(3,0x2cc0b400,0x2cd48aec);
    iVar2 = -1;
    iVar5 = iRam200dee30;
  }
LAB_0c635254:
  if ((((iVar5 < iVar3) && (iRam200dee2c < iVar6)) && (iVar7 < iRam200dee2c)) && (iVar4 < iVar5)) {
    if (cRam200dee34 != '\0') {
      uStack_40 = CONCAT31(uStack_40._1_3_,4);
      uStack_3c = 0;
      aiStack_38[2] = 0;
      aiStack_38[3] = 0;
      aiStack_38[0] = 10;
      aiStack_38[1] = 8;
      iVar3 = FUN_0c107084(0x2cc0b440,0x447,0x1a4,aiStack_38);
      if (iVar3 == -1) {
        FUN_0c130d20(3,0x2cc0b450,0x2cd48abc,0x2cd48abc,iVar8);
        iVar2 = -1;
      }
      else {
        iVar2 = FUN_0c144230(iVar3,&uStack_40,8,1);
        qSFZF(iVar3);
        if (-1 < iVar2) {
          FUN_0c130d20(6,0x2cc0b4e4,0x2cd48aec);
          cRam200dee34 = 0;
          return iVar2;
        }
      }
      FUN_0c130d20(3,0x2cc0b474,0x2cd48aec,4);
    }
  }
  else if (cRam200dee34 == '\0') {
    uStack_3c = 0;
    aiStack_38[2] = 0;
    aiStack_38[3] = 0;
    aiStack_38[0] = 10;
    aiStack_38[1] = 8;
    uStack_40 = CONCAT31(uStack_40._1_3_,3);
    iVar3 = FUN_0c107084(0x2cc0b440,0x447,0x1a4,aiStack_38);
    if (iVar3 == -1) {
      FUN_0c130d20(3,0x2cc0b450,0x2cd48abc,0x2cd48abc,iVar8);
      iVar4 = -1;
    }
    else {
      iVar4 = FUN_0c144230(iVar3,&uStack_40,8,1);
      qSFZF(iVar3);
      if (-1 < iVar4) {
        FUN_0c130d20(6,0x2cc0b4ac,0x2cd48aec);
        cRam200dee34 = 1;
        return iVar4;
      }
    }
    FUN_0c130d20(3,0x2cc0b474,0x2cd48aec);
    return iVar4;
  }
  return iVar2;
}


