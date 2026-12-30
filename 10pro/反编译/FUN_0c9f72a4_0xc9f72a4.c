// FUN_0c9f72a4 @ 0xc9f72a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9f72a4(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r7;
  
  iVar2 = FUN_0c70fc74();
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


