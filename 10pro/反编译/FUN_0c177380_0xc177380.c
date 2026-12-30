// FUN_0c177380 @ 0xc177380  (thumb)

void FUN_0c177380(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  uint uStack_6c;
  undefined4 auStack_68 [17];
  
  iStack_70 = param_2 << 3;
  uStack_6c = param_2 >> 0x1d;
  uStack_80 = 0x67452301;
  uStack_7c = 0xefcdab89;
  uStack_78 = 0x98badcfe;
  uStack_74 = 0x10325476;
  if (0x3f < param_2) {
    puVar6 = (undefined4 *)(param_1 + 0x40);
    do {
      puVar1 = puVar6 + -0x10;
      puVar7 = auStack_68;
      do {
        puVar5 = puVar1;
        uVar2 = puVar5[1];
        uVar3 = puVar5[2];
        uVar4 = puVar5[3];
        *puVar7 = *puVar5;
        puVar7[1] = uVar2;
        puVar7[2] = uVar3;
        puVar7[3] = uVar4;
        puVar7 = puVar7 + 4;
        puVar1 = puVar5 + 4;
      } while (puVar5 + 4 != puVar6);
      puVar6 = puVar5 + 0x14;
      FUN_0c176b5c(&uStack_80,auStack_68);
    } while (0x3f < (param_2 + 0x40 + param_1) - (int)puVar6);
    param_1 = param_1 + (param_2 - 0x40 & 0xffffffc0) + 0x40;
    param_2 = param_2 & 0x3f;
  }
  func_0x0c4c8db0(auStack_68,param_1,param_2);
  FUN_0c177300(param_3,&uStack_80);
  return;
}


