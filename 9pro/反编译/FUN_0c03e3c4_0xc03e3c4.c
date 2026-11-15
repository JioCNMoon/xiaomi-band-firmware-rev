//  @ 0xc03e3c4  (thumb)

void FUN_0c03e3c4(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 in_r12;
  undefined4 uVar8;
  bool bVar9;
  
  bVar9 = (bool)isCurrentModePrivileged();
  if (bVar9) {
    getBasePriority();
  }
  bVar9 = (bool)isCurrentModePrivileged();
  if (bVar9) {
    setBasePriority(0x80);
  }
  func_0x0c06b0e8(3,0x2c5d91db,0x2c5da1e4);
  for (puVar1 = (undefined4 *)func_0x0c064b8a(0x2c5d91ee,0x36,0x2c5d8d27);
      puVar1 < (undefined4 *)0xc03e77d; puVar1 = puVar1 + 8) {
    if (puVar1 < (undefined4 *)0xc03e77c) {
      uVar5 = *puVar1;
    }
    else {
      uVar5 = 0;
    }
    if (puVar1 + 1 < (undefined4 *)0xc03e77c) {
      uVar2 = puVar1[1];
    }
    else {
      uVar2 = 0;
    }
    if (puVar1 + 2 < (undefined4 *)0xc03e77c) {
      uVar6 = puVar1[2];
    }
    else {
      uVar6 = 0;
    }
    puVar4 = puVar1 + 4;
    if (puVar1 + 3 < (undefined4 *)0xc03e77c) {
      in_r12 = puVar1[3];
    }
    puVar3 = puVar1 + 5;
    if (puVar1 + 3 >= (undefined4 *)0xc03e77c) {
      in_r12 = 0;
    }
    bVar9 = puVar4 < (undefined4 *)0xc03e77c;
    if (bVar9) {
      puVar4 = (undefined4 *)puVar1[4];
    }
    if (!bVar9) {
      puVar4 = (undefined4 *)0x0;
    }
    bVar9 = puVar3 < (undefined4 *)0xc03e77c;
    if (bVar9) {
      puVar3 = (undefined4 *)puVar1[5];
    }
    if (!bVar9) {
      puVar3 = (undefined4 *)0x0;
    }
    if (puVar1 + 6 < (undefined4 *)0xc03e77c) {
      uVar8 = puVar1[6];
    }
    else {
      uVar8 = 0;
    }
    if (puVar1 + 7 < (undefined4 *)0xc03e77c) {
      uVar7 = puVar1[7];
    }
    else {
      uVar7 = 0;
    }
    func_0x0c06b0e8(0,0x2c5d9206,0x2c5da375,puVar1,uVar5,uVar2,uVar6,in_r12,puVar4,puVar3,uVar8,
                    uVar7);
  }
  return;
}


