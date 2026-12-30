// FUN_0c9b7184 @ 0xc9b7184  (thumb)

uint FUN_0c9b7184(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uStack_238;
  int iStack_234;
  int iStack_230;
  int iStack_22c;
  int iStack_228;
  undefined4 uStack_224;
  undefined4 auStack_220 [3];
  undefined2 uStack_214;
  undefined1 auStack_212 [242];
  undefined1 auStack_120 [256];
  
  iStack_234 = 0;
  iStack_230 = 0;
  iStack_22c = 0;
  iStack_228 = 0;
  uStack_238 = 0;
  uStack_224 = 0;
  func_0x0ca00c08(auStack_220,0,0x100);
  FUN_0c12a8bc(auStack_220,0x100,0x2ccae458,*(undefined4 *)(param_2 * 4 + 0x2013fe4c),param_1 + 0x40,
     0x2ccae460);
  iVar1 = func_0x0ca00c88(auStack_220);
  *(undefined4 *)((int)auStack_220 + iVar1) = uRam2ccae468;
  *(undefined4 *)((int)auStack_220 + iVar1 + 8) = uRam2ccae470;
  *(undefined4 *)((int)auStack_220 + iVar1 + 4) = uRam2ccae46c;
  *(undefined2 *)((int)&uStack_214 + iVar1) = uRam2ccae474;
  auStack_212[iVar1] = uRam2ccae476;
  uVar2 = FUN_0c4062cc(auStack_220);
  iVar1 = FUN_0c175e18();
  aod_alarm_cb(uVar2);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2ccae478,0x2cb8991c,0x2cdbc734);
  }
  else {
    iVar3 = FUN_0c1760c8(iVar1,0x2cb3d838);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cba7b30,0x2cb8991c,0x2cdbc734);
      uStack_238 = CONCAT31(uStack_238._1_3_,1);
    }
    else {
      iStack_230 = FUN_0c1306b4(*(undefined4 *)(iVar3 + 0x10));
      FUN_0c12a8bc(auStack_120,0x100,0x2ccae458,*(undefined4 *)(param_2 * 4 + 0x2013fe4c),param_1 + 0x40,
         0x2ccae460);
      FUN_0c130a40(auStack_120,*(undefined4 *)(iVar3 + 0x10),0x100);
      iStack_234 = FUN_0c1306b4(auStack_120);
      iVar3 = FUN_0c1760c8(iVar1,0x2cb61ac8);
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2cba7b5c,0x2cb8991c,0x2cdbc734);
        uStack_238 = CONCAT31(uStack_238._1_3_,1);
      }
      else {
        iStack_22c = FUN_0c1306b4(*(undefined4 *)(iVar3 + 0x10));
        iVar3 = FUN_0c1760c8(iVar1,0x2cba779c);
        if (iVar3 == 0) {
          FUN_0c130d20(3,0x2ccae490,0x2cb8991c,0x2cdbc734);
          uStack_238 = CONCAT31(uStack_238._1_3_,1);
        }
        else {
          iStack_228 = FUN_0c1306b4(*(undefined4 *)(iVar3 + 0x10));
          iVar3 = FUN_0c1760c8(iVar1,0x2cba77a8);
          if (iVar3 == 0) {
            FUN_0c130d20(3,0x2cba7b78,0x2cb8991c,0x2cdbc734);
            uStack_238 = CONCAT31(uStack_238._1_3_,1);
          }
          else {
            uStack_224 = *(undefined4 *)(iVar3 + 0x18);
            FUN_0c981584(0x25,&uStack_238,1);
          }
        }
      }
    }
    png_set_keep_unknown_chunks(iVar1);
  }
  if (iStack_234 != 0) {
    aod_alarm_cb();
  }
  if (iStack_230 != 0) {
    aod_alarm_cb();
  }
  if (iStack_22c != 0) {
    aod_alarm_cb();
  }
  if (iStack_228 != 0) {
    aod_alarm_cb();
  }
  return uStack_238 & 0xff;
}


