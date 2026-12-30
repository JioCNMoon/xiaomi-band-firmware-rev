// FUN_0c493f56 @ 0xc493f56  (thumb)

void FUN_0c493f56(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  undefined4 uVar2;
  
  FUN_0c130d20(4,0x2cba93cc,0x2cb96350,0x2cd24884,in_r3);
  if (puRam20112304 != (undefined4 *)0x0) {
    FUN_0c493158();
    FUN_0c40a950(*puRam20112304,uRam201122f0);
    widget_allday_result_enable(puRam20112304[2],uRam201122f4);
    widget_allday_result_enable(puRam20112304[3],uRam201122f8);
    widget_allday_result_enable(puRam20112304[4],uRam201122fc);
    uVar2 = puRam20112304[5];
    uVar1 = FUN_0c125c38(0x2cbaa8b4);
    widget_allday_result_enable(uVar2,uVar1);
    uVar2 = puRam20112304[6];
    uVar1 = FUN_0c125c38(0x2cbaa8c8);
    widget_allday_result_enable(uVar2,uVar1);
    widget_allday_result_enable(puRam20112304[7],uRam20112300);
    func_0x0c4c9490(uRam201122d4,uRam201122e0);
    FUN_0c492ff4();
    FUN_0c493378();
    FUN_0c408b40(puRam20112304[5],0x20112234);
    FUN_0c408b40(puRam20112304[6],0x201121f4);
  }
  return;
}


