// FUN_0c48a8d4 @ 0xc48a8d4  (thumb)

int FUN_0c48a8d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined1 *puVar3;
  undefined1 auStack_148 [260];
  undefined4 uStack_44;
  int *piStack_40;
  
  piVar1 = piRam20111b90;
  if (piRam20111b90 != (int *)0x0) {
    uRam200d1cf8 = param_4;
    iVar2 = FUN_0c8270b0(piRam20111b90,param_1,param_2,param_3);
    return iVar2 + -1;
  }
  FUN_0c124180(0x2cba8340,0x11e,0);
  uRam00000027 = 0xd;
  iVar2 = 0xd;
  if (piRam20111b90 != (int *)0x0) {
    iVar2 = FUN_0c8270f4(piRam20111b90,uRam0000000d,extraout_r1);
    return iVar2 + -1;
  }
  FUN_0c124180(0x2cba8340,0x131,0);
  FUN_0c124180(0x2cba8340,0x132);
  uRam0000002b = 0x11;
  piStack_40 = piVar1;
  uStack_44 = 0x20111b90;
  if (piRam20111b90 != (int *)0x0) {
    if (cRam20111b8c == '\0') {
      cRam20111b8c = '\x01';
      (**(code **)(*piRam20111b90 + 0x10))(piRam20111b90);
    }
    puVar3 = puRam00000011;
    if (iVar2 != 0) {
      FUN_0c130ab8(auStack_148,puRam00000011,0x100);
      FUN_0c130a40(auStack_148,iVar2,0x100);
      puVar3 = auStack_148;
    }
    iVar2 = FUN_0c826970(piRam20111b90,puVar3,extraout_r1_00);
    return iVar2;
  }
  FUN_0c124180(0x2cba8340,0x13c,0);
  uRam0000002b = 0x11;
  if (piRam20111b90 == (int *)0x0) {
    FUN_0c124180(0x2cba8340,0x15a,0);
    uRam0000002b = 0x11;
    if (piRam20111b90 != (int *)0x0) {
      iVar2 = FUN_0c826e88(piRam20111b90,0x11);
      return iVar2;
    }
    FUN_0c124180(0x2cba8340,0x161,0);
    uRam0000002b = 0x11;
    if (piRam20111b90 == (int *)0x0) {
      FUN_0c124180(0x2cba8340,0x168,0);
      uRam0000002b = 0x11;
      if (iRam20111b88 == 0) {
        FUN_0c48a3c4();
        return iRam20111b88;
      }
      return iRam20111b88;
    }
    iVar2 = FUN_0c826f28(piRam20111b90,0x11);
    return iVar2;
  }
  iVar2 = FUN_0c826fc4(piRam20111b90,0x11);
  return iVar2;
}


