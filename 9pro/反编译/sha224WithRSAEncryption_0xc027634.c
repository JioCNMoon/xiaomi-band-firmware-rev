// sha224WithRSAEncryption @ 0xc027634  (thumb)

void sha224WithRSAEncryption(short *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  
  if (0 < param_5 >> 1) {
    puVar8 = (undefined2 *)(param_4 + -2);
    puVar7 = (undefined2 *)(param_3 + -2);
    psVar3 = param_1 + (param_5 >> 1) * 2;
    do {
      while( true ) {
        iVar6 = *param_2;
        iVar4 = *param_1 * 0x400 - iVar6;
        iVar5 = (int)((uint6)((int6)iVar4 * -0x5ee2 + (int6)iVar4 * 0x10000) >> 0x10);
        *param_2 = iVar5 + *param_1 * 0x400;
        iVar5 = iVar5 + iVar6;
        iVar4 = (int)((ulonglong)((longlong)(param_1[1] * 0x400 - param_2[1]) * 0x2a24) >> 0x10);
        iVar2 = param_2[1] + iVar4;
        iVar6 = (iVar5 + iVar2 >> 10) + 1;
        param_2[1] = iVar4 + param_1[1] * 0x400;
        iVar4 = iVar6 >> 1;
        if (iVar6 < 0x10000) {
          uVar1 = 0x8000;
          if (iVar4 + 0x8000 < 0 == SCARRY4(iVar4,0x8000)) {
            uVar1 = (short)iVar4;
          }
        }
        else {
          uVar1 = 0x7fff;
        }
        iVar6 = (iVar2 - iVar5 >> 10) + 1;
        puVar7 = puVar7 + 1;
        *puVar7 = uVar1;
        iVar4 = iVar6 >> 1;
        if (iVar6 < 0x10000) break;
        param_1 = param_1 + 2;
        puVar8 = puVar8 + 1;
        *puVar8 = 0x7fff;
        if (psVar3 == param_1) {
          return;
        }
      }
      uVar1 = 0x8000;
      if (iVar4 + 0x8000 < 0 == SCARRY4(iVar4,0x8000)) {
        uVar1 = (short)iVar4;
      }
      param_1 = param_1 + 2;
      puVar8 = puVar8 + 1;
      *puVar8 = uVar1;
    } while (psVar3 != param_1);
  }
  return;
}


