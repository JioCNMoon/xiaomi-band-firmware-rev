// FUN_0c908340 @ 0xc908340  (thumb)

uint * FUN_0c908340(uint *param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int aiStack_60 [4];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar7 = *(uint *)((param_2 - 0x7b3) * 4 + 0x2ce0604c);
  aiStack_60[1] = uRam2ce061b4;
  aiStack_60[2] = uRam2ce061b8;
  aiStack_60[3] = uRam2ce061bc;
  uStack_50 = uRam2ce061c0;
  uStack_4c = uRam2ce061c4;
  uStack_48 = uRam2ce061c8;
  uStack_44 = uRam2ce061cc;
  uStack_40 = uRam2ce061d0;
  uStack_3c = uRam2ce061d4;
  uStack_38 = uRam2ce061d8;
  uStack_34 = uRam2ce061dc;
  uStack_30 = uRam2ce061e0;
  uStack_2c = uRam2ce061e4;
  param_4 = param_4 + aiStack_60[param_3];
  if ((uVar7 & 0x60) == 0x20) {
    iVar9 = (uVar7 & 0x1f) - 1;
  }
  else {
    iVar9 = (uVar7 & 0x1f) + 0x1e;
  }
  if (((param_2 & 3) != 0) || (param_3 < 3)) {
    param_4 = param_4 + -1;
  }
  if (param_4 < iVar9) {
    uVar7 = *(uint *)((param_2 - 0x7b4) * 4 + 0x2ce0604c);
    iVar9 = iVar9 - param_4;
    uVar6 = (uVar7 << 8) >> 0x1c;
    if (uVar6 == 0) {
      uVar4 = 0x100;
      uVar5 = 0xc;
    }
    else {
      uVar4 = 0x80;
      uVar5 = 0xd;
    }
    if ((uVar7 & uVar4) == 0) {
      iVar3 = 0x1d;
    }
    else {
      iVar3 = 0x1e;
    }
    param_2 = param_2 - 1;
    if (iVar3 < iVar9) {
      bVar2 = false;
      uVar4 = 0xc;
      do {
        while( true ) {
          uVar8 = uVar5 - 2;
          iVar9 = iVar9 - iVar3;
          uVar5 = uVar5 - 1;
          if (!bVar2) {
            uVar4 = uVar4 - 1;
          }
          if (uVar6 == uVar4) {
            bVar2 = (bool)(bVar2 ^ 1);
          }
          if ((0x80000 >> (uVar8 & 0xff) & uVar7) == 0) break;
          iVar3 = 0x1e;
          param_4 = 0x1e;
          if (iVar9 < 0x1f) goto LAB_0c90847a;
        }
        param_4 = 0x1d;
        iVar3 = 0x1d;
      } while (0x1d < iVar9);
    }
    else {
      uVar4 = 0xc;
      param_4 = iVar3;
    }
LAB_0c90847a:
    param_4 = param_4 - iVar9;
  }
  else {
    if ((uVar7 & 0x80000) == 0) {
      iVar3 = 0x1d;
    }
    else {
      iVar3 = 0x1e;
    }
    param_4 = param_4 - iVar9;
    uVar4 = 1;
    uVar6 = (uVar7 << 8) >> 0x1c;
    uVar5 = uVar4;
    if (iVar3 <= param_4) {
      uVar8 = 0;
      uVar4 = 1;
      do {
        param_4 = param_4 - iVar3;
        if (uVar4 == uVar6) goto LAB_0c9083f6;
LAB_0c9083d8:
        uVar1 = uVar5 & 0xff;
        uVar4 = uVar4 + 1;
        uVar5 = uVar5 + 1;
        if ((0x80000 >> uVar1 & uVar7) != 0) {
          while( true ) {
            if (param_4 < 0x1e) goto LAB_0c90847e;
            param_4 = param_4 + -0x1e;
            if (uVar4 != uVar6) break;
LAB_0c9083f6:
            uVar8 = ~uVar8;
            if (uVar8 == 0) break;
            uVar1 = uVar5 & 0xff;
            uVar5 = uVar5 + 1;
            if ((0x80000 >> uVar1 & uVar7) == 0) goto LAB_0c908408;
          }
          goto LAB_0c9083d8;
        }
LAB_0c908408:
        if (param_4 < 0x1d) break;
        iVar3 = 0x1d;
      } while( true );
    }
  }
LAB_0c90847e:
  if (uVar6 == uVar4) {
    uVar5 = uVar4 - uVar5;
    if (uVar5 != 0) {
      uVar5 = 1;
    }
  }
  else {
    uVar5 = 0;
  }
  *param_1 = param_2;
  param_1[1] = uVar4;
  param_1[2] = param_4 + 1;
  param_1[3] = uVar5;
  return param_1;
}


