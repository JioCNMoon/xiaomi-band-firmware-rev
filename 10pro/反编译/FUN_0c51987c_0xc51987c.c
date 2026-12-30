// FUN_0c51987c @ 0xc51987c  (thumb)

void FUN_0c51987c(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_38 [8];
  int iStack_30;
  int iStack_2c;
  int iStack_24;
  
  uRam20117a92 = 1;
  iVar1 = FUN_0c2215a4(0x20117a98);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cbc4258,0x2cb8858c,0x2cd2d2d8);
  }
  func_0x0c4c8980(auStack_38,0,0x20);
  iVar1 = FUN_0c2297ac(0x2ccdb920,0);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cbc4780,0x2cb8858c,0x2cd2d2d8);
    iVar3 = FUN_0c3ff490();
    if (iVar3 != 0) {
      return;
    }
    if (iStack_30 == 1) {
      if (param_2 != 2) {
        return;
      }
      if (param_3 < 2) {
        return;
      }
      goto LAB_0c5198ea;
    }
    if (iStack_2c == 0) {
      return;
    }
LAB_0c5198d2:
    if (((cRam2011817c == '\0') &&
        (((iStack_24 + 0x1dU < 0x46 || (iStack_24 - 0x1aeU < 0x46)) && (param_2 == 2)))) &&
       (1 < param_3)) goto LAB_0c5198ea;
  }
  else {
    uVar4 = (uint)uRam2ccdb924;
    uVar2 = FUN_0c2297c4(iVar1,auStack_38,uVar4);
    if (uVar2 != uVar4) {
      FUN_0c130d20(3,0x2cb87994,0x2cb8858c,0x2cd2d2d8);
    }
    iVar3 = FUN_0c3ff490();
    if (iVar3 != 0) goto LAB_0c519904;
    if (iStack_30 != 1) {
      if (iStack_2c == 0) goto LAB_0c519904;
      goto LAB_0c5198d2;
    }
    if ((param_2 != 2) || (param_3 < 2)) goto LAB_0c519904;
LAB_0c5198ea:
    if (param_3 != 6) {
      FUN_0c130d20(6,0x2cbc47a0,0x2cb8858c,0x2cd2d2d8);
      FUN_0c5189ac(0);
    }
  }
  if (iVar1 < 0) {
    return;
  }
LAB_0c519904:
  FUN_0c229650(iVar1);
  return;
}


