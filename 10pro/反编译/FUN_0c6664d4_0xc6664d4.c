// FUN_0c6664d4 @ 0xc6664d4  (thumb)

void FUN_0c6664d4(undefined4 param_1,uint param_2,undefined1 *param_3)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uStack_120;
  undefined1 uStack_11f;
  byte bStack_11e;
  undefined2 uStack_11c;
  undefined1 auStack_11a [2];
  undefined4 uStack_118;
  
  if (cRam20128352 == '\0') {
    if (bRam20128353 - 3 < 2) {
      if (bRam20128353 == 3) {
        iVar1 = FUN_0c668a84(param_3[2]);
        uStack_120 = 0;
        if (iVar1 != 0) {
          uStack_120 = FUN_0c668b0c();
        }
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
      param_3[1] = uVar3;
      FUN_0c668f6c(*param_3,2,0,uVar3,&uStack_120);
      return;
    }
    FUN_0c668f6c(*param_3,2,7,0,0);
  }
  else {
    uStack_11c = (undefined2)param_2;
    if (cRam20128352 == '\x02') {
      if (cRam20128075 == '\x03') {
        if (bRam20128353 == 0) {
          param_3[1] = 1;
        }
      }
      else {
        cVar2 = cRam20128075;
        if (cRam20128075 == '\x04') {
          cVar2 = '\0';
        }
        if (cRam20128075 == '\x04') {
          param_3[1] = cVar2;
        }
      }
      uStack_11f = *param_3;
      uStack_120 = 0;
      bStack_11e = bRam20128353;
      if (param_2 < 0x100) {
        func_0x0c4c8db0(auStack_11a,param_1,param_2);
      }
      FUN_0c6698b4(0xc,&uStack_120,uRam2012806e);
      return;
    }
    if ((cRam20128352 == '\x01') && ((bRam20128353 == 0x10 || (bRam20128353 - 0x12 < 2)))) {
      uStack_11f = *param_3;
      bStack_11e = bRam20128353;
      uStack_118 = param_1;
      iVar1 = FUN_0c66b340(&uStack_120);
      if (iVar1 == 0) {
        FUN_0c669910(0x11,&uStack_120);
      }
    }
  }
  return;
}


