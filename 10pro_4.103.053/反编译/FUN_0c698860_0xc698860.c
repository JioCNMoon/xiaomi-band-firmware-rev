// FUN_0c698860 @ 0xc698860  (thumb)

void FUN_0c698860(void)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined1 uStack_168;
  undefined1 uStack_167;
  undefined1 uStack_166;
  short sStack_164;
  undefined1 uStack_162;
  undefined1 uStack_161;
  undefined2 uStack_15a;
  undefined1 uStack_158;
  undefined1 uStack_156;
  short sStack_154;
  undefined1 uStack_150;
  byte bStack_14f;
  undefined1 uStack_14e;
  undefined1 uStack_14d;
  
  func_0x0c596e18(auStack_178,0,0x160);
  uStack_170 = 8;
  auStack_178[0] = 0xa0a08;
  pbVar2 = (byte *)FUN_0c69a2a0();
  iVar6 = *pbVar2 - 1;
  if (iVar6 != 0) {
    iVar6 = 1;
  }
  uStack_15a = 0x101;
  uStack_168 = (undefined1)iVar6;
  switch(pbVar2[1]) {
  case 1:
    uStack_167 = 0;
    break;
  case 2:
    uStack_167 = 1;
    break;
  case 3:
    uStack_167 = 10;
    break;
  case 4:
    uStack_167 = 0x1e;
  }
  uStack_166 = pbVar2[3] == 1;
  uVar7 = pbVar2[4] - 1;
  uVar8 = uVar7;
  if (uVar7 < 6) {
    uVar8 = 0x5a;
  }
  if (uVar7 < 6) {
    sStack_164 = (ushort)pbVar2[4] * 10 + (short)uVar8;
  }
  else {
    sStack_164 = 0;
  }
  uStack_158 = 1;
  uStack_156 = pbVar2[5] == 1;
  bVar1 = pbVar2[6];
  if (bVar1 == 1) {
    sStack_154 = 0x28;
  }
  else if (bVar1 == 2) {
    sStack_154 = 0x2d;
  }
  else {
    sStack_154 = sStack_164;
    if (bVar1 == 3) {
      sStack_154 = 0x32;
    }
  }
  uStack_150 = 1;
  bStack_14f = pbVar2[2];
  if (bStack_14f != 1) {
    bStack_14f = 2;
  }
  iVar6 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc444e0,0x2cc5cd0c,0);
  if (iVar6 != 0) {
    uVar3 = FUN_0c1ff808(iVar6,0x2cc5cd28);
    uVar4 = FUN_0c1ff808(iVar6,0x2cc5cd38);
    iVar5 = FUN_0c200248(uVar3);
    if ((iVar5 != 0) && (iVar5 = FUN_0c200264(uVar4), iVar5 != 0)) {
      uStack_162 = 1;
      iVar5 = FUN_0c200248(uVar4);
      if (iVar5 != 0) {
        iVar5 = 1;
      }
      uStack_161 = (undefined1)iVar5;
    }
    uVar3 = FUN_0c1ff808(iVar6,0x2cc5cd48);
    uVar4 = FUN_0c1ff808(iVar6,0x2cc5cd60);
    iVar5 = FUN_0c200248(uVar3);
    if ((iVar5 != 0) && (iVar5 = FUN_0c200264(uVar4), iVar5 != 0)) {
      uStack_14e = 1;
      iVar5 = FUN_0c200248(uVar4);
      if (iVar5 == 0) {
        uStack_14d = 2;
      }
      else {
        uStack_14d = 1;
      }
    }
    FUN_0c1feff0(iVar6);
  }
  iVar6 = FUN_0c8ee6ac(auStack_178,0);
  if (-1 < iVar6) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc64a20,0x2cc65e90,0x2cdcefe4);
  return;
}


