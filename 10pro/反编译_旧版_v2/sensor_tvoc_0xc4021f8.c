// sensor_tvoc @ 0xc4021f8  (FUN_0c3a2658)

byte sensor_tvoc(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  undefined1 auStack_38 [8];
  int iStack_30;
  int iStack_2c;
  int iStack_24;
  
  func_0x0c4c8980(auStack_38,0,0x20);
  iVar1 = func_0x0c2297ac(0x2ccdb920,0);
  if (iVar1 < 0) {
    func_0x0c130d20(3,0x2cb8859c,0x2cb8858c,0x2cd1986c);
    if (iStack_30 == 1) {
      bVar4 = 1;
      goto LAB_0c402252;
    }
LAB_0c40222a:
    if (((iStack_2c == 0) || (bRam2011817c != 0)) || (iStack_24 - 0x29U < 0x185)) {
      iVar3 = func_0x0c3ff490();
      if (iVar3 == 0) {
        bVar4 = 0;
      }
      else if (iStack_2c == 0) {
        bVar4 = 0;
      }
      else {
        bVar4 = bRam2011817c ^ 1;
      }
    }
    else {
      bVar4 = 1;
    }
    if (iVar1 < 0) goto LAB_0c402252;
  }
  else {
    uVar5 = (uint)uRam2ccdb924;
    uVar2 = func_0x0c2297c4(iVar1,auStack_38,uVar5);
    if (uVar2 != uVar5) {
      func_0x0c130d20(3,0x2cb885bc,0x2cb8858c,0x2cd1986c);
    }
    if (iStack_30 != 1) goto LAB_0c40222a;
    bVar4 = 1;
  }
  func_0x0c229650(iVar1);
LAB_0c402252:
  func_0x0c130d20(6,0x2cb885d8,0x2cb88500,0x2cd1986c,bVar4);
  return bVar4;
}


