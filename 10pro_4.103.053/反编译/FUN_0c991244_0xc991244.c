// FUN_0c991244 @ 0xc991244  (thumb)

uint FUN_0c991244(uint param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uStack_2c;
  undefined1 auStack_28 [12];
  
  uStack_2c = param_2;
  if (param_1 == 0x15) {
    if (bRam2011db64 < 3) {
LAB_0c991318:
      cRam2011db61 = '\x01';
      if (cRam2011db5e == '\x01') goto LAB_0c99135a;
LAB_0c99131e:
      uVar1 = FUN_0c994db4();
      uVar2 = uVar1;
      if ((uVar1 == 0) && (pcRam200ec0a8 != (code *)0x0)) {
        iVar4 = 0;
        pcVar3 = pcRam200ec0a8;
        do {
          uVar2 = (*pcVar3)(0x2ccf1a8c,0xff,auStack_28);
          iVar4 = (int)(short)((short)iVar4 + 1);
          if (uVar2 != 0) break;
          pcVar3 = *(code **)(iVar4 * 4 + 0x200ec0a8);
          uVar2 = uVar1;
        } while (pcVar3 != (code *)0x0);
      }
LAB_0c9912be:
      FUN_0c991244(uVar2,&uStack_2c);
      return uVar2;
    }
LAB_0c9912d8:
    cRam2011db61 = '\0';
    cRam2011db63 = '\0';
    if (cRam2011db5e == '\x01') {
LAB_0c99135a:
      uRam2011db6a = (undefined2)param_1;
      cRam2011db68 = 1;
      cRam2011db5e = 0;
      FUN_0c991244(param_1,&uStack_2c);
      return param_1;
    }
  }
  else {
    if (param_1 == 0x93) {
      if (bRam2011db64 < 3) {
        uRam2011db59._0_3_ = CONCAT12(1,(undefined2)uRam2011db59);
        goto LAB_0c991318;
      }
      goto LAB_0c9912d8;
    }
    if (param_1 == 0x3e) goto LAB_0c9912d8;
    if ((param_1 & 0xff) == 0xff) {
      cRam2011db61 = '\0';
      cRam2011db63 = '\0';
      cRam2011db5e = '\0';
    }
    else {
      if (cRam2011db5e == '\x01') goto LAB_0c99135a;
      if (cRam2011db61 == '\x01') goto LAB_0c99131e;
      if (cRam2011db63 == '\x01') {
        uRam2011db59 = (uRam2011db59 >> 8 & 0xff) << 8;
        cRam2011db61 = '\0';
        uRam2011db62 = 0;
        cRam2011db5e = '\0';
        cRam2011db5f = '\0';
        uVar1 = FUN_0c994db4();
        uVar2 = uVar1;
        if ((uVar1 == 0) && (pcRam200ec0dc != (code *)0x0)) {
          iVar4 = 0;
          pcVar3 = pcRam200ec0dc;
          do {
            uVar2 = (*pcVar3)(0x2ccf1a8c,0xff,auStack_28);
            iVar4 = (int)(short)((short)iVar4 + 1);
            if (uVar2 != 0) break;
            pcVar3 = *(code **)(iVar4 * 4 + 0x200ec0dc);
            uVar2 = uVar1;
          } while (pcVar3 != (code *)0x0);
        }
        goto LAB_0c9912be;
      }
    }
  }
  if (cRam2011db5f == '\0') {
    iVar4 = FUN_0c994f84();
    if (iVar4 != 1) {
      uVar2 = FUN_0c994df8(0x8003);
      if (uVar2 != 0) {
        param_1 = uVar2;
      }
      goto LAB_0c9912ec;
    }
    FUN_0c994df8(0x8003);
  }
  param_1 = 0;
LAB_0c9912ec:
  uRam2011db62 = 0;
  cRam2011db63 = 0;
  uRam2011db59 = 0;
  cRam2011db5e = 0;
  cRam2011db5f = 0;
  uRam2011db60 = 0;
  cRam2011db61 = 0;
  bRam2011db64 = 0;
  if (cRam2011db68 != '\0') {
    uRam2011db6a = 0;
    cRam2011db68 = '\0';
  }
  return param_1;
}


