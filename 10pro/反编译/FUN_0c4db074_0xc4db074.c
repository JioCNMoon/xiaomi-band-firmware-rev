// FUN_0c4db074 @ 0xc4db074  (thumb)

void FUN_0c4db074(undefined4 param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  ushort uVar11;
  int iVar12;
  undefined8 uVar13;
  undefined1 auStack_a0 [64];
  undefined1 auStack_60 [64];
  
  iVar5 = FUN_0c4df7b8(0xf);
  cVar1 = FUN_0c4df7f8(0xf);
  iVar6 = FUN_0c4d593c(2);
  if (cVar1 != '\0') {
    iVar12 = (short)(ushort)(byte)(cVar1 - 1) * 0x1c + iVar5 + 0x1c;
LAB_0c4db0ba:
    do {
      *(uint *)(iVar6 + 4) = (uint)*(ushort *)(iVar5 + 0x14);
      iVar7 = FUN_0c4da5d0(param_1,iVar5,iVar6);
      if (iVar7 == 0) {
        FUN_0c130d20(3,0x2cbb93e4,0x2cb7aa24,0x2cd2a420);
      }
      else if (*(short *)(iVar5 + 0x14) == 0xd) {
        func_0x0c4c80e8(iVar7,0x81);
        uVar8 = FUN_0c5129bc(iVar7);
        iVar5 = iVar5 + 0x1c;
        FUN_0c3ff898(uVar8,0x2010ce5c,0xff,0);
        iVar6 = iVar6 + 0xc;
        if (iVar12 == iVar5) break;
        goto LAB_0c4db0ba;
      }
      iVar5 = iVar5 + 0x1c;
      iVar6 = iVar6 + 0xc;
    } while (iVar12 != iVar5);
  }
  sVar2 = FUN_0c407e90();
  sVar3 = FUN_0c4ba58c(5);
  if (sVar3 == 0) {
    uVar11 = sVar2 * 5;
  }
  else {
    uVar11 = sVar2 * 6;
  }
  uVar8 = FUN_0c67ddfc((float)uVar11 / 10.0);
  uVar13 = FUN_0c6851c0(uVar8);
  uVar8 = FUN_0c512548(param_1);
  func_0x0c4c8628(uVar8,0x130,0x81);
  uVar9 = FUN_0c5129bc(uVar8);
  FUN_0c3ff898(uVar9,0x2010ce5c,0xff,0);
  func_0x0c4c8980(auStack_a0,0,0x40);
  uVar4 = FUN_0c67e45c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  FUN_0c12a8bc(auStack_a0,0x40,0x2cb76660,uVar4);
  bind_js_functions_to_instance(uVar8,auStack_a0);
  iVar5 = FUN_0c3fb834();
  if ((iVar5 != 0) && (iVar5 = FUN_0c5129a0(uVar8), iVar5 != 0)) {
    func_0x0c4c8830(iVar5,3,0);
  }
  func_0x0c4c8980(auStack_60,0);
  uVar9 = FUN_0c125c38(0x2cbb93f8);
  uVar10 = FUN_0c4c3ed0(1);
  FUN_0c12a8bc(auStack_60,0x40,uVar9,uVar10);
  FUN_0c5126e0(uVar8,auStack_60);
  func_0x0c4c9188(uVar8,2,0,0xd5);
  return;
}


