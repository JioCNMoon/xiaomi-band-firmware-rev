//  @ 0xc23de78  (thumb)

uint FUN_0c23de78(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uStack_288;
  undefined1 auStack_284 [60];
  undefined4 uStack_248;
  undefined1 auStack_244 [60];
  undefined2 auStack_208 [4];
  undefined4 *puStack_200;
  undefined1 uStack_1fc;
  undefined1 uStack_1fb;
  undefined1 uStack_1fa;
  undefined1 uStack_1f9;
  undefined4 *puStack_1f8;
  undefined1 uStack_168;
  undefined1 uStack_167;
  undefined2 uStack_166;
  undefined1 auStack_160 [328];
  
  puVar4 = &uStack_288;
  uStack_288 = 0;
  func_0x0c4349c0(auStack_284,0,0x3c);
  if (param_2 != 0) {
    func_0x0c0669c8(puVar4,param_2,0x40);
  }
  func_0x0c4349c0(&uStack_168,0,0x150);
  func_0x0c066740(&uStack_168,0x150);
  func_0x0c4349c0(auStack_208,0,0xa0);
  switch(param_1) {
  case (undefined4 *)0xd:
    puVar3 = (undefined4 *)0x1;
    break;
  case (undefined4 *)0xe:
    puVar3 = (undefined4 *)0x2;
    break;
  case (undefined4 *)0xf:
    puVar3 = (undefined4 *)0x3;
    break;
  case (undefined4 *)0x10:
    puVar1 = (undefined4 *)0x1;
    goto code_r0x0c23df98;
  case (undefined4 *)0x11:
    puVar1 = (undefined4 *)0x2;
code_r0x0c23df98:
    puVar3 = (undefined4 *)0x0;
    puVar7 = (undefined4 *)0x1;
    puVar6 = puVar3;
    goto code_r0x0c23df66;
  case (undefined4 *)0x12:
    puVar5 = &uStack_248;
    uStack_248 = 0;
    func_0x0c4349c0(auStack_244,0,0x3c);
    if (param_3 != 0) {
      func_0x0c0669c8(puVar5,param_3,0x40);
    }
    uStack_167 = 5;
    func_0x0c06b0e8(6,0x2c6a7e3b,0x2c68b399,0x2c6a89e8,puVar5);
    puVar1 = (undefined4 *)0x0;
    puVar7 = (undefined4 *)0x0;
    puVar3 = (undefined4 *)0x0;
    puVar6 = (undefined4 *)0x6;
    puVar8 = (undefined4 *)0x4;
    goto code_r0x0c23def0;
  case (undefined4 *)0x13:
    uStack_167 = 2;
    puVar1 = (undefined4 *)0x0;
    puVar6 = (undefined4 *)0x0;
    puVar4 = (undefined4 *)0x0;
    puVar3 = puVar1;
    puVar5 = puVar1;
    puVar7 = puVar1;
    puVar8 = puVar1;
    goto code_r0x0c23def0;
  default:
    uStack_167 = 6;
    puVar1 = (undefined4 *)0x0;
    puVar3 = (undefined4 *)0x0;
    puVar5 = (undefined4 *)0x0;
    puVar6 = param_1;
    puVar7 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)0x5;
    goto code_r0x0c23def0;
  }
  puVar7 = (undefined4 *)0x0;
  puVar1 = (undefined4 *)0x0;
  puVar6 = (undefined4 *)0x1;
code_r0x0c23df66:
  uStack_167 = 7;
  puVar5 = (undefined4 *)0x0;
  puVar8 = (undefined4 *)0x6;
code_r0x0c23def0:
  uStack_168 = 0x17;
  uStack_1fb = SUB41(puVar3,0);
  uStack_1f9 = SUB41(puVar1,0);
  auStack_208[0] = SUB42(puVar8,0);
  uStack_1fa = SUB41(puVar7,0);
  uStack_166 = 0x19;
  uStack_1fc = SUB41(puVar6,0);
  puStack_200 = puVar4;
  puStack_1f8 = puVar5;
  func_0x0c4349f0(auStack_160,auStack_208,0xa0);
  func_0x0c06b0e8(6,0x2c6a7e59,0x2c68b399,0x2c6a89e8,param_1,uStack_167,param_2);
  uVar2 = func_0x0c44f53e(&uStack_168);
  return ~uVar2 >> 0x1f;
}


