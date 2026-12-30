// FUN_0c706090 @ 0xc706090  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c70618a) */

uint FUN_0c706090(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar2 = param_3;
  iVar5 = -0x2db7abf7;
  while (iVar5 != 0x48c1f502) {
    if (iVar5 == -0x2db7abf7) {
      iVar5 = 0x1aef1bb9;
    }
    else if (iVar5 == 0x1aef1bb9) {
      uVar4 = (~(param_4 >> 0x10) & 0x34388425 | param_4 >> 0x10 & 0x7bda) ^
              ((param_4 & 0xcbc7) << 0x10 | ~(param_4 << 0x10) & 0x34388425);
      uVar1 = uVar4 << 8;
      uVar6 = (~(uVar2 << 0x10) & 0x47c1d9b4 | uVar2 << 0x10 & 0xb83e0000) ^
              (~(uVar2 >> 0x10) & 0x47c1d9b4 | uVar2 >> 0x10 & 0x264b);
      uVar3 = uVar6 << 8;
      uVar4 = uVar4 >> 8;
      uVar6 = uVar6 >> 8;
      uVar2 = (~(uVar1 & 0xff00ff00) & 0x432e8d7a | uVar1 & 0xbc00720f) ^
              (~(uVar4 & 0xff00ff) & 0x432e8d7a | uVar4 & 0xd10085);
      param_4 = (uVar3 & 0x8b00ad00 | ~(uVar3 & 0xff00ff00) & 0x74f65272) ^
                (~(uVar6 & 0xff00ff) & 0x74f65272 | uVar6 & 0x9008d);
      iVar5 = 0x48c1f502;
    }
  }
  FUN_0c705ff4(param_1,param_2,uVar2,param_4,param_1,0xef,param_3);
  uVar2 = FUN_0c706020();
  return uVar2 & (1 << (param_5 & 0xff)) - 1U;
}


