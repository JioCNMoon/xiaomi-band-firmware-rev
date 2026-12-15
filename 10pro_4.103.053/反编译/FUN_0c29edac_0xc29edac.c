// FUN_0c29edac @ 0xc29edac  (thumb)

undefined4 FUN_0c29edac(undefined4 param_1,byte *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar5;
  byte bStack_41;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  undefined1 auStack_3c [16];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  byte *pbVar4;
  
  if (param_3 < 0) {
    return 0;
  }
  FUN_0c29e2c0(auStack_3c,24000000);
  if (param_3 == 0) {
    param_3 = func_0x0c5975d8(param_2);
    if (param_3 == 0) {
      uVar2 = (*pcRam200d300c)(0x2ccef414);
      return uVar2;
    }
    param_3 = param_3 + -1;
  }
  else {
    param_3 = param_3 + -1;
  }
  pbVar4 = param_2;
  do {
    pbVar3 = pbVar4 + 1;
    bStack_41 = *pbVar4;
    uVar5 = (uint)bStack_41;
    if (uVar5 == 0x5f) goto LAB_0c29ee4c;
    if (uVar5 < 0x60) {
      if (uVar5 < 0x3a) {
        if ((0x2f < uVar5) || (uVar5 - 0x2d < 2)) goto LAB_0c29ee4c;
      }
      else if (uVar5 - 0x41 < 0x1a) goto LAB_0c29ee4c;
LAB_0c29ede8:
      uStack_2c = uRam2cbe2884;
      uStack_28 = uRam2cbe2888;
      uStack_24 = uRam2cbe288c;
      uStack_20 = uRam2cbe2890;
      uStack_3e = *(undefined1 *)((int)&uStack_2c + (uVar5 & 0xf));
      uStack_1c = (undefined1)uRam2cbe2894;
      uStack_40 = CONCAT11(*(undefined1 *)((int)&uStack_2c + (uint)(bStack_41 >> 4)),
                           (char)uRam2cd96c4c);
      iVar1 = FUN_0c29e350(auStack_3c,&uStack_40,3);
    }
    else {
      if (0x7a < uVar5) {
        if (uVar5 == 0x7e) goto LAB_0c29ee4c;
        goto LAB_0c29ede8;
      }
      if (uVar5 == 0x60) goto LAB_0c29ede8;
LAB_0c29ee4c:
      iVar1 = FUN_0c29e350(auStack_3c,&bStack_41,1);
    }
    if (iVar1 != 0) {
      return 0;
    }
    pbVar4 = pbVar3;
    if (param_2 + param_3 + 1 == pbVar3) {
      uVar2 = FUN_0c29e4d4(auStack_3c);
      return uVar2;
    }
  } while( true );
}


