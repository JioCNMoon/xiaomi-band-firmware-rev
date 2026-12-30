// FUN_0c4c0464 @ 0xc4c0464  (thumb)

undefined2 * FUN_0c4c0464(undefined2 *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined8 uStack_60;
  undefined1 auStack_54 [48];
  
  func_0x0c4c8980(param_1,0,0x58);
  uVar2 = FUN_0c4ba58c(0);
  uVar3 = FUN_0c4ba58c(10);
  uStack_60 = FUN_0c131664(0);
  uVar4 = (undefined4)uStack_60;
  func_0x0c4c8980(auStack_54,0,0x2c);
  FUN_0c1349ac(&uStack_60,auStack_54);
  iVar5 = FUN_0c134b3c(auStack_54);
  iVar5 = iVar5 - (int)uStack_60;
  iVar6 = iVar5 * -0x6e5d4c3b;
  uVar2 = uVar2 & 0xff;
  if (uVar2 < 2) {
    iVar9 = 0;
    uVar10 = 0;
    iVar6 = FUN_0c4cd864(uVar3,iVar6);
    uVar8 = uVar10;
  }
  else {
    if (uVar2 == 5) {
      iVar6 = FUN_0c4cd864(uVar3,iVar6);
      uVar8 = 0;
    }
    else {
      iVar6 = FUN_0c4cd864(uVar3,iVar6);
      uVar8 = (uint)(uVar2 == 3);
    }
    uVar10 = (uint)(uVar2 != 5);
    iVar9 = uVar2 - 5;
    if (iVar9 != 0) {
      iVar9 = 1;
    }
  }
  uVar1 = FUN_0c4ba39c();
  FUN_0c4c03c0(param_1 + 0x1c);
  cVar7 = *(char *)(param_1 + 0x1c);
  if (cVar7 != '\0') {
    cVar7 = '\x01';
  }
  *param_1 = (short)uVar3;
  *(undefined4 *)(param_1 + 2) = uVar4;
  *(char *)(param_1 + 6) = (char)(iVar5 / 900);
  *(uint *)(param_1 + 0x10) = uVar10 | uVar8 << 8 | uVar10 << 0x10 | iVar6 << 0x18;
  *(char *)(param_1 + 0x13) = (char)iVar9;
  *(undefined1 *)((int)param_1 + 0x27) = uVar1;
  param_1[0x12] = 0x201;
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined1 *)(param_1 + 4) = 1;
  *(char *)(param_1 + 0x18) = cVar7;
  return param_1;
}


