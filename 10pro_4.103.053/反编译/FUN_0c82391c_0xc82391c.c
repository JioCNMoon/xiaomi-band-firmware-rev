// FUN_0c82391c @ 0xc82391c  (thumb)

undefined4 FUN_0c82391c(undefined4 param_1,int param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iStack_38 = 0x2011552c;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_34 = 0;
  uVar7 = param_1;
  FUN_0ca4ef40(6,0,0x2ccb024c,0x2ccb1358,0x2cdec7e8,param_1);
  iVar1 = FUN_0c8c0798();
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2ccb132c,0x2ccb1358,0x2cdec7e8,uVar7);
  }
  else {
    uStack_3c = 0;
    uStack_40 = 0xb;
    FUN_0c8f7474(0x20001,&uStack_40,1);
    iVar2 = FUN_0c8d2ba4(param_1);
    if (iVar2 != 0) {
      iVar6 = iVar2 + 0x40;
      iStack_38 = iVar6;
      iVar3 = FUN_0c8d2c9c(iVar6,param_1);
      if (iVar3 < 0) {
        uStack_34 = CONCAT31(uStack_34._1_3_,1);
        FUN_0c8249f0();
      }
      else {
        FUN_0c823f84(iVar6,iVar1);
        bVar4 = *(byte *)(iVar2 + 0x94) & 3;
        if ((*(byte *)(iVar2 + 0x94) & 3) != 0) {
          bVar4 = 1;
        }
        uStack_34 = CONCAT13(1,CONCAT12(bVar4,0x102));
        iVar1 = FUN_0c874aec();
        if (iVar1 == 0x13) {
          uVar5 = 7;
        }
        else {
          uVar5 = 2;
        }
        uStack_30 = CONCAT31(uStack_30._1_3_,uVar5);
        FUN_0c8d2c68(iVar6);
        FUN_0c8249f0(1);
        uStack_40 = CONCAT31(uStack_40._1_3_,7);
        FUN_0c8f7474(0x20001,&uStack_40,1);
        if (param_2 != 0) {
          FUN_0c8da45c(0x2ccb1350,0xd);
        }
        uStack_34 = CONCAT31(uStack_34._1_3_,3);
      }
      goto LAB_0c8239de;
    }
    uStack_34 = CONCAT31(uStack_34._1_3_,1);
  }
  iVar2 = 0;
LAB_0c8239de:
  if (param_3 != (code *)0x0) {
    (*param_3)(&iStack_38,param_4);
  }
  FUN_0c8c0784(0xffffffff);
  FUN_0c8d2c18(iVar2);
  return 0;
}


