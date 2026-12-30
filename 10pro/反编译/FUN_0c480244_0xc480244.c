// FUN_0c480244 @ 0xc480244  (thumb)

uint FUN_0c480244(undefined1 *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 auStack_288 [64];
  undefined1 auStack_248 [64];
  undefined2 auStack_208 [4];
  undefined1 *puStack_200;
  undefined1 uStack_1fc;
  undefined1 uStack_1fb;
  undefined1 uStack_1fa;
  undefined1 uStack_1f9;
  undefined1 *puStack_1f8;
  undefined1 uStack_168;
  undefined1 uStack_167;
  undefined2 uStack_166;
  undefined1 auStack_160 [8];
  undefined1 uStack_158;
  
  puVar5 = auStack_288;
  func_0x0c4c8980(puVar5,0,0x40);
  if (param_2 != 0) {
    FUN_0c130ab8(puVar5,param_2,0x40);
  }
  func_0x0c4c8980(&uStack_168,0,0x150);
  func_0x0c4c9520(&uStack_168,0,0x150);
  func_0x0c4c8980(auStack_208,0,0xa0);
  switch(param_1) {
  case (undefined1 *)0x0:
  case (undefined1 *)0x1:
  case (undefined1 *)0x2:
  case (undefined1 *)0x3:
  case (undefined1 *)0x4:
  case (undefined1 *)0x5:
  case (undefined1 *)0x6:
  case (undefined1 *)0x7:
  case (undefined1 *)0x8:
  case (undefined1 *)0x9:
  case (undefined1 *)0xa:
  case (undefined1 *)0xb:
  case (undefined1 *)0xc:
    puVar2 = (undefined1 *)0x0;
    uStack_167 = 6;
    puVar8 = (undefined1 *)0x5;
    puVar4 = (undefined1 *)0x0;
    puVar6 = (undefined1 *)0x0;
    puVar3 = (undefined1 *)0x0;
    puVar7 = param_1;
    break;
  case (undefined1 *)0xd:
    puVar2 = (undefined1 *)0x0;
    puVar3 = (undefined1 *)0x1;
    uStack_167 = 7;
    puVar8 = (undefined1 *)0x6;
    puVar4 = (undefined1 *)0x0;
    puVar6 = (undefined1 *)0x0;
    puVar7 = (undefined1 *)0x1;
    break;
  case (undefined1 *)0xe:
    puVar3 = (undefined1 *)0x2;
    goto code_r0x0c48035e;
  case (undefined1 *)0xf:
    puVar3 = (undefined1 *)0x3;
code_r0x0c48035e:
    puVar2 = (undefined1 *)0x0;
    uStack_167 = 7;
    puVar8 = (undefined1 *)0x6;
    puVar4 = (undefined1 *)0x0;
    puVar6 = (undefined1 *)0x0;
    puVar7 = (undefined1 *)0x1;
    break;
  case (undefined1 *)0x10:
    puVar2 = (undefined1 *)0x0;
    puVar4 = (undefined1 *)0x1;
    uStack_167 = 7;
    puVar8 = (undefined1 *)0x6;
    puVar3 = (undefined1 *)0x0;
    puVar6 = (undefined1 *)0x1;
    puVar7 = (undefined1 *)0x0;
    break;
  case (undefined1 *)0x11:
    puVar2 = (undefined1 *)0x0;
    uStack_167 = 7;
    puVar4 = (undefined1 *)0x2;
    puVar6 = (undefined1 *)0x1;
    puVar8 = (undefined1 *)0x6;
    puVar3 = (undefined1 *)0x0;
    puVar7 = (undefined1 *)0x0;
    break;
  case (undefined1 *)0x12:
    puVar2 = auStack_248;
    func_0x0c4c8980(puVar2,0,0x40);
    if (param_3 != 0) {
      FUN_0c130ab8(puVar2,param_3,0x40);
    }
    uStack_167 = 5;
    FUN_0c130d20(6,0x2cba50c4,0x2cba502c,0x2cd23580,puVar2);
    puVar4 = (undefined1 *)0x0;
    puVar8 = (undefined1 *)0x4;
    puVar6 = (undefined1 *)0x0;
    puVar3 = (undefined1 *)0x0;
    puVar7 = (undefined1 *)0x6;
    break;
  case (undefined1 *)0x13:
    uStack_167 = 2;
  default:
    puVar2 = (undefined1 *)0x0;
    puVar3 = puVar2;
    puVar4 = puVar2;
    puVar5 = puVar2;
    puVar6 = puVar2;
    puVar7 = puVar2;
    puVar8 = puVar2;
  }
  uStack_1fb = SUB41(puVar3,0);
  uStack_1f9 = SUB41(puVar4,0);
  uStack_166 = 0x19;
  auStack_208[0] = SUB42(puVar8,0);
  uStack_1fc = SUB41(puVar7,0);
  uStack_1fa = SUB41(puVar6,0);
  uStack_168 = 0x17;
  puStack_200 = puVar5;
  puStack_1f8 = puVar2;
  func_0x0c4c8db0(auStack_160,auStack_208,0xa0);
  FUN_0c130d20(6,0x2cba50e4,0x2cba502c,0x2cd23580,uStack_158,param_2);
  FUN_0c130d20(6,0x2cba5124,0x2cba502c,0x2cd23580,param_1,uStack_167);
  uVar1 = FUN_0c9e5204(&uStack_168,0);
  return ~uVar1 >> 0x1f;
}


