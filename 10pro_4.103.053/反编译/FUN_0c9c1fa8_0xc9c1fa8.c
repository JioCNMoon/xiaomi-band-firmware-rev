// FUN_0c9c1fa8 @ 0xc9c1fa8  (thumb)

ushort FUN_0c9c1fa8(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)0x2ce13440;
  uVar4 = 0xf;
  do {
    while( true ) {
      uVar3 = uVar4 >> 1;
      iVar2 = func_0x0cbbb310(puVar5[uVar3 * 2],param_1);
      if (iVar2 < 0) break;
      uVar4 = uVar3;
      if (uVar3 == 0) goto LAB_0c9c1fd6;
    }
    uVar4 = uVar4 - (uVar3 + 1);
    puVar5 = puVar5 + uVar3 * 2 + 2;
  } while (uVar4 != 0);
LAB_0c9c1fd6:
  if ((puVar5 == (undefined4 *)0x2ce134b8) || (iVar2 = func_0x0cbbb310(param_1,*puVar5), iVar2 != 0)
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


