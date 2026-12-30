// FUN_0c48a890 @ 0xc48a890  (thumb)

int FUN_0c48a890(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined1 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 auStack_170 [260];
  undefined4 uStack_6c;
  int *piStack_68;
  undefined4 auStack_1c [2];
  
  uVar5 = 0x20111b90;
  if (piRam20111b90 != (int *)0x0) {
    uRam200d1d0c = param_3;
    auStack_1c[0] = param_2;
    iVar2 = FUN_0c8270b0(piRam20111b90,param_1,auStack_1c,1);
    return iVar2 + -1;
  }
  piVar4 = piRam20111b90;
  FUN_0c124180(0x2cba8340,0x107,0);
  piVar1 = piRam20111b90;
  uRam00000027 = 0xd;
  if (piRam20111b90 != (int *)0x0) {
    uRam200d1cf8 = uVar5;
    iVar2 = FUN_0c8270b0(piRam20111b90,0xd,extraout_r1,piVar4);
    return iVar2 + -1;
  }
  FUN_0c124180(0x2cba8340,0x11e,0);
  uRam00000027 = 0xd;
  iVar2 = 0xd;
  if (piRam20111b90 != (int *)0x0) {
    iVar2 = FUN_0c8270f4(piRam20111b90,uRam0000000d,extraout_r1_00);
    return iVar2 + -1;
  }
  FUN_0c124180(0x2cba8340,0x131,0);
  FUN_0c124180(0x2cba8340,0x132);
  uRam0000002b = 0x11;
  piStack_68 = piVar1;
  uStack_6c = 0x20111b90;
  if (piRam20111b90 != (int *)0x0) {
    if (cRam20111b8c == '\0') {
      cRam20111b8c = '\x01';
      (**(code **)(*piRam20111b90 + 0x10))(piRam20111b90);
    }
    puVar3 = puRam00000011;
    if (iVar2 != 0) {
      FUN_0c130ab8(auStack_170,puRam00000011,0x100);
      FUN_0c130a40(auStack_170,iVar2,0x100);
      puVar3 = auStack_170;
    }
    iVar2 = FUN_0c826970(piRam20111b90,puVar3,extraout_r1_01);
    return iVar2;
  }
  FUN_0c124180(0x2cba8340,0x13c,0);
  uRam0000002b = 0x11;
  if (piRam20111b90 != (int *)0x0) {
    iVar2 = FUN_0c826fc4(piRam20111b90,0x11);
    return iVar2;
  }
  FUN_0c124180(0x2cba8340,0x15a,0);
  uRam0000002b = 0x11;
  if (piRam20111b90 != (int *)0x0) {
    iVar2 = FUN_0c826e88(piRam20111b90,0x11);
    return iVar2;
  }
  FUN_0c124180(0x2cba8340,0x161,0);
  uRam0000002b = 0x11;
  if (piRam20111b90 != (int *)0x0) {
    iVar2 = FUN_0c826f28(piRam20111b90,0x11);
    return iVar2;
  }
  FUN_0c124180(0x2cba8340,0x168,0);
  uRam0000002b = 0x11;
  if (iRam20111b88 == 0) {
    FUN_0c48a3c4();
    return iRam20111b88;
  }
  return iRam20111b88;
}


