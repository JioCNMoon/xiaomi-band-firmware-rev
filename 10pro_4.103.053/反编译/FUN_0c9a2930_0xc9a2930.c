// FUN_0c9a2930 @ 0xc9a2930  (thumb)

void FUN_0c9a2930(undefined4 param_1,uint param_2,undefined1 *param_3)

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
  
  if (cRam2011eebe == '\0') {
    if (bRam2011eebf - 3 < 2) {
      if (bRam2011eebf == 3) {
        iVar1 = FUN_0c9a4f54(param_3[2]);
        uStack_120 = 0;
        if (iVar1 != 0) {
          uStack_120 = FUN_0c9a4fdc();
        }
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
      param_3[1] = uVar3;
      FUN_0c9a543c(*param_3,2,0,uVar3,&uStack_120);
      return;
    }
    FUN_0c9a543c(*param_3,2,7,0,0);
  }
  else {
    uStack_11c = (undefined2)param_2;
    if (cRam2011eebe == '\x02') {
      if (cRam2011ebe1 == '\x03') {
        if (bRam2011eebf == 0) {
          param_3[1] = 1;
        }
      }
      else {
        cVar2 = cRam2011ebe1;
        if (cRam2011ebe1 == '\x04') {
          cVar2 = '\0';
        }
        if (cRam2011ebe1 == '\x04') {
          param_3[1] = cVar2;
        }
      }
      uStack_11f = *param_3;
      uStack_120 = 0;
      bStack_11e = bRam2011eebf;
      if (param_2 < 0x100) {
        func_0x0cbbb388(auStack_11a,param_1,param_2);
      }
      FUN_0c9a5d88(0xc,&uStack_120,uRam2011ebda);
      return;
    }
    if ((cRam2011eebe == '\x01') && ((bRam2011eebf == 0x10 || (bRam2011eebf - 0x12 < 2)))) {
      uStack_11f = *param_3;
      bStack_11e = bRam2011eebf;
      uStack_118 = param_1;
      iVar1 = FUN_0c9a79a8(&uStack_120);
      if (iVar1 == 0) {
        FUN_0c9a5df4(0x11,&uStack_120);
      }
    }
  }
  return;
}


