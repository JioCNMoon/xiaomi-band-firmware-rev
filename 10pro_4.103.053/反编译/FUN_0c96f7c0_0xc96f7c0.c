// FUN_0c96f7c0 @ 0xc96f7c0  (thumb)

undefined4 FUN_0c96f7c0(uint *param_1,ushort *param_2,int param_3,uint param_4)

{
  ushort *puVar1;
  ushort uVar2;
  uint uVar3;
  ushort *puVar4;
  
  *param_1 = param_4;
  puVar4 = param_2 + param_3 * 2;
  do {
    uVar2 = *param_2;
    puVar1 = param_2 + 1;
    uVar3 = uVar2 - 0x2000;
    param_2 = param_2 + 2;
    if (((((uVar3 & 0xffff) < 0x880) &&
         ((uVar3 * -0xf0f0f0f >> 1 | (uint)uVar2 * -0x80000000) < 0x7878788)) && (*puVar1 != 0)) &&
       ((int)uVar3 < 0x440)) {
      param_4 = param_4 | 1 << (uVar3 / 0x22 & 0xff);
    }
    *param_1 = param_4;
  } while (puVar4 != param_2);
  return 0;
}


