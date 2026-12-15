// FUN_0ca78890 @ 0xca78890  (thumb)

undefined4 FUN_0ca78890(int param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  uVar4 = *param_3;
  uVar1 = param_3[1];
  uVar5 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  uVar4 = (uVar1 ^ uVar5 >> 4) & 0xf0f0f0f;
  uVar5 = uVar5 ^ uVar4 << 4;
  uVar1 = uVar1 ^ uVar4;
  uVar4 = (uVar1 ^ uVar5 >> 0x10) & 0xffff;
  uVar1 = uVar1 ^ uVar4;
  uVar5 = uVar5 ^ uVar4 << 0x10;
  uVar4 = (uVar5 ^ uVar1 >> 2) & 0x33333333;
  uVar5 = uVar5 ^ uVar4;
  uVar1 = uVar1 ^ uVar4 << 2;
  uVar4 = (uVar5 ^ uVar1 >> 8) & 0xff00ff;
  uVar1 = uVar1 ^ uVar4 << 8;
  uVar5 = uVar5 ^ uVar4;
  uVar4 = (uVar5 ^ uVar1 << 1) & 0xaaaaaaaa;
  uVar5 = uVar5 ^ uVar4;
  uVar4 = uVar4 ^ (uVar1 >> 0x1f | uVar1 << 1);
  uVar1 = uVar5 >> 0x1f | uVar5 << 1;
  iVar2 = param_1 + 0x10;
  do {
    uVar6 = *(uint *)(iVar2 + -0xc) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    uVar5 = *(uint *)(iVar2 + -0x10) ^ uVar4;
    uVar1 = uVar1 ^ *(uint *)((uVar5 & 0x3f) * 4 + 0x2ce35d30) ^
                    *(uint *)((uVar6 & 0x3f) * 4 + 0x2ce35e30) ^
                    *(uint *)(((uVar5 << 0x12) >> 0x1a) * 4 + 0x2ce35f30) ^
                    *(uint *)(((uVar5 << 10) >> 0x1a) * 4 + 0x2ce36130) ^
                    *(uint *)(((uVar5 << 2) >> 0x1a) * 4 + 0x2ce36330) ^
                    *(uint *)(((uVar6 << 0x12) >> 0x1a) * 4 + 0x2ce36030) ^
                    *(uint *)(((uVar6 << 10) >> 0x1a) * 4 + 0x2ce36230) ^
                    *(uint *)(((uVar6 << 2) >> 0x1a) * 4 + 0x2ce36430);
    uVar5 = *(uint *)(iVar2 + -8) ^ uVar1;
    uVar6 = *(uint *)(iVar2 + -4) ^ (uVar1 >> 4 | uVar1 << 0x1c);
    iVar2 = iVar2 + 0x10;
    uVar4 = uVar4 ^ *(uint *)((uVar5 & 0x3f) * 4 + 0x2ce35d30) ^
            *(uint *)(((uVar5 << 0x12) >> 0x1a) * 4 + 0x2ce35f30) ^
            *(uint *)(((uVar5 << 10) >> 0x1a) * 4 + 0x2ce36130) ^
            *(uint *)(((uVar5 << 2) >> 0x1a) * 4 + 0x2ce36330) ^
            *(uint *)((uVar6 & 0x3f) * 4 + 0x2ce35e30) ^
            *(uint *)(((uVar6 << 0x12) >> 0x1a) * 4 + 0x2ce36030) ^
            *(uint *)(((uVar6 << 10) >> 0x1a) * 4 + 0x2ce36230) ^
            *(uint *)(((uVar6 << 2) >> 0x1a) * 4 + 0x2ce36430);
    uVar5 = uVar1 >> 4 | uVar1 << 0x1c;
  } while (param_1 + 0x90 != iVar2);
  iVar2 = param_1 + 0x90;
  do {
    uVar6 = *(uint *)(iVar2 + -0x10) ^ uVar1;
    uVar5 = uVar5 ^ *(uint *)(iVar2 + -0xc);
    iVar7 = iVar2 + 0x10;
    uVar4 = uVar4 ^ *(uint *)(((uVar5 << 10) >> 0x1a) * 4 + 0x2ce36230) ^
                    *(uint *)((uVar6 & 0x3f) * 4 + 0x2ce35d30) ^
                    *(uint *)((uVar5 & 0x3f) * 4 + 0x2ce35e30) ^
                    *(uint *)(((uVar6 << 0x12) >> 0x1a) * 4 + 0x2ce35f30) ^
                    *(uint *)(((uVar6 << 10) >> 0x1a) * 4 + 0x2ce36130) ^
                    *(uint *)(((uVar6 << 2) >> 0x1a) * 4 + 0x2ce36330) ^
                    *(uint *)(((uVar5 << 0x12) >> 0x1a) * 4 + 0x2ce36030) ^
                    *(uint *)(((uVar5 << 2) >> 0x1a) * 4 + 0x2ce36430);
    uVar3 = *(uint *)(iVar2 + -8) ^ uVar4;
    uVar5 = *(uint *)(iVar2 + -4) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    uVar6 = uVar4 >> 4 | uVar4 << 0x1c;
    uVar1 = uVar1 ^ *(uint *)((uVar3 & 0x3f) * 4 + 0x2ce35d30) ^
            *(uint *)(((uVar3 << 0x12) >> 0x1a) * 4 + 0x2ce35f30) ^
            *(uint *)(((uVar3 << 10) >> 0x1a) * 4 + 0x2ce36130) ^
            *(uint *)(((uVar3 << 2) >> 0x1a) * 4 + 0x2ce36330) ^
            *(uint *)((uVar5 & 0x3f) * 4 + 0x2ce35e30) ^
            *(uint *)(((uVar5 << 0x12) >> 0x1a) * 4 + 0x2ce36030) ^
            *(uint *)(((uVar5 << 10) >> 0x1a) * 4 + 0x2ce36230) ^
            *(uint *)(((uVar5 << 2) >> 0x1a) * 4 + 0x2ce36430);
    uVar5 = uVar1 >> 4 | uVar1 << 0x1c;
    iVar2 = iVar7;
  } while (iVar7 != param_1 + 0x110);
  while( true ) {
    uVar5 = *(uint *)(iVar7 + -0x10) ^ uVar4;
    uVar6 = uVar6 ^ *(uint *)(iVar7 + -0xc);
    uVar1 = uVar1 ^ *(uint *)((uVar5 & 0x3f) * 4 + 0x2ce35d30) ^
                    *(uint *)((uVar6 & 0x3f) * 4 + 0x2ce35e30) ^
                    *(uint *)(((uVar5 << 0x12) >> 0x1a) * 4 + 0x2ce35f30) ^
                    *(uint *)(((uVar5 << 10) >> 0x1a) * 4 + 0x2ce36130) ^
                    *(uint *)(((uVar5 << 2) >> 0x1a) * 4 + 0x2ce36330) ^
                    *(uint *)(((uVar6 << 0x12) >> 0x1a) * 4 + 0x2ce36030) ^
                    *(uint *)(((uVar6 << 10) >> 0x1a) * 4 + 0x2ce36230) ^
                    *(uint *)(((uVar6 << 2) >> 0x1a) * 4 + 0x2ce36430);
    uVar5 = uVar1 ^ *(uint *)(iVar7 + -8);
    uVar6 = *(uint *)(iVar7 + -4) ^ (uVar1 >> 4 | uVar1 << 0x1c);
    uVar4 = *(uint *)(((uVar6 << 2) >> 0x1a) * 4 + 0x2ce36430) ^
            *(uint *)((uVar5 & 0x3f) * 4 + 0x2ce35d30) ^ uVar4 ^
            *(uint *)(((uVar5 << 0x12) >> 0x1a) * 4 + 0x2ce35f30) ^
            *(uint *)(((uVar5 << 10) >> 0x1a) * 4 + 0x2ce36130) ^
            *(uint *)(((uVar5 << 2) >> 0x1a) * 4 + 0x2ce36330) ^
            *(uint *)((uVar6 & 0x3f) * 4 + 0x2ce35e30) ^
            *(uint *)(((uVar6 << 0x12) >> 0x1a) * 4 + 0x2ce36030) ^
            *(uint *)(((uVar6 << 10) >> 0x1a) * 4 + 0x2ce36230);
    if (param_1 + 400 == iVar7 + 0x10) break;
    uVar6 = uVar4 >> 4 | uVar4 << 0x1c;
    iVar7 = iVar7 + 0x10;
  }
  uVar5 = (uVar1 ^ (uVar4 >> 1 | uVar4 << 0x1f)) & 0xaaaaaaaa;
  uVar6 = uVar5 ^ (uVar4 >> 1 | uVar4 << 0x1f);
  uVar1 = (uVar1 ^ uVar5) >> 1 | uVar1 << 0x1f;
  uVar4 = (uVar6 ^ uVar1 >> 8) & 0xff00ff;
  uVar6 = uVar6 ^ uVar4;
  uVar1 = uVar1 ^ uVar4 << 8;
  uVar4 = (uVar6 ^ uVar1 >> 2) & 0x33333333;
  uVar6 = uVar6 ^ uVar4;
  uVar1 = uVar1 ^ uVar4 << 2;
  uVar4 = (uVar1 ^ uVar6 >> 0x10) & 0xffff;
  uVar1 = uVar1 ^ uVar4;
  uVar6 = uVar6 ^ uVar4 << 0x10;
  uVar4 = (uVar1 ^ uVar6 >> 4) & 0xf0f0f0f;
  uVar1 = uVar1 ^ uVar4;
  uVar6 = uVar6 ^ uVar4 << 4;
  param_4[1] = uVar1 >> 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | (uVar1 >> 8 & 0xff) << 0x10 |
               uVar1 << 0x18;
  *param_4 = uVar6 >> 0x18 | (uVar6 >> 0x10 & 0xff) << 8 | (uVar6 >> 8 & 0xff) << 0x10 |
             uVar6 << 0x18;
  return 0;
}


