// FUN_0c12c3ec @ 0xc12c3ec  (thumb)

void FUN_0c12c3ec(int *param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if (param_4 < 1) {
    return;
  }
  psVar3 = (short *)(param_3 + -2);
  psVar5 = psVar3 + param_4;
  puVar4 = (undefined2 *)(param_2 + 2);
  do {
    while( true ) {
      psVar3 = psVar3 + 1;
      iVar9 = (int)*psVar3;
      iVar6 = (int)((ulonglong)((longlong)(iVar9 * 0x400 - *param_1) * 0x6d2) >> 0x10);
      iVar2 = *param_1 + iVar6;
      *param_1 = iVar6 + iVar9 * 0x400;
      iVar7 = (int)((ulonglong)((longlong)(iVar2 - param_1[1]) * 0x3a8a) >> 0x10);
      iVar6 = param_1[1] + iVar7;
      param_1[1] = iVar2 + iVar7;
      iVar2 = iVar6 - param_1[2];
      iVar7 = (int)((uint6)((int6)iVar2 * -0x6755 + (int6)iVar2 * 0x10000) >> 0x10);
      iVar2 = (param_1[2] + iVar7 >> 9) + 1;
      param_1[2] = iVar6 + iVar7;
      iVar6 = iVar2 >> 1;
      if (iVar2 < 0x10000) {
        if (iVar6 + 0x8000 < 0 == SCARRY4(iVar6,0x8000)) {
          uVar1 = (undefined2)iVar6;
        }
        else {
          uVar1 = 0x8000;
        }
      }
      else {
        uVar1 = 0x7fff;
      }
      puVar4[-1] = uVar1;
      iVar6 = (int)((ulonglong)((longlong)(iVar9 * 0x400 - param_1[3]) * 0x1ac6) >> 0x10);
      iVar8 = param_1[3] + iVar6;
      param_1[3] = iVar9 * 0x400 + iVar6;
      iVar6 = (int)((ulonglong)((longlong)(iVar8 - param_1[4]) * 0x64a9) >> 0x10);
      iVar7 = param_1[4] + iVar6;
      iVar2 = iVar7 - param_1[5];
      param_1[4] = iVar6 + iVar8;
      iVar6 = (int)((uint6)((int6)iVar2 * -0x270a + (int6)iVar2 * 0x10000) >> 0x10);
      iVar2 = (param_1[5] + iVar6 >> 9) + 1;
      param_1[5] = iVar6 + iVar7;
      iVar6 = iVar2 >> 1;
      if (iVar2 < 0x10000) break;
      *puVar4 = 0x7fff;
      puVar4 = puVar4 + 2;
      if (psVar3 == psVar5) {
        return;
      }
    }
    if (iVar6 + 0x8000 < 0 == SCARRY4(iVar6,0x8000)) {
      uVar1 = (undefined2)iVar6;
    }
    else {
      uVar1 = 0x8000;
    }
    *puVar4 = uVar1;
    puVar4 = puVar4 + 2;
  } while (psVar3 != psVar5);
  return;
}


