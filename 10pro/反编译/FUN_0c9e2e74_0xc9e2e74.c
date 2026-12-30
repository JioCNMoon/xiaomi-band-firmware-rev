// FUN_0c9e2e74 @ 0xc9e2e74  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9e2e74(void)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [8];
  uint uStack_78;
  int iStack_60;
  int iStack_5c;
  
  iVar4 = FUN_0c124528(_FUN_0c9e3020);
  if (iVar4 == 0) {
LAB_0c9e2eae:
    uRam20140928 = uRam2ccb81e4;
    uRam2014092c = uRam2ccb81e8;
    uRam20140930 = uRam2ccb81ec;
    uRam20140934 = uRam2ccb81f0;
    uRam20140938 = uRam2ccb81f4;
    uRam2014093c = uRam2ccb81f8;
    uRam20140940 = uRam2ccb81fc;
    uRam20140944 = uRam2ccb8200;
    uRam20140948 = uRam2ccb8204;
    uRam2014094c = uRam2ccb8208;
    uRam20140950 = uRam2ccb820c;
    uRam20140954 = uRam2ccb8210;
    iVar4 = FUN_0c111fb4(0x20140928,auStack_80);
    if (((iVar4 != 0) || ((uStack_78 & 0xf000) != 0x8000)) ||
       (iStack_5c < (int)(uint)(iStack_60 == 0))) {
      iVar4 = aKz(0x2ccb7f90,0x2cc97100);
      if (iVar4 == 0) {
        uRam20140880 = 1;
        return;
      }
      func_0x0ca00c08(auStack_a0,0,0x20);
      FUN_0c12b410(auStack_a0,0x20,iVar4);
      FUN_0c12aea0(iVar4);
      iVar4 = func_0x0ca00a48(auStack_a0,0x2ccb7ff0);
      if (iVar4 != 0) {
        uRam20140880 = 1;
        return;
      }
      uRam20140880 = 0;
      hostname(0x2ccb7f90);
      FUN_0c130d20(6,0x2ccb82c4,0x2ccb7f08,0x2cdc06d4);
      uRam20140870 = FUN_0c9e4aec();
      cRam20140864 = '\0';
      iVar4 = async_complete_screen_state_change(1,0x44);
      uVar3 = uRam20140854;
      uVar2 = _FUN_0c9e304c;
      if (iVar4 == 0) {
        FUN_0c9e345c();
        uVar1 = uRam20140870;
      }
      else {
        *(undefined1 *)(iVar4 + 0x40) = 1;
        iVar6 = FUN_0c2212ac(uVar3,iVar4,uVar2,&UNK_0caa2699);
        uVar1 = uRam20140870;
        if (iVar6 != 0) {
          aod_alarm_cb(iVar4);
          FUN_0c9e345c();
          uVar1 = uRam20140870;
        }
      }
      goto LAB_0c9e2f5c;
    }
    FUN_0c130d20(6,0x2ccb8290,0x2ccb7f08,0x2cdc06e8,0x20140928);
    iVar4 = FUN_0c9e5318(0x20140928,0xb,1,0,0,0);
    uVar1 = CONCAT44(uRam20140870._4_4_,(undefined4)uRam20140870);
  }
  else {
    do {
      iVar6 = FUN_0c124590(iVar4);
      if (iVar6 == 0) {
        FUN_0c124564(iVar4);
        goto LAB_0c9e2eae;
      }
      iVar5 = FUN_0c130c48(iVar6 + 1,0x2ccb80fc,8);
    } while (iVar5 != 0);
    FUN_0c12a8bc(0x20140928,0x100,0x2cb5c644,_FUN_0c9e3020,iVar6 + 1);
    FUN_0c124564(iVar4);
    FUN_0c130d20(6,_FUN_0c9e3058,0x2ccb7f08,0x2cdc06e8,0x20140928);
    iVar4 = FUN_0c9e5318(0x20140928,10,1,0,0,0);
    uVar1 = CONCAT44(uRam20140870._4_4_,(undefined4)uRam20140870);
  }
  if (iVar4 != 0) {
    uVar1 = CONCAT44(uRam20140870._4_4_,(undefined4)uRam20140870);
    if (cRam20140864 == '\0') {
      uRam20140880 = 0;
      cRam20140864 = '\x01';
    }
    else {
      uRam20140880 = 0;
      cRam20140864 = '\0';
      FUN_0c9e345c();
      uVar1 = CONCAT44(uRam20140870._4_4_,(undefined4)uRam20140870);
    }
  }
LAB_0c9e2f5c:
  uRam20140870._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam20140870._0_4_ = (undefined4)uVar1;
  return;
}


