// FUN_0c499fa4 @ 0xc499fa4  (thumb)

void FUN_0c499fa4(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  char acStack_d8 [8];
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [4];
  undefined4 uStack_ac;
  undefined1 uStack_84;
  undefined1 uStack_83;
  
  iVar2 = func_0x0c4c8310();
  if (iVar2 == 0) {
    FUN_0c130d20(6,0x2cbab150,0x2cbab140,0x2cd24b98);
    return;
  }
  uVar7 = 0;
  iVar9 = 0;
  uVar10 = 0;
  acStack_d8[0] = '\0';
  acStack_d8[1] = '\0';
  acStack_d8[2] = '\0';
  acStack_d8[3] = '\0';
  acStack_d8[4] = '\0';
  acStack_d8[5] = '\0';
  acStack_d8[6] = '\0';
  do {
    cVar1 = *(char *)(iVar2 + 0x14);
    uVar3 = 5 - (uVar7 & 0xff) & 0xff;
    acStack_d8[uVar7] = cVar1;
    uVar4 = 6 - (uVar7 & 0xff) & 0xff;
    if (cVar1 != '\0') {
      if (uVar3 < 6) {
        uVar5 = 0x2cd24b50;
      }
      else {
        uVar5 = 1;
      }
      iVar9 = iVar9 + 1;
      if (uVar3 < 6) {
        uVar5 = (uint)*(byte *)(uVar5 + uVar3);
      }
      uVar10 = uVar5 | uVar10;
    }
    uVar7 = uVar7 + 1;
    FUN_0c130d20(6,0x2cbab174,0x2cbab140,0x2cd24b98,cVar1,uVar4);
    iVar2 = iVar2 + 0x14;
  } while (uVar7 != 7);
  FUN_0c130d20(6,0x2cbab1a0,0x2cbab140,0x2cd24b98,uVar10,uVar4);
  func_0x0c4c8980(&uStack_84,0,0x5c);
  FUN_0c9e0968(&uStack_84);
  uStack_83 = (undefined1)uVar10;
  FUN_0c9e0954(&uStack_84);
  FUN_0c31b160(0x2cbab1bc,acStack_d8,7);
  func_0x0c4c8980(auStack_d0,0,0x20);
  if (iVar9 < 1) {
    if (iVar9 != 0) goto LAB_0c49a096;
    uVar8 = 0;
  }
  else {
    if (iVar9 != 7) {
      uVar6 = 3;
    }
    else {
      uVar6 = 2;
    }
    if (iVar9 != 7) {
      uVar8 = 4;
    }
    else {
      uVar8 = 1;
    }
    FUN_0c9e0968(&uStack_84);
    uStack_84 = uVar6;
    FUN_0c9e0954(&uStack_84);
  }
  FUN_0c12bd34(uVar8,auStack_d0,10);
  FUN_0c31b160(0x2cbab1dc,auStack_d0,0x20);
LAB_0c49a096:
  func_0x0c4c8980(auStack_b0,0,0x2c);
  uStack_ac = 0x16002d;
  (*pcRam200eb6e4)(auStack_b0);
  FUN_0c981584(0x160018,iVar9,1);
  return;
}


