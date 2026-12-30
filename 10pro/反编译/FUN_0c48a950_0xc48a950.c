// FUN_0c48a950 @ 0xc48a950  (thumb)

int FUN_0c48a950(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 auStack_120 [260];
  
  if (piRam20111b90 != (int *)0x0) {
    if (cRam20111b8c == '\0') {
      cRam20111b8c = '\x01';
      (**(code **)(*piRam20111b90 + 0x10))(piRam20111b90);
    }
    puVar2 = (undefined1 *)*param_1;
    if (param_3 != 0) {
      FUN_0c130ab8(auStack_120,(undefined1 *)*param_1,0x100);
      FUN_0c130a40(auStack_120,param_3,0x100);
      puVar2 = auStack_120;
    }
    iVar1 = FUN_0c826970(piRam20111b90,puVar2,param_2);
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


