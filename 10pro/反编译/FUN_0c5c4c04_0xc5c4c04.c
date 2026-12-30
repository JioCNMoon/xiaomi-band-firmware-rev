// FUN_0c5c4c04 @ 0xc5c4c04  (thumb)

void FUN_0c5c4c04(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_30 [32];
  
  FUN_0c130d20(7,0x2cbf1228);
  iVar2 = FUN_0c5cc508();
  if (0 < iVar2) {
    uVar3 = FUN_0c5cc508();
    FUN_0c130d20(3,0x2cbf1250,uVar3);
  }
  uRam20120438 = param_2;
  func_0x0c4c84c8(param_2,0xc);
  uVar3 = func_0x0c4c8d58(uRam20120438,0);
  func_0x0c4c7fa0(uVar3,0x2cbf1268);
  func_0x0c4c9188(uVar3,5,1,0);
  uRam2012043c = FUN_0c5c7f1c(param_2);
  uRam20120430 = FUN_0c9e5048(0x2cdc3088,&UNK_0c684b09,0);
  if ((cRam200dcf3d == '\x02') && (cRam200dcf3c == '\x02')) {
    FUN_0c130d20(6,0x2cbf1290);
    angleRange(0);
  }
  func_0x0c4c8980(auStack_30,0,0x20);
  iVar2 = FUN_0c31b204(0x2cb95c6c,auStack_30,0x20);
  if (iVar2 == 0) {
    FUN_0c130d20(6,0x2cba9320,0x2cb7416c,0x2cd40930,0);
  }
  else {
    cVar1 = FUN_0c12bcd8(auStack_30);
    iVar2 = (int)cVar1;
    if ((iVar2 == 1) || (iVar2 == 2)) {
      FUN_0c130d20(6,0x2cba9320,0x2cb7416c,0x2cd40930,iVar2);
      goto joined_r0x0c5c4d2a;
    }
    FUN_0c130d20(6,0x2cba9320,0x2cb7416c,0x2cd40930,iVar2);
  }
  func_0x0c4c8980(auStack_30,0,0x20);
  FUN_0c12bd34(3,auStack_30,10);
  FUN_0c31b160(0x2cb95c6c,auStack_30,0x20);
  FUN_0c130d20(6,0x2cbf12a4);
joined_r0x0c5c4d2a:
  if (iRam20120408 == 0) {
    iRam20120408 = FUN_0c9b2a54(0x2cbf12d0);
    FUN_0c9b2c70(iRam20120408,15000);
    FUN_0c9b2b6c(iRam20120408,0);
  }
  puVar4 = (undefined4 *)FUN_0c5c66a4();
  (*(code *)*puVar4)();
  iVar2 = FUN_0c5c66a4();
  (**(code **)(iVar2 + 8))();
  uRam20120434 = 1;
  return;
}


