// FUN_0c15cc44 @ 0xc15cc44  (thumb)

byte * FUN_0c15cc44(byte *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar3 = 0x6f;
  puVar4 = (undefined4 *)0x2cccaf34;
  while( true ) {
    uVar2 = uVar3 >> 1;
    if (uVar3 == 0) break;
    iVar1 = func_0x0c4c9518(puVar4[uVar2 * 2],param_2);
    if (-1 < iVar1) {
      uVar3 = uVar2;
    }
    if (-1 >= iVar1) {
      puVar4 = puVar4 + uVar2 * 2 + 2;
      uVar3 = uVar3 - (uVar2 + 1);
    }
  }
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if ((puVar4 != (undefined4 *)0x2cccb2ac) && (iVar1 = func_0x0c4c9518(param_2,*puVar4), iVar1 == 0)
     ) {
    param_1[1] = *(byte *)(puVar4 + 1);
    *param_1 = *param_1 & 1 | 2;
  }
  return param_1;
}


