// FUN_0c307ed0 @ 0xc307ed0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c307ed0(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  
  if ((int)param_2 < 1) {
    uVar2 = 0xfffffffa;
  }
  else {
    iVar1 = FUN_0c12bcd8(*param_3);
    if ((param_2 == 1) || (param_2 = FUN_0c12bcd8(param_3[1]), param_2 < 2)) {
      uStack_3f = 0;
      uStack_3e = 0;
      uStack_3c = 0;
      uStack_3a = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      if (iVar1 == 1) {
        uVar2 = 0x3f;
        uStack_40 = 0x40;
        uVar4 = 0x3f;
        uVar5 = 0x42;
        uVar3 = 0x2cd00610;
      }
      else if (iVar1 == 2) {
        uVar2 = 0x34;
        uStack_40 = 0x80;
        uVar4 = 0x34;
        uVar5 = 0x37;
        uVar3 = 0x2cd005dc;
      }
      else {
        uVar2 = 0x6a;
        uVar4 = 0x6a;
        uVar5 = 0x6d;
        uStack_40 = 0xc0;
        uVar3 = 0x2cd00570;
      }
      uStack_44 = 0x103;
      uStack_50 = 0x2cb5a940;
      uStack_4c = 0x2cb5a950;
      uStack_48 = _FUN_0c307fdc;
      puStack_2c = (undefined1 *)report_screen_on_count_power_event();
      if (puStack_2c != (undefined1 *)0x0) {
        uStack_3a = 0x100;
        *puStack_2c = 0x22;
        puStack_2c[2] = 0;
        puStack_2c[1] = uVar4;
        uStack_3e = 0x38f;
        uStack_3c = 0x1234;
        uStack_34 = CONCAT22(uVar5,(undefined2)uStack_34);
        func_0x0c4c8db0(puStack_2c + 3,uVar3,uVar2);
        iVar1 = FUN_0c2f0ecc(param_1,&uStack_50,(param_2 ^ 1) & 1);
        aod_alarm_cb(puStack_2c);
        if (iVar1 == 0) {
          FUN_0c12a810(0x2cb5a9c0,*param_3);
          return 0;
        }
        if (iVar1 == 0x33) {
          FUN_0c12ab30(0x2cb5a980);
        }
      }
      uVar2 = 0xfffffff7;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


