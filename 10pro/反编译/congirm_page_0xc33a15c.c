// congirm_page @ 0xc33a15c  (FUN_0c3a2658)

undefined4 congirm_page(void)

{
  short sVar1;
  undefined2 uStack_90;
  undefined1 uStack_8e;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [96];
  
  func_0x0c4c8980(auStack_70,0,0x60);
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_8c = 0;
  uStack_80 = 0;
  uStack_90 = 0x10;
  uStack_74 = 0;
  sVar1 = (**(code **)(iRam20106e3c + 0x6c))(0x5a,&uStack_90,2,auStack_70,0x60);
  if (sVar1 == 0) {
    uStack_90 = 0x70;
    sVar1 = (**(code **)(iRam20106e3c + 0x6c))
                      (0x5a,&uStack_90,2,&uStack_80,(uint)*(byte *)(iRam20106e3c + 0x35) << 1);
    if (sVar1 == 0) {
      uStack_90 = 0x72;
      sVar1 = (**(code **)(iRam20106e3c + 0x6c))
                        (0x5a,&uStack_90,2,&uStack_8c,(uint)*(byte *)(iRam20106e3c + 0x34) << 1);
      if (sVar1 == 0) {
        uStack_8e = 0;
        uStack_90 = 0x500;
        sVar1 = (**(code **)(iRam20106e3c + 0x68))(0x5a,&uStack_90,3);
        if (sVar1 == 0) {
          func_0x0c339f54(auStack_70,&uStack_8c,&uStack_80);
          return 0;
        }
        func_0x0c130d20(3,0x2cb66380,0x2cd0612c);
      }
      else {
        func_0x0c130d20(3,0x2cb66364,0x2cd0612c);
      }
    }
    else {
      func_0x0c130d20(3,0x2cb66348,0x2cd0612c);
    }
  }
  else {
    func_0x0c130d20(3,0x2cb6632c,0x2cd0612c);
  }
  return 0xffffffff;
}


