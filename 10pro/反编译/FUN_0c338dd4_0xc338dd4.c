// FUN_0c338dd4 @ 0xc338dd4  (thumb)

undefined4 FUN_0c338dd4(undefined1 param_1,undefined2 param_2,undefined4 *param_3)

{
  short sVar1;
  char cVar2;
  undefined4 uStack_2c;
  
  uStack_2c = (uint)CONCAT12(param_1,0x10a0);
  sVar1 = (**(code **)(iRam20106e3c + 0x68))(0x5a,&uStack_2c,3);
  if (sVar1 == 0) {
    uStack_2c._0_2_ = 0xca0;
    uStack_2c._2_2_ = param_2;
    sVar1 = (**(code **)(iRam20106e3c + 0x68))(0x5a,&uStack_2c);
    if (sVar1 == 0) {
      uStack_2c = CONCAT13(uStack_2c._3_1_,0xe404a0);
      sVar1 = (**(code **)(iRam20106e3c + 0x68))(0x5a,&uStack_2c,3);
      if (sVar1 == 0) {
        cVar2 = 'd';
        do {
          while( true ) {
            uStack_2c = CONCAT22(uStack_2c._2_2_,0x4a0);
            sVar1 = (**(code **)(iRam20106e3c + 0x6c))(0x5a,&uStack_2c,2,&uStack_2c,1);
            if (sVar1 == 0) break;
            cVar2 = cVar2 + -1;
            FUN_0c0ee804(2);
            if (cVar2 == '\0') {
              return 0xffffffff;
            }
          }
          if ((char)uStack_2c == '\0') {
            uStack_2c = CONCAT22(uStack_2c._2_2_,0x18a0);
            sVar1 = (**(code **)(iRam20106e3c + 0x6c))(0x5a,&uStack_2c,2,&uStack_2c,4);
            if (sVar1 != 0) {
              return 0xffffffff;
            }
            *param_3 = uStack_2c;
            return 0;
          }
          cVar2 = cVar2 + -1;
        } while (cVar2 != '\0');
      }
    }
  }
  return 0xffffffff;
}


