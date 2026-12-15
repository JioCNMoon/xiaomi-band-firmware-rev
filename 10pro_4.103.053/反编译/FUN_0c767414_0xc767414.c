// FUN_0c767414 @ 0xc767414  (thumb)

uint FUN_0c767414(undefined1 *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 auStack_298 [64];
  undefined1 auStack_258 [64];
  undefined2 auStack_218 [4];
  undefined1 *puStack_210;
  undefined1 uStack_20c;
  undefined1 uStack_20b;
  undefined1 uStack_20a;
  undefined1 uStack_209;
  undefined1 *puStack_208;
  undefined1 uStack_178;
  undefined1 uStack_177;
  undefined2 uStack_176;
  undefined1 auStack_170 [344];
  
  puVar5 = auStack_298;
  func_0x0c596e18(puVar5,0,0x40);
  if (param_2 != 0) {
    FUN_0ca4ecfc(puVar5,param_2,0x40);
  }
  func_0x0c596e18(&uStack_178,0,0x160);
  func_0x0c595e00(&uStack_178,0,0x160);
  func_0x0c596e18(auStack_218,0,0xa0);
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
    uStack_177 = 6;
    puVar8 = (undefined1 *)0x5;
    puVar4 = (undefined1 *)0x0;
    puVar6 = (undefined1 *)0x0;
    puVar3 = (undefined1 *)0x0;
    puVar7 = param_1;
    break;
  case (undefined1 *)0xd:
    puVar2 = (undefined1 *)0x0;
    puVar3 = (undefined1 *)0x1;
    uStack_177 = 7;
    puVar8 = (undefined1 *)0x6;
    puVar4 = (undefined1 *)0x0;
    puVar6 = (undefined1 *)0x0;
    puVar7 = (undefined1 *)0x1;
    break;
  case (undefined1 *)0xe:
    puVar3 = (undefined1 *)0x2;
    goto LAB_0c767536;
  case (undefined1 *)0xf:
    puVar3 = (undefined1 *)0x3;
LAB_0c767536:
    puVar2 = (undefined1 *)0x0;
    uStack_177 = 7;
    puVar8 = (undefined1 *)0x6;
    puVar4 = (undefined1 *)0x0;
    puVar6 = (undefined1 *)0x0;
    puVar7 = (undefined1 *)0x1;
    break;
  case (undefined1 *)0x10:
    puVar2 = (undefined1 *)0x0;
    puVar4 = (undefined1 *)0x1;
    uStack_177 = 7;
    puVar8 = (undefined1 *)0x6;
    puVar3 = (undefined1 *)0x0;
    puVar6 = (undefined1 *)0x1;
    puVar7 = (undefined1 *)0x0;
    break;
  case (undefined1 *)0x11:
    puVar2 = (undefined1 *)0x0;
    uStack_177 = 7;
    puVar4 = (undefined1 *)0x2;
    puVar6 = (undefined1 *)0x1;
    puVar8 = (undefined1 *)0x6;
    puVar3 = (undefined1 *)0x0;
    puVar7 = (undefined1 *)0x0;
    break;
  case (undefined1 *)0x12:
    puVar2 = auStack_258;
    func_0x0c596e18(puVar2,0,0x40);
    if (param_3 != 0) {
      FUN_0ca4ecfc(puVar2,param_3,0x40);
    }
    uStack_177 = 5;
    FUN_0ca4ef40(6,0,0x2cc8bc84,0x2cc8b690,0x2cddbec4,puVar2);
    puVar4 = (undefined1 *)0x0;
    puVar8 = (undefined1 *)0x4;
    puVar6 = (undefined1 *)0x0;
    puVar3 = (undefined1 *)0x0;
    puVar7 = (undefined1 *)0x6;
    break;
  case (undefined1 *)0x13:
    uStack_177 = 2;
  default:
    puVar2 = (undefined1 *)0x0;
    puVar3 = puVar2;
    puVar4 = puVar2;
    puVar5 = puVar2;
    puVar6 = puVar2;
    puVar7 = puVar2;
    puVar8 = puVar2;
  }
  uStack_178 = 0x17;
  uStack_20b = SUB41(puVar3,0);
  uStack_209 = SUB41(puVar4,0);
  auStack_218[0] = SUB42(puVar8,0);
  uStack_20c = SUB41(puVar7,0);
  uStack_20a = SUB41(puVar6,0);
  uStack_176 = 0x19;
  puStack_210 = puVar5;
  puStack_208 = puVar2;
  func_0x0c595e30(auStack_170,auStack_218,0xa0);
  FUN_0ca4ef40(6,0,0x2cc8bca4,0x2cc8b690,0x2cddbec4,param_2);
  FUN_0ca4ef40(6,0,0x2cc8bcd4,0x2cc8b690,0x2cddbec4,param_1,uStack_177);
  uVar1 = FUN_0c8ee6ac(&uStack_178,0);
  return ~uVar1 >> 0x1f;
}


