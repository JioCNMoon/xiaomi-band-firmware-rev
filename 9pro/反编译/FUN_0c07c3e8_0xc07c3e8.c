// FUN_0c07c3e8 @ 0xc07c3e8  (thumb)

uint FUN_0c07c3e8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0xf;
  puVar2 = (undefined4 *)0x2c5e9870;
  do {
    uVar3 = uVar4 >> 1;
    iVar1 = func_0x0c434c78(puVar2[uVar3 * 2],param_1);
    if (iVar1 < 0) {
      puVar2 = puVar2 + uVar3 * 2 + 2;
      uVar3 = uVar4 - (uVar3 + 1);
    }
    uVar4 = uVar3;
  } while (uVar4 != 0);
  if ((puVar2 == (undefined4 *)0x2c5e98e8) || (iVar1 = func_0x0c434c78(param_1,*puVar2), iVar1 != 0)
     ) {
    uVar4 = 0;
  }
  else {
    uVar4 = puVar2[1];
    if (uVar4 == 0x400) {
      uVar4 = 0x478;
    }
    else if ((param_2 != 0) && ((uVar4 & 0x18) != 0)) {
      uVar4 = uVar4 | 0x20;
    }
  }
  return uVar4;
}


