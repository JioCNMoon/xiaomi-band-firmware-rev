// FUN_0c3ca4c4 @ 0xc3ca4c4  (thumb)

void FUN_0c3ca4c4(uint param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  char cVar5;
  short sVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  iVar4 = iRam2010b920;
  bVar3 = bRam2010a15e;
  bVar2 = bRam2010a15c;
  bVar1 = bRam2010a15b;
  uVar12 = (uint)bRam2010a15c;
  uVar11 = (uint)bRam2010a15e;
  uVar9 = (uint)bRam2010a15b;
  FUN_0c130d20(6,0x2cb7ce70,0x2cb7ce68,param_1,*(undefined1 *)(iRam2010b920 + 0xa8),uVar9,uVar12,
               uVar11);
  if (bVar3 == 0 && (bVar1 == 0 && bVar2 == 0)) {
    if (param_1 != 2) {
      FUN_0c130d20(6,0x2cb7ce98,0x2cb7ce68);
      return;
    }
LAB_0c3ca508:
    uVar10 = (uint)*(byte *)(iVar4 + 0xa7);
    *(undefined1 *)(iVar4 + 0xa6) = 2;
    FUN_0c130d20(6,0x2cb7cf14,0x2cb7ce68,2,uVar10,uVar9,uVar12,uVar11);
    sVar6 = *(short *)(iVar4 + 0xa6);
    if (sVar6 == 0x201) {
LAB_0c3ca5c4:
      FUN_0c130d20(6,0x2cb7cee0,0x2cb7ce68,param_1,uVar10,uVar9,uVar12,uVar11);
      *(char *)(iVar4 + 0xa8) = (char)param_1;
      *(undefined1 *)(iVar4 + 0xa7) = 1;
      return;
    }
  }
  else {
    if (param_1 < 3) goto LAB_0c3ca508;
    uVar8 = 1;
    uVar10 = (uint)*(byte *)(iVar4 + 0xa7);
    *(undefined1 *)(iVar4 + 0xa6) = 1;
    FUN_0c130d20(6,0x2cb7cf14,0x2cb7ce68,1,uVar10,uVar9,uVar12,uVar11);
    uVar7 = (uint)*(byte *)(iVar4 + 0xa8);
    if ((2 < uVar7) && (uVar7 != param_1)) {
      if (uVar7 == 4) {
        uVar8 = 2;
LAB_0c3ca640:
        FUN_0c360e74(iVar4,0x2ccf2fc4,0x19,uVar8);
        uVar7 = (uint)*(byte *)(iVar4 + 0xa8);
      }
      else {
        if (uVar7 == 5) goto LAB_0c3ca640;
        if (uVar7 == 3) {
          uVar8 = 0;
          goto LAB_0c3ca640;
        }
      }
      FUN_0c130d20(6,0x2cb7ceb0,0x2cb7ce68,uVar7,uVar10,uVar9,uVar12,uVar11);
      if (param_1 == 4) {
        uVar10 = 2;
      }
      else if (param_1 == 5) {
        uVar10 = 1;
      }
      else {
        if (param_1 != 3) goto LAB_0c3ca586;
        uVar10 = 0;
      }
      store_demo(iVar4,0x2ccf2fc4,0x19,400000,uVar10);
LAB_0c3ca586:
      FUN_0c130d20(6,0x2cb7cec8,0x2cb7ce68,param_1,uVar10);
      *(char *)(iVar4 + 0xa8) = (char)param_1;
      *(undefined1 *)(iVar4 + 0xa7) = 1;
      return;
    }
    sVar6 = *(short *)(iVar4 + 0xa6);
    if (sVar6 == 0x201) {
      if (param_1 == 4) {
        uVar10 = 2;
      }
      else if (param_1 == 5) {
        uVar10 = 1;
      }
      else {
        if (param_1 != 3) goto LAB_0c3ca5c4;
        uVar10 = 0;
      }
      store_demo(iVar4,0x2ccf2fc4,0x19,400000,uVar10);
      goto LAB_0c3ca5c4;
    }
  }
  if (sVar6 != 0x102) {
    return;
  }
  cVar5 = *(char *)(iVar4 + 0xa8);
  if (cVar5 == '\x04') {
    uVar8 = 2;
  }
  else if (cVar5 == '\x05') {
    uVar8 = 1;
  }
  else {
    if (cVar5 != '\x03') goto LAB_0c3ca5f2;
    uVar8 = 0;
  }
  FUN_0c360e74(iVar4,0x2ccf2fc4,0x19,uVar8);
  cVar5 = *(char *)(iVar4 + 0xa8);
LAB_0c3ca5f2:
  FUN_0c130d20(6,0x2cb7cef8,0x2cb7ce68,cVar5,uVar10,uVar9,uVar12,uVar11);
  *(undefined2 *)(iVar4 + 0xa7) = 0x202;
  return;
}


