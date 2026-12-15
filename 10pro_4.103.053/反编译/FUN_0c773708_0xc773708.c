// FUN_0c773708 @ 0xc773708  (thumb)

undefined2 * FUN_0c773708(undefined2 *param_1)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uStack_60;
  undefined1 auStack_54 [48];
  
  func_0x0c596e18(param_1,0,0x58);
  uVar3 = FUN_0c76ba24(0);
  uVar4 = FUN_0c76ba24(8);
  uStack_60 = FUN_0ca4fa14(0);
  uVar5 = (undefined4)uStack_60;
  func_0x0c596e18(auStack_54,0,0x2c);
  FUN_0ca52f8c(&uStack_60,auStack_54);
  iVar6 = FUN_0ca532bc(auStack_54);
  iVar6 = iVar6 - (int)uStack_60;
  iVar1 = iVar6 * -0x6e5d4c3b;
  uVar3 = uVar3 & 0xff;
  if (uVar3 < 2) {
    uVar3 = FUN_0c778554(uVar4,iVar1);
    uVar10 = 0;
    uVar8 = (uVar3 ^ 1) & 0xff;
    uVar7 = uVar10;
    uVar11 = uVar10;
  }
  else {
    if (uVar3 == 5) {
      uVar7 = FUN_0c778554(uVar4,iVar1);
      uVar11 = 0;
    }
    else {
      uVar7 = FUN_0c778554(uVar4,iVar1);
      uVar11 = (uint)(uVar3 == 3);
    }
    uVar8 = (uVar7 ^ 1) & 0xff;
    uVar10 = (uint)(uVar3 != 5);
    uVar7 = uVar3 - 5;
    if (uVar3 - 5 != 0) {
      uVar7 = 1;
    }
  }
  uVar2 = FUN_0c76b884();
  FUN_0c773660(param_1 + 0x1c);
  cVar9 = *(char *)(param_1 + 0x1c);
  if (cVar9 != '\0') {
    cVar9 = '\x01';
  }
  *param_1 = (short)uVar4;
  *(undefined4 *)(param_1 + 2) = uVar5;
  *(char *)(param_1 + 6) = (char)(iVar6 / 900);
  *(uint *)(param_1 + 0x10) = uVar10 | uVar11 << 8 | uVar10 << 0x10 | uVar8 << 0x18;
  *(char *)(param_1 + 0x13) = (char)uVar7;
  *(undefined1 *)((int)param_1 + 0x27) = uVar2;
  param_1[0x12] = 0x201;
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined1 *)(param_1 + 4) = 1;
  *(char *)(param_1 + 0x18) = cVar9;
  return param_1;
}


