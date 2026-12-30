// FUN_0c34e3b8 @ 0xc34e3b8  (thumb)

undefined4 FUN_0c34e3b8(uint *param_1,ushort *param_2,int param_3)

{
  ushort *puVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  
  uVar5 = 0;
  *param_1 = 0;
  if ((param_2 == (ushort *)0x0) || (param_3 == 0)) {
    uVar3 = 0xfffffffe;
  }
  else {
    puVar6 = param_2 + param_3 * 2;
    do {
      uVar2 = *param_2;
      puVar1 = param_2 + 1;
      uVar4 = uVar2 - 0x2000;
      param_2 = param_2 + 2;
      if ((((uVar4 & 0xffff) < 0x880) &&
          ((uVar4 * -0xf0f0f0f >> 1 | (uint)uVar2 * -0x80000000) < 0x7878788)) && (*puVar1 != 0)) {
        uVar5 = uVar5 | 1 << (uVar4 / 0x22 & 0xff);
      }
      *param_1 = uVar5;
    } while (param_2 != puVar6);
    uVar3 = 0;
  }
  return uVar3;
}


