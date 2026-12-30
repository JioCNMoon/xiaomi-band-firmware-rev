// FUN_0c15ccb4 @ 0xc15ccb4  (thumb)

ushort FUN_0c15ccb4(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  uVar4 = 0xf;
  puVar5 = (undefined4 *)0x2cccaebc;
  while( true ) {
    uVar3 = uVar4 >> 1;
    if (uVar4 == 0) break;
    iVar2 = func_0x0c4c9518(puVar5[uVar3 * 2],param_1);
    if (-1 < iVar2) {
      uVar4 = uVar3;
    }
    if (-1 >= iVar2) {
      puVar5 = puVar5 + uVar3 * 2 + 2;
      uVar4 = uVar4 - (uVar3 + 1);
    }
  }
  if ((puVar5 == (undefined4 *)0x2cccaf34) || (iVar2 = func_0x0c4c9518(param_1,*puVar5), iVar2 != 0)
     ) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(ushort *)(puVar5 + 1);
    if (uVar1 == 0x400) {
      uVar1 = 0x478;
    }
    else if ((param_2 != 0) && ((uVar1 & 0x18) != 0)) {
      uVar1 = uVar1 | 0x20;
    }
  }
  return uVar1;
}


