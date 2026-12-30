// FUN_0c3397d0 @ 0xc3397d0  (thumb)

uint FUN_0c3397d0(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = *param_1;
  uVar1 = FUN_0c338ca4(uVar4);
  uVar3 = param_1[1];
  uVar2 = uVar4 & 0x29ce5c ^ uVar3 & 0x870804 ^ param_2 ^ uVar1 & param_3;
  uVar2 = uVar2 ^ uVar2 >> 0x10;
  uVar2 = uVar2 ^ uVar2 >> 8;
  param_1[1] = uVar4;
  *param_1 = 0x6996 >> ((uVar2 ^ uVar2 >> 4) & 0xf) & 1U | uVar3 << 1;
  return uVar1 & 0xff;
}


