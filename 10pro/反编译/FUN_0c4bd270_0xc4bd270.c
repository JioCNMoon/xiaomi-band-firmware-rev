// FUN_0c4bd270 @ 0xc4bd270  (thumb)

void FUN_0c4bd270(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined4 uStack_284;
  undefined2 auStack_278 [9];
  undefined2 uStack_266;
  undefined1 auStack_130 [276];
  
  iVar6 = *(int *)(param_1 + 0x18);
  if (iVar6 == 0) {
    return;
  }
  FUN_0c130d20(6,0x2cbb12bc,0x2cb7aa24,0x2cd26d10,*(undefined1 *)(iVar6 + 8));
  iVar4 = FUN_0c4ba58c(10);
  uVar1 = FUN_0c4ba58c(1);
  uVar2 = FUN_0c4ba58c(2);
  uVar8 = FUN_0c4ba58c(3);
  switch(*(undefined1 *)(iVar6 + 8)) {
  case 1:
    iVar4 = FUN_0c4ba2a4();
    if (iVar4 != 0) {
      FUN_0c130d20(4,0x2cbb12e0,0x2cb7aa24,0x2cd26d10);
      return;
    }
    func_0x0c4c8980(auStack_278,0,0x1a0);
    func_0x0c4c8db0(auStack_130,iVar6,0x50);
    FUN_0c4ee2c0(0x26,0,0,1,auStack_278);
    break;
  case 3:
    FUN_0c4ba698(uVar1,iVar4,1,0,0x19);
  case 2:
    FUN_0c4bbb60();
    break;
  case 5:
    FUN_0c4ba698(uVar1,iVar4,1,0,0x1a);
  case 4:
    FUN_0c4bbdac();
    break;
  case 6:
    iVar4 = FUN_0c4ba2a4();
    if (iVar4 == 0) {
      func_0x0c4c8980(auStack_278,0,0x256);
      FUN_0c4e08e8(iVar6,auStack_278);
      RXN_Read_Prediction(auStack_278);
      FUN_0c4bef24(auStack_278[0],uStack_266);
    }
    else {
      FUN_0c130d20(4,0x2cbb1370,0x2cb7aa24,0x2cd26cf0);
    }
    break;
  case 8:
    iVar6 = FUN_0c4ba2f4(1);
    if (iVar6 == 1) {
      FUN_0c4ba698(1,0,0,0,0);
    }
    FUN_0c9d9860(0xf0026);
    break;
  case 9:
    iVar6 = FUN_0c4ba2a4();
    if (iVar6 == 0) {
      FUN_0c130d20(4,0x2cbb1304,0x2cb7aa24,0x2cd26d10);
      return;
    }
    cVar3 = FUN_0c4ba58c(2);
    if ((byte)(cVar3 - 1U) < 10) {
      return;
    }
    if (cRam20113b8b != '\0') {
      return;
    }
    if (iVar4 == 0x32b) {
      return;
    }
    FUN_0c9d9860(0xf002b);
    FUN_0c9d9860(0xf003f);
    iVar6 = FUN_0c4a5fac();
    bVar5 = *(byte *)(iVar6 + 0x14);
    bVar7 = (int)((uint)bVar5 << 0x1f) < 0;
    if (bVar7) {
      bVar5 = bVar5 | 8;
    }
    if (bVar7) {
      *(byte *)(iVar6 + 0x14) = bVar5;
    }
    FUN_0c4ee2c0(0x2b,0,0,1,0);
    break;
  case 10:
    lVar9 = FUN_0c4ba58c(10);
    if (lVar9 == 0x11) {
      FUN_0c4baa58();
      FUN_0c4d7874(1);
    }
    break;
  case 0xb:
  case 0xc:
  case 0xd:
    iVar4 = FUN_0c4ba2a4();
    if (iVar4 == 0) {
LAB_0c4bd4ce:
      FUN_0c130d20(4,0x2cbb1324,0x2cb7aa24,0x2cd26d10);
      return;
    }
    cVar3 = FUN_0c4ba58c(2);
    if ((byte)(cVar3 - 1U) < 10) {
      return;
    }
    if (cRam20113b8b != '\0') {
      return;
    }
    FUN_0c9d9860(0xf002b);
    FUN_0c9d9860(0xf003f);
    func_0x0c4c8980(auStack_278,0,0x1a0);
    func_0x0c4c8db0(auStack_130,iVar6,0x50);
    FUN_0c4ee2c0(0x3f,0,0,1,auStack_278);
    break;
  case 0xe:
    iVar6 = FUN_0c4ba2a4();
    if (iVar6 == 0) goto LAB_0c4bd4ce;
    cVar3 = FUN_0c4ba58c(2);
    if ((byte)(cVar3 - 1U) < 10) {
      return;
    }
    if (cRam20113b8b != '\0') {
      return;
    }
    FUN_0c130d20(3,0x2cbb1344,0x2cb7aa24,0x2cd26d10);
    iVar6 = FUN_0c4a5fac();
    bVar5 = *(byte *)(iVar6 + 0x14);
    bVar7 = (int)((uint)bVar5 << 0x1f) < 0;
    if (bVar7) {
      bVar5 = bVar5 & 0xf7;
    }
    if (bVar7) {
      *(byte *)(iVar6 + 0x14) = bVar5;
    }
    FUN_0c9d9860(0xf002b);
    FUN_0c9d9860(0xf003f);
    FUN_0c4bb1a8(6,iVar4,uVar2,uStack_284,uVar8,uVar1);
  }
  circlularInOut(0x2cbb138c,6);
  return;
}


