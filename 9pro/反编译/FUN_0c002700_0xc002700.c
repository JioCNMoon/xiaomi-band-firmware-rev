// FUN_0c002700 @ 0xc002700  (thumb)

int FUN_0c002700(uint *param_1,uint *param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  while( true ) {
    uVar1 = *param_1;
    uVar2 = uVar1 & 0xffffff;
    uVar3 = uVar1 + 0xfefefeff & ~uVar1;
    if (uVar2 != param_4 >> 8) {
      param_4 = param_4 >> 8;
      goto LAB_0c0027c4;
    }
    if ((uVar3 & 0x80808080) != 0) break;
    param_4 = *param_2;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    if ((uVar2 ^ uVar1) != param_4 * 0x1000000) {
      uVar2 = uVar1 >> 0x18;
      param_4 = param_4 & 0xff;
LAB_0c0027c4:
      while( true ) {
        uVar1 = param_4 & 0xff;
        bVar4 = uVar1 == 1;
        if (uVar1 != 0) {
          bVar4 = uVar1 == (uVar2 & 0xff);
        }
        if (!bVar4) break;
        uVar2 = uVar2 >> 8;
        param_4 = param_4 >> 8;
      }
      return (uVar2 & 0xff) - uVar1;
    }
  }
  if ((uVar3 & 0x808080) != 0) {
    return 0;
  }
  param_4 = (uint)(byte)*param_2;
  uVar2 = uVar1 >> 0x18;
  goto LAB_0c0027c4;
}


