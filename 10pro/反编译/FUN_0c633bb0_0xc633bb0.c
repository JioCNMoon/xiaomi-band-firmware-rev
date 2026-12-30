// FUN_0c633bb0 @ 0xc633bb0  (thumb)

void FUN_0c633bb0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  *(undefined4 *)(unaff_r7 + 4) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 8) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r4;
  *(short *)(unaff_r7 + 0x14) = (short)unaff_r4;
  FUN_0c2e8f68();
  uVar7 = 0x2cc736ec;
  if (unaff_r8 != 1) {
    uVar7 = 0x2cc6441c;
  }
  FUN_0c12a83c(unaff_r7 + 0x58,0x2cc09d18,unaff_r7 + 4,uVar7);
  uVar5 = uRam2cc09dd0;
  uVar4 = uRam2cc09dcc;
  uVar3 = uRam2cc09dc8;
  uVar2 = uRam2cc09dac;
  uVar1 = uRam2cc09da8;
  uVar7 = uRam2cc09da4;
  switch(unaff_r5) {
  case 0:
    if (cRam200dea90 == '\0') {
      FUN_0c12a83c(unaff_r7 + 0x18,0x2cc09d30,*(undefined4 *)(unaff_r7 + 0xf0));
    }
    else {
      iVar6 = FUN_0c2f008c(uRam20125660);
      uVar7 = 0x2cc09d10;
      if (iVar6 == 0) {
        uVar7 = 0x2cbefd34;
      }
      FUN_0c12a83c(unaff_r7 + 0x18,0x2cc09d54,*(undefined4 *)(unaff_r7 + 0xf0),uVar7);
    }
    break;
  case 1:
    FUN_0c12a83c(unaff_r7 + 0x18,0x2cc09d7c,*(undefined4 *)(unaff_r7 + 0xf0));
    break;
  case 2:
    *(undefined4 *)(unaff_r7 + 0x18) = uRam2cc09da0;
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar1;
    *(short *)(unaff_r7 + 0x24) = (short)uVar2;
    *(char *)(unaff_r7 + 0x26) = (char)((uint)uVar2 >> 0x10);
    break;
  case 3:
    FUN_0c12a83c(unaff_r7 + 0x18,0x2cc09db0,*(undefined4 *)(unaff_r7 + 0xf0));
    break;
  case 4:
    *(undefined4 *)(unaff_r7 + 0x18) = uRam2cc09dc4;
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x24) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x28) = uRam2cc09dd4;
  }
  iVar6 = func_0x0c4c85b0(unaff_r7 + 0x58);
  func_0x0c4c7f10(iVar6 + unaff_r7 + 0x58,unaff_r7 + 0x18);
  FUN_0c12a810(0x2cb5a1c0,unaff_r7 + 0x58);
  return;
}


