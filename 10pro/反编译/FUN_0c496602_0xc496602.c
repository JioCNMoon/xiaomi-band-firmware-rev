// FUN_0c496602 @ 0xc496602  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c496602(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c130d20(4,0x2cba93cc,0x2cb96350,0x2cd249e0);
  if (puRam201123b0 != (undefined4 *)0x0) {
    uVar1 = FUN_0c125c38(0x2cbaa81c);
    uVar2 = *puRam201123b0;
    *_FUN_0c496668 = uVar1;
    FUN_0c40a950(uVar2);
    uVar2 = puRam201123b0[2];
    uVar1 = FUN_0c125c38(0x2cbaa798);
    widget_allday_result_enable(uVar2,uVar1);
    uVar2 = puRam201123b0[3];
    uVar1 = FUN_0c125c38(0x2cbaa7b8);
    widget_allday_result_enable(uVar2,uVar1);
  }
  return;
}


