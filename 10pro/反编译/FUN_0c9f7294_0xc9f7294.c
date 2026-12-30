// FUN_0c9f7294 @ 0xc9f7294  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9f7294(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  int unaff_r7;
  undefined4 *in_r12;
  
  *unaff_r4 = param_1;
  unaff_r4[1] = param_2;
  unaff_r4[2] = param_3;
  unaff_r4[3] = param_4;
  unaff_r4[4] = *in_r12;
  iVar2 = FUN_0c70fc74(unaff_r7 + 0x24,0x2cdc2dbc);
  cVar1 = cRam20141184;
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cc11a18,0x2cbf5f50,0x2cdc2754);
    aod_alarm_cb();
    uVar3 = 0xffffffff;
  }
  else {
    *(undefined1 *)(unaff_r7 + 0x1f) = 0;
    if (cVar1 == '\0') {
      FUN_0c130d20(3,0x2cbfa7b0,0x2cbf5f50,_FUN_0c9f7388);
    }
    else {
      uVar3 = FUN_0c78b1c4(0,0,0,0);
      uVar4 = FUN_0c78b030(unaff_r7 + 0x1f,1);
      FUN_0c78b2e4(0x2ccbcda8,uVar3,uVar4,0);
      FUN_0c78b104(uVar3);
      FUN_0c78b00c(uVar4);
    }
    aod_alarm_cb();
    uVar3 = 0;
  }
  return uVar3;
}


