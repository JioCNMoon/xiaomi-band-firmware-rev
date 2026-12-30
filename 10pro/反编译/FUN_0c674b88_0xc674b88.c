// FUN_0c674b88 @ 0xc674b88  (thumb)

bool FUN_0c674b88(void)

{
  int iVar1;
  bool bVar2;
  ushort uStack_122;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined2 uStack_114;
  char acStack_112 [262];
  
  uStack_122 = 0;
  uStack_120 = uRam2cd522e8;
  uStack_11c = uRam2cd522ec;
  uStack_118 = uRam2cd522f0;
  uStack_114 = (undefined2)uRam2cd522f4;
  acStack_112[0] = (char)((uint)uRam2cd522f4 >> 0x10);
  if (cRam201279c5 == '\0') {
    FUN_0c130d20(7,0x2cc199e4);
    return false;
  }
  iVar1 = FUN_0c65ee24(1);
  if (iVar1 != 0) {
    return false;
  }
  func_0x0c4c8980(acStack_112 + 2,0,0xff);
  iVar1 = FUN_0c65e7e8(&uStack_120,0xf,acStack_112 + 2,0xff,&uStack_122,7000);
  if (iVar1 == 0) {
    FUN_0c130d20(7,0x2cc19d04,acStack_112[uStack_122],acStack_112[uStack_122 + 1]);
    if (acStack_112[uStack_122] == -0x70) {
      bVar2 = acStack_112[uStack_122 + 1] == '\0';
      goto LAB_0c674bec;
    }
  }
  bVar2 = false;
LAB_0c674bec:
  FUN_0c130d20(7,0x2cc19d2c);
  iVar1 = FUN_0c65ee24(0);
  if (iVar1 == 0) {
    return bVar2;
  }
  if (iVar1 != 0xe5) {
    FUN_0c130d20(3,0x2cc18fbc,0x2cd50cfc,0x4d6);
    return bVar2;
  }
  return bVar2;
}


