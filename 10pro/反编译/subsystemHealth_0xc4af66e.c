// subsystemHealth @ 0xc4af66e  (thumb)

void subsystemHealth(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_48 [52];
  
  if (puRam20113448 != (undefined4 *)0x0) {
    uRam20113460 = FUN_0c125c38(0x2cbad5e8);
    uRam20113464 = FUN_0c125c38(0x2cbaec80);
    uRam20113468 = FUN_0c125c38(0x2cbaec98);
    uRam20113454 = FUN_0c125c38(0x2cbab014);
    uRam20113458 = FUN_0c125c38(0x2cbaecb8);
    uRam2011345c = FUN_0c125c38(0x2cbaecd4);
    FUN_0c40a950(*puRam20113448,uRam20113460);
    uVar3 = puRam20113448[2];
    uVar1 = FUN_0c125c38(0x2cb96348);
    widget_allday_result_enable(uVar3,uVar1);
    func_0x0c4c8980(auStack_48,0,0x30);
    iVar2 = FUN_0c9e065c();
    if (iVar2 == 0) {
      FUN_0c4af4b4(auStack_48);
    }
    else {
      iVar2 = FUN_0c9dcf28();
      if (iVar2 == 0) {
        uVar1 = 0x2cbab014;
      }
      else {
        uVar1 = 0x2cbaecf0;
      }
      uVar1 = FUN_0c125c38(uVar1);
      FUN_0c12a8bc(auStack_48,0x30,0x2cb417c4,uVar1);
    }
    FUN_0c408b40(puRam20113448[2],auStack_48);
    widget_allday_result_enable(puRam20113448[3],uRam20113464);
    widget_allday_result_enable(puRam20113448[4],uRam20113468);
    FUN_0c4af150();
  }
  return;
}


