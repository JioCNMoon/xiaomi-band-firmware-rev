// setMode @ 0xc1454b4  (FUN_0c3a2658)

int setMode(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte bVar5;
  undefined4 uVar6;
  
  if (param_1 == (undefined4 *)0x0) {
    func_0x0c124180(0x2cb2bddc,0x139,0);
    return 0xb;
  }
  bVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = getBasePriority();
    bVar5 = (byte)uVar6;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  puVar4 = *(undefined4 **)(iRam200b24d4 + 0x94);
  if (puVar4 == (undefined4 *)0x0) {
LAB_0c1454e0:
    puVar3 = (undefined4 *)0x0;
    param_1 = (undefined4 *)func_0x0c124180(0x2cb2bddc,0x69);
  }
  else {
    if (param_1 == puVar4) {
      *(undefined4 *)(iRam200b24d4 + 0x94) = *param_1;
      goto LAB_0c1454ee;
    }
    do {
      puVar3 = puVar4;
      puVar4 = (undefined4 *)*puVar3;
      if (puVar4 == (undefined4 *)0x0) goto LAB_0c1454e0;
    } while (param_1 != puVar4);
  }
  *puVar3 = *param_1;
LAB_0c1454ee:
  *param_1 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar5);
  }
  iVar2 = func_0x0c126c18(param_1 + 2);
  return -iVar2;
}


