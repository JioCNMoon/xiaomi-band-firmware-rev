// FUN_0c9aa810 @ 0xc9aa810  (thumb)

void FUN_0c9aa810(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte abStack_11c [264];
  
  bVar1 = *param_1;
  uVar3 = (uint)bVar1;
  if (param_2 == 0) {
    if (param_1[-1] == 1) {
      if (uVar3 == 0) {
        uRam2011f354 = FUN_0c99d334(0,(uint)uRam2011f358 * 1000,0);
        uRam2011f352 = 1;
        return;
      }
      goto LAB_0c9aa852;
    }
    if (param_1[-1] == 3) {
      bRam2011f384 = 0x10;
      if (uVar3 != 0) goto LAB_0c9aa852;
      goto LAB_0c9aa8f0;
    }
    if (uVar3 != 0) goto LAB_0c9aa852;
  }
  else {
    iVar2 = (**(code **)(iRam2011f360 + 0x34))();
    if (iVar2 == 0) {
      if (uVar3 != 2) {
        abStack_11c[0] = bVar1;
        (*pcRam2011f234)(10,abStack_11c);
        goto joined_r0x0c9aa876;
      }
      abStack_11c[0] = bVar1;
      (**(code **)(iRam2011f360 + 0x34))();
    }
    else {
joined_r0x0c9aa876:
      if (1 < uVar3 - 1) {
        uRam2011f3a8 = 1;
        FUN_0ca4ef40(7,0,0x2ccf3974,uVar3,bRam2011f2bc);
        iVar2 = FUN_0c99fc5c();
        if (iVar2 != 0) {
          FUN_0c9ab484(0);
          FUN_0c9a9dac();
          iVar2 = (**(code **)(iRam2011f360 + 0x34))();
          if (iVar2 != 1) {
            return;
          }
          uRam2011e7c4 = 0;
          return;
        }
        uVar3 = 3;
LAB_0c9aa852:
        FUN_0c9a9168(uVar3,0);
        return;
      }
      iVar2 = (**(code **)(iRam2011f360 + 0x34))();
      if ((iVar2 == 1) && (uVar3 == 1)) {
        if (bRam2011f2bc < 4) {
          return;
        }
        FUN_0ca4ef40(7,0,0x2ccf3950);
        abStack_11c[0] = bVar1;
        (*pcRam2011f234)(10,abStack_11c);
        return;
      }
    }
    FUN_0c9ab0fc(0x2011f33c);
    bRam2011f384 = param_1[2];
  }
  if (bRam2011f384 != 0x10) {
    FUN_0c9a7dbc(0x20);
    return;
  }
LAB_0c9aa8f0:
  FUN_0c9a7dbc(0x10);
  return;
}


