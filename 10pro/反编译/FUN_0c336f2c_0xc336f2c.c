// FUN_0c336f2c @ 0xc336f2c  (thumb)

void FUN_0c336f2c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_2c;
  uint uStack_28;
  ushort uStack_24;
  
  FUN_0c130d20(4,0x2cb64664,param_3,uRam20106cc8,uRam20106cc6);
  lv_cache_entry_dec_ref(iRam201068a4 + 0xf4);
  cVar2 = cRam20106aa9;
  uVar1 = (undefined1)param_3;
  uRam20106aa8 = uVar1;
  if (param_3 == 0) {
    if (cRam20106aa9 != '\0') {
      wrist_list(0);
      FUN_0c0e78f0(0x20106a30);
      if (cRam201069b4 != '\0') {
        iVar4 = *(int *)(iRam201068a4 + 0x1c);
        FUN_0c135d0c(1000);
        FUN_0c0de16c(*(undefined4 *)(iVar4 + 0xc),1);
        FUN_0c135d0c(20000);
        FUN_0c0de16c(*(undefined4 *)(iVar4 + 0xc),0);
        FUN_0c135d0c(100000);
        FUN_0c0de16c(*(undefined4 *)(iVar4 + 0xc),1);
        FUN_0c135d0c(50000);
      }
      iVar4 = FUN_0c3367bc();
      if (iVar4 == 0) {
        FUN_0c335b1c();
        uRam201068a0 = 0;
      }
      bVar3 = bRam20106cc4;
      uVar5 = (uint)bRam20106cc4;
      FUN_0c130d20(4,0x2cb63edc,uVar5);
      if (uVar5 == 0) {
        uStack_24 = (ushort)bVar3;
        uStack_2c = 0x162;
        uStack_28 = uVar5;
        iVar4 = FUN_0c3358bc(iRam201068a4,&uStack_2c,4);
      }
      else {
        uStack_2c = 0x10162;
        uStack_28 = 0;
        uStack_24 = 0;
        iVar4 = FUN_0c3358bc(iRam201068a4,&uStack_2c);
      }
      if (iVar4 != 0) {
        FUN_0c130d20(3,0x2cb63dac);
      }
      bRam20106cc4 = bVar3;
      widget_update(uRam20106cc3);
      compass_data(uRam20106cc2);
      FUN_0c0e79b4(0x20106a30);
      wrist_list(1);
    }
  }
  else if (((param_3 - 1U & 0xff) < 3) && (cRam20106aa9 == '\0')) {
    wrist_list(0);
    cRam20106ccb = cVar2;
    FUN_0c0e78f0(0x20106a30);
    iVar4 = FUN_0c9b2794();
    if (iVar4 == 0) {
      iVar4 = FUN_0c9b28f4();
      if (iVar4 == 0) {
        FUN_0c336d6c();
      }
      else {
        FUN_0c336d6c(2);
      }
    }
    else {
      FUN_0c336d6c(3);
    }
    FUN_0c0e79b4(0x20106a30);
    wrist_list(1);
  }
  cRam20106aa9 = uVar1;
  FUN_0c12697c(iRam201068a4 + 0xf4);
  return;
}


