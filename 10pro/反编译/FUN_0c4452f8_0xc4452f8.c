// FUN_0c4452f8 @ 0xc4452f8  (thumb)

void FUN_0c4452f8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  uVar1 = func_0x0c4c86e0(*puRam2010fed4,0);
  uVar2 = func_0x0c4c86e0(*puRam2010fed4,1);
  func_0x0c4c8e30(uVar1,0xff,0);
  if (*(char *)((int)puRam2010fed4 + 0x15) == '\0') {
    func_0x0c4c7fa0(uVar2,0x2cb96b7c);
  }
  else {
    func_0x0c4c7fa0(uVar2,0x2cb96c3c);
  }
  iVar3 = FUN_0c443c9c();
  if (iVar3 == 0) {
    if (cRam2010fed9 != '\0') {
      cRam2010fed9 = '\0';
      puVar4 = (undefined4 *)FUN_0c4438b0();
      goto LAB_0c445362;
    }
  }
  else if (cRam2010fed9 == '\0') {
    cRam2010fed9 = '\x01';
    puVar4 = (undefined4 *)FUN_0c4438b0();
LAB_0c445362:
    iVar3 = func_0x0c4c81d8(puVar4[3]);
    if (iVar3 != 0) {
      iVar5 = 0;
      do {
        uVar1 = func_0x0c4c86e0(puVar4[3],iVar5);
        uVar1 = func_0x0c4c86e0(uVar1,1);
        if (cRam2010fed9 == '\0') {
          func_0x0c4c91b0();
        }
        else {
          func_0x0c4c8960(uVar1,1);
        }
        iVar5 = iVar5 + 1;
      } while (iVar3 != iVar5);
    }
    goto LAB_0c445346;
  }
  puVar4 = (undefined4 *)FUN_0c4438b0();
LAB_0c445346:
  iVar3 = FUN_0c443cbc();
  if (iVar3 != 0) {
    FUN_0c130d20(6,0x2cb96cfc,0x2cb96674,0x2cd1ee64);
    func_0x0c4c8090(*puVar4);
    iVar3 = func_0x0c4c7f80(*puVar4);
    iVar5 = func_0x0c4c79b0(*puVar4);
    if (iVar5 <= iVar3) {
      FUN_0c130d20(6,0x2cb96d18,0x2cb96674,0x2cd1ee64);
      func_0x0c4c9420(*puVar4,iVar5,1);
      uRam2010fed8 = 0;
      return;
    }
  }
  uRam2010fed8 = 0;
  return;
}


