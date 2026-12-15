// FUN_0ca78924 @ 0xca78924  (thumb)

undefined4 FUN_0ca78924(int param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  uVar3 = *param_3;
  uVar1 = param_3[1];
  uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  uVar2 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  uVar1 = (uVar2 ^ uVar3 >> 4) & 0xf0f0f0f;
  uVar3 = uVar3 ^ uVar1 << 4;
  uVar2 = uVar2 ^ uVar1;
  uVar1 = (uVar2 ^ uVar3 >> 0x10) & 0xffff;
  uVar2 = uVar2 ^ uVar1;
  uVar3 = uVar3 ^ uVar1 << 0x10;
  uVar1 = (uVar3 ^ uVar2 >> 2) & 0x33333333;
  uVar3 = uVar3 ^ uVar1;
  uVar2 = uVar2 ^ uVar1 << 2;
  uVar1 = (uVar3 ^ uVar2 >> 8) & 0xff00ff;
  uVar2 = uVar2 ^ uVar1 << 8;
  uVar3 = uVar3 ^ uVar1;
  uVar4 = (uVar3 ^ uVar2 << 1) & 0xaaaaaaaa;
  uVar3 = uVar3 ^ uVar4;
  uVar4 = uVar4 ^ (uVar2 >> 0x1f | uVar2 << 1);
  uVar1 = uVar3 >> 0x1f | uVar3 << 1;
  iVar5 = param_1 + 0x10;
  do {
    uVar2 = *(uint *)(iVar5 + -0x10) ^ uVar4;
    uVar3 = *(uint *)(iVar5 + -0xc) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar6 = iVar5 + 0x10;
    uVar1 = uVar1 ^ *(uint *)((uVar2 & 0x3f) * 4 + 0x2ce35d30) ^
                    *(uint *)((uVar3 & 0x3f) * 4 + 0x2ce35e30) ^
                    *(uint *)(((uVar2 << 0x12) >> 0x1a) * 4 + 0x2ce35f30) ^
                    *(uint *)(((uVar2 << 10) >> 0x1a) * 4 + 0x2ce36130) ^
                    *(uint *)(((uVar2 << 2) >> 0x1a) * 4 + 0x2ce36330) ^
                    *(uint *)(((uVar3 << 0x12) >> 0x1a) * 4 + 0x2ce36030) ^
                    *(uint *)(((uVar3 << 10) >> 0x1a) * 4 + 0x2ce36230) ^
                    *(uint *)(((uVar3 << 2) >> 0x1a) * 4 + 0x2ce36430);
    uVar2 = *(uint *)(iVar5 + -8) ^ uVar1;
    uVar3 = *(uint *)(iVar5 + -4) ^ (uVar1 >> 4 | uVar1 << 0x1c);
    uVar4 = uVar4 ^ *(uint *)((uVar2 & 0x3f) * 4 + 0x2ce35d30) ^
            *(uint *)(((uVar2 << 0x12) >> 0x1a) * 4 + 0x2ce35f30) ^
            *(uint *)(((uVar2 << 10) >> 0x1a) * 4 + 0x2ce36130) ^
            *(uint *)(((uVar2 << 2) >> 0x1a) * 4 + 0x2ce36330) ^
            *(uint *)((uVar3 & 0x3f) * 4 + 0x2ce35e30) ^
            *(uint *)(((uVar3 << 0x12) >> 0x1a) * 4 + 0x2ce36030) ^
            *(uint *)(((uVar3 << 10) >> 0x1a) * 4 + 0x2ce36230) ^
            *(uint *)(((uVar3 << 2) >> 0x1a) * 4 + 0x2ce36430);
    iVar5 = iVar6;
  } while (param_1 + 0x90 != iVar6);
  uVar3 = (uVar1 ^ (uVar4 >> 1 | uVar4 << 0x1f)) & 0xaaaaaaaa;
  uVar2 = uVar3 ^ (uVar4 >> 1 | uVar4 << 0x1f);
  uVar1 = (uVar1 ^ uVar3) >> 1 | uVar1 << 0x1f;
  uVar3 = (uVar2 ^ uVar1 >> 8) & 0xff00ff;
  uVar2 = uVar2 ^ uVar3;
  uVar1 = uVar1 ^ uVar3 << 8;
  uVar3 = (uVar2 ^ uVar1 >> 2) & 0x33333333;
  uVar2 = uVar2 ^ uVar3;
  uVar1 = uVar1 ^ uVar3 << 2;
  uVar3 = (uVar1 ^ uVar2 >> 0x10) & 0xffff;
  uVar1 = uVar1 ^ uVar3;
  uVar2 = uVar2 ^ uVar3 << 0x10;
  uVar3 = (uVar1 ^ uVar2 >> 4) & 0xf0f0f0f;
  uVar1 = uVar1 ^ uVar3;
  uVar2 = uVar2 ^ uVar3 << 4;
  param_4[1] = uVar1 >> 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | (uVar1 >> 8 & 0xff) << 0x10 |
               uVar1 << 0x18;
  *param_4 = uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 |
             uVar2 << 0x18;
  return 0;
}


