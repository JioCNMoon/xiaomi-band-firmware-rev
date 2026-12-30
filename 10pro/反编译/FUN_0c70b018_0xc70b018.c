// FUN_0c70b018 @ 0xc70b018  (thumb)

undefined4 FUN_0c70b018(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uStack_30;
  uint auStack_2c [2];
  
  uVar6 = *param_3;
  uStack_30 = uVar6 + 0x10;
  iVar7 = 4 - (uVar6 & 3);
  auStack_2c[0] = uStack_30;
  uVar1 = (*pcRam200e1670)((uVar6 + 0x14) - (uVar6 & 3));
  uVar2 = (*pcRam200e1670)(auStack_2c[0] + iVar7);
  func_0x0c4c8980(uVar1,0,uStack_30 + iVar7);
  uVar8 = 0;
  func_0x0c4c8980(uVar2,0,auStack_2c[0] + iVar7);
  uVar6 = 0x646c66ba;
  do {
    while( true ) {
      while( true ) {
        while (uVar3 = uStack_30, uVar6 == 0x646c66ba) {
          uVar3 = FUN_0c422518(param_1,uVar1,&uStack_30);
          uVar6 = 0x2245d99c;
          if ((uVar3 & 1) == 0) {
            uVar6 = 0x64a1329e;
          }
        }
        if (0x646c66ba < uVar6) break;
        if (uVar6 == 0x4c25a5c7) goto LAB_0c70b0cc;
        if (uVar6 < 0x4c25a5c8) {
          if (uVar6 == 0x2245d99c) {
            uVar4 = FUN_0c70ae48();
            uVar5 = FUN_0c70af54();
            FUN_0c6f8e9c(uVar1,uVar3,uVar2,auStack_2c,uVar4,uVar5);
            uVar6 = 0x4c25a5c7;
            if (auStack_2c[0] != 0) {
              uVar6 = 0x70a95612;
            }
          }
          else if (uVar6 == 0x2a730acf) {
            return uVar8;
          }
        }
        else if (uVar6 == 0x5965b73e) {
          (*pcRam200e166c)(uVar1);
          (*pcRam200e166c)(uVar2);
          uVar8 = 1;
          uVar6 = 0x2a730acf;
        }
      }
      if (uVar6 == 0x70a95612) break;
      if (uVar6 == 0x81eef8e8) {
        *param_3 = auStack_2c[0];
        func_0x0c4c8db0(param_2,uVar2);
        uVar6 = 0x5965b73e;
      }
      else if (uVar6 == 0x64a1329e) {
        FUN_0c4227b0(0x2cd914f0,param_1);
LAB_0c70b0cc:
        (*pcRam200e166c)(uVar1);
        (*pcRam200e166c)(uVar2);
        uVar8 = 0;
        uVar6 = 0x2a730acf;
      }
    }
    uVar6 = 0x4c25a5c7;
    if (auStack_2c[0] <= *param_3) {
      uVar6 = 0x81eef8e8;
    }
  } while( true );
}


