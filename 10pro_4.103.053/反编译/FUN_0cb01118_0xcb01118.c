// FUN_0cb01118 @ 0xcb01118  (thumb)

void FUN_0cb01118(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined2 param_7,undefined4 param_8)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *unaff_r9;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined3 uStack_33;
  undefined4 uStack_30;
  uint uStack_2c;
  
  uStack_2c = uRam2ce276f0;
  uVar2 = param_2;
  if (param_1 == (code *)0x0) {
    uVar3 = 2;
    goto LAB_0cb01214;
  }
  unaff_r9 = &uStack_38;
  uStack_3c = (undefined1)((uint)param_6 >> 0x18);
  uStack_40._1_3_ = (undefined3)param_6;
  uStack_44._1_3_ = (undefined3)param_5;
  uVar1 = (undefined1)((uint)param_5 >> 0x18);
  if (param_1[0x1c] == (code)0x0) {
    uStack_44 = CONCAT31(uStack_44._1_3_,0x11);
    uStack_30 = 0x2000001;
    uStack_38._1_3_ = SUB43(&uStack_30,0);
    uStack_34 = (undefined1)((uint)&uStack_30 >> 0x18);
    param_1[0x1c] = (code)0x1;
    uStack_39 = 0;
    if (*(code **)(param_1 + 0x20) != (code *)0x0) {
      uStack_38 = CONCAT31(uStack_38._1_3_,4);
      (**(code **)(param_1 + 0x20))
                (0xfffcfafb,uStack_44,CONCAT31(uStack_40._1_3_,uVar1),
                 (uint)CONCAT12(0x65,CONCAT11(1,uStack_3c)),uStack_38,uStack_34);
      FUN_0ca9dc2c(param_5,param_6);
      uVar2 = FUN_0ca9dd58(param_5,param_6);
      FUN_0c561638(2,0x2ce1aa38,0x2ce1af6f,(int)cRam2ce47c6a,0x2ce1aa38,0x65,uVar2,4);
      param_1[0x1c] = (code)0x1;
      uVar2 = extraout_r1;
      goto LAB_0cb011e6;
    }
  }
  else {
LAB_0cb011e6:
    param_1 = *(code **)(param_1 + 0x20);
    uStack_48 = 0xfffcfafb;
    uStack_39 = (undefined1)((ushort)param_7 >> 8);
    uStack_3b = 1;
    uStack_40 = CONCAT31(uStack_40._1_3_,uVar1);
    uStack_44 = CONCAT31(uStack_44._1_3_,0x11);
    uStack_38._1_3_ = (undefined3)param_8;
    uStack_38 = CONCAT31(uStack_38._1_3_,(char)param_7);
    uStack_34 = (undefined1)((uint)param_8 >> 0x18);
    if (param_1 != (code *)0x0) goto LAB_0cb01226;
  }
  uStack_40 = CONCAT31(uStack_40._1_3_,uVar1);
  uStack_44 = CONCAT31(uStack_44._1_3_,0x11);
  uStack_3b = 1;
  uStack_48 = 0xfffcfafb;
  uVar3 = 3;
LAB_0cb01214:
  while ((uRam2ce276f0 ^ uStack_2c) != 0) {
    FUN_0ca3e018(uVar3,uVar2,uRam2ce276f0 ^ uStack_2c,0);
LAB_0cb01226:
    (*param_1)(uStack_48,uStack_44,uStack_40,
               CONCAT13(uStack_39,CONCAT12((char)param_2,CONCAT11(uStack_3b,uStack_3c))),*unaff_r9,
               unaff_r9[1] & 0xff);
    FUN_0ca9dc2c(param_5,param_6);
    uVar2 = FUN_0ca9dd58(param_5,param_6);
    param_1 = (code *)0x2ce47c68;
    FUN_0c561638(2,0x2ce1aa38,0x2ce1af6f,(int)cRam2ce47c6a,0x2ce1aa38,param_2,uVar2,param_7);
    uVar3 = 0;
    uVar2 = extraout_r1_00;
  }
  return;
}


