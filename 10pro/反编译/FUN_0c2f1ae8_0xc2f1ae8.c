// FUN_0c2f1ae8 @ 0xc2f1ae8  (thumb)

uint FUN_0c2f1ae8(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = (uint)(byte)param_1[1];
  while( true ) {
    uVar1 = (uVar3 << 0x13) >> 0x18;
    uVar4 = param_1[uVar1 + 2];
    uVar5 = 1 << (uVar3 & 0x1f);
    if (uVar3 < *param_1) {
      uVar2 = uVar3 + 1 & 0xff;
    }
    else {
      uVar2 = 0;
    }
    if ((uVar4 & uVar5) == 0) break;
    uVar3 = uVar2;
    if (uVar2 == (byte)param_1[1]) {
      return 0xffffffff;
    }
  }
  *(char *)(param_1 + 1) = (char)uVar2;
  param_1[uVar1 + 2] = uVar4 | uVar5;
  return uVar3;
}


