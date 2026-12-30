// FUN_0c02dd70 @ 0xc02dd70  (thumb)

void FUN_0c02dd70(int *param_1,int param_2,short *param_3,int param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  
  if (param_4 >> 1 < 1) {
    return;
  }
  puVar1 = (undefined2 *)(param_2 + -2);
  psVar6 = param_3 + (param_4 >> 1) * 2;
  do {
    while( true ) {
      iVar3 = *param_1;
      iVar4 = *param_3 * 0x400 - iVar3;
      iVar5 = (int)((uint6)((int6)iVar4 * -0x647f + (int6)iVar4 * 0x10000) >> 0x10);
      *param_1 = iVar5 + *param_3 * 0x400;
      iVar4 = (int)((ulonglong)((longlong)(param_3[1] * 0x400 - param_1[1]) * 0x2690) >> 0x10);
      iVar3 = (iVar3 + iVar5 + param_1[1] + iVar4 >> 10) + 1;
      param_1[1] = iVar4 + param_3[1] * 0x400;
      iVar4 = iVar3 >> 1;
      if (iVar3 < 0x10000) break;
      param_3 = param_3 + 2;
      puVar1 = puVar1 + 1;
      *puVar1 = 0x7fff;
      if (psVar6 == param_3) {
        return;
      }
    }
    if (iVar4 + 0x8000 < 0 == SCARRY4(iVar4,0x8000)) {
      uVar2 = (undefined2)iVar4;
    }
    else {
      uVar2 = 0x8000;
    }
    param_3 = param_3 + 2;
    puVar1 = puVar1 + 1;
    *puVar1 = uVar2;
  } while (psVar6 != param_3);
  return;
}


