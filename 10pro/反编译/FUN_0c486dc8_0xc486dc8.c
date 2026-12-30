// FUN_0c486dc8 @ 0xc486dc8  (thumb)

int FUN_0c486dc8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c130d20(6,0x2cba6d2c,0x2cba699c,0x2cd23c78,param_1);
  if (cRam20111818 != '\x02') {
    FUN_0c130d20(3,0x2cba6c00,0x2cba699c,0x2cd23c78,cRam20111818);
    FUN_0c4869b4(param_1);
    return -1;
  }
  cRam20111818 = 3;
  if (iRam20125700 == 0) {
    FUN_0c124180(0x2cba6d54,0x11d);
  }
  else {
    iVar1 = FUN_0c487d30(0x201117d8);
    if (iVar1 == 0) {
      iVar1 = FUN_0c48a890(iRam20125700,param_1,&UNK_0c5469f5);
      if (iVar1 == 0) {
        return 0;
      }
      goto LAB_0c486e48;
    }
    FUN_0c130d20(6,0x2cba6d9c,0x2cba699c,0x2cd23c78,0x201117d8);
    iVar1 = FUN_0c487950(0x201117d8);
    if (iVar1 != 0) {
      uVar2 = FUN_0c1306b4(param_1);
      FUN_0c48726c(iVar1,&UNK_0c546b25,uVar2);
      FUN_0c4877f0(iVar1);
      return 0;
    }
  }
  FUN_0c130d20(3,0x2cba6dc0,0x2cba699c,0x2cd23c78,0x201117d8);
  iVar1 = -1;
LAB_0c486e48:
  FUN_0c4869b4(param_1);
  FUN_0c48a084(0x201117d8,1);
  cRam20111818 = 0;
  return iVar1;
}


