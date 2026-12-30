// FUN_0c48a91c @ 0xc48a91c  (thumb)

int FUN_0c48a91c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined1 *puVar2;
  undefined1 auStack_120 [260];
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cba8340,0x131,0);
  }
  else if (param_4 != (undefined4 *)0x0) {
    iVar1 = FUN_0c8270f4(param_1,*param_4,param_2);
    return iVar1 + -1;
  }
  FUN_0c124180(0x2cba8340,0x132);
  uRam0000002b = 0x11;
  if (piRam20111b90 != (int *)0x0) {
    if (cRam20111b8c == '\0') {
      cRam20111b8c = '\x01';
      (**(code **)(*piRam20111b90 + 0x10))(piRam20111b90);
    }
    puVar2 = puRam00000011;
    if (param_4 != (undefined4 *)0x0) {
      FUN_0c130ab8(auStack_120,puRam00000011,0x100);
      FUN_0c130a40(auStack_120,param_4,0x100);
      puVar2 = auStack_120;
    }
    iVar1 = FUN_0c826970(piRam20111b90,puVar2,extraout_r1);
    return iVar1;
  }
  FUN_0c124180(0x2cba8340,0x13c,0);
  uRam0000002b = 0x11;
  if (piRam20111b90 != (int *)0x0) {
    iVar1 = FUN_0c826fc4(piRam20111b90,0x11);
    return iVar1;
  }
  FUN_0c124180(0x2cba8340,0x15a,0);
  uRam0000002b = 0x11;
  if (piRam20111b90 != (int *)0x0) {
    iVar1 = FUN_0c826e88(piRam20111b90,0x11);
    return iVar1;
  }
  FUN_0c124180(0x2cba8340,0x161,0);
  uRam0000002b = 0x11;
  if (piRam20111b90 != (int *)0x0) {
    iVar1 = FUN_0c826f28(piRam20111b90,0x11);
    return iVar1;
  }
  FUN_0c124180(0x2cba8340,0x168,0);
  uRam0000002b = 0x11;
  if (iRam20111b88 != 0) {
    return iRam20111b88;
  }
  FUN_0c48a3c4();
  return iRam20111b88;
}


