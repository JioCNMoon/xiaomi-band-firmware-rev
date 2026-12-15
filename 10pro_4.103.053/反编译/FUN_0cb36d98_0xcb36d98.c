// FUN_0cb36d98 @ 0xcb36d98  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0cb36d98(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined1 auStack_1f0 [4];
  undefined1 auStack_1ec [4];
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 auStack_1a8 [4];
  undefined1 auStack_1a4 [4];
  undefined1 auStack_1a0 [176];
  int aiStack_f0 [5];
  undefined2 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [128];
  
  FUN_0cb2a138(0x2cd11fe0,0x2cbbff2c,0x2cd1bb00,0x2ce991a0,0x94);
  func_0x0cbbb510(auStack_98,0,0x80);
  func_0x0cbbb510(&uStack_d8,0,0x40);
  uVar3 = 0;
  for (uVar1 = 0; (int)uVar1 < param_2; uVar1 = uVar1 + 1) {
    if (*(char *)(param_1 + uVar1) == '&') {
      uVar3 = uVar1 & 0xffff;
    }
  }
  if (uVar3 == 0) {
    iVar2 = 0x18;
  }
  else {
    iVar2 = (param_2 - uVar3) + -1;
    if (uVar3 == 0x80) {
      if ((uint)((iVar2 - (iVar2 >> 0x1f)) * 0x8000) >> 0x10 < 0x10) {
        iVar2 = 0x18;
      }
      else {
        FUN_0cb2a0b6(param_1,&uStack_d8,0x80);
        uVar1 = iVar2 / 2 & 0xffff;
        FUN_0cb2a0b6(param_1 + 0x81,auStack_98,uVar1 << 1);
        FUN_0cb2a138(0x2cd1bbcc,0x2cbbff2c,0x2cd1bb00,0x2ce991a0,0xa9,0x80);
        aiStack_f0[1] = 0;
        aiStack_f0[2] = 0;
        aiStack_f0[3] = 0;
        aiStack_f0[4] = 0;
        uStack_dc = 0;
        aiStack_f0[0] = 0x12;
        iVar2 = FUN_0c61ac3c(aiStack_f0 + 1,aiStack_f0);
        if (iVar2 == 0) {
          func_0x0cbbb510(auStack_1f0,0,0x100);
          FUN_0cb38c46(auStack_1f0,aiStack_f0[0] + uVar1 + 0x40);
          FUN_0cb38c46(auStack_1ec,0x40);
          uStack_1e8 = uStack_d8;
          uStack_1e4 = uStack_d4;
          uStack_1e0 = uStack_d0;
          uStack_1dc = uStack_cc;
          uStack_1d8 = uStack_c8;
          uStack_1d4 = uStack_c4;
          uStack_1d0 = uStack_c0;
          uStack_1cc = uStack_bc;
          uStack_1c8 = uStack_b8;
          uStack_1c4 = uStack_b4;
          uStack_1c0 = uStack_b0;
          uStack_1bc = uStack_ac;
          uStack_1b8 = uStack_a8;
          uStack_1b4 = uStack_a4;
          uStack_1b0 = uStack_a0;
          uStack_1ac = uStack_9c;
          FUN_0cb38c46(auStack_1a8,uVar1);
          func_0x0cbbb388(auStack_1a4,auStack_98,uVar1);
          FUN_0cb38c46(auStack_1a4 + uVar1,aiStack_f0[0]);
          iVar2 = aiStack_f0[0];
          func_0x0cbbb388(auStack_1a0 + uVar1,aiStack_f0 + 1,aiStack_f0[0]);
          uStack_1f4 = 0;
          uStack_1f8 = 4;
          iVar2 = FUN_0cb372c0(7,auStack_1f0,iVar2 + uVar1 + 0x50,&uStack_1f4,&uStack_1f8);
          if (iVar2 != 0) {
            FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1bb00,0x2ce991a0,0xc1,0x2cd1bc34);
          }
        }
        else {
          FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1bb00,0x2ce991a0,0xac,0x2cd1bbf8);
        }
      }
    }
    else {
      iVar2 = 0x18;
    }
  }
  return iVar2;
}


