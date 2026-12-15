// FUN_0ca42cfc @ 0xca42cfc  (thumb)

void FUN_0ca42cfc(int param_1,int *param_2,int param_3,code *param_4,undefined4 param_5)

{
  undefined1 *puVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int unaff_r4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  undefined1 auStack_6c [3];
  undefined1 auStack_69 [45];
  byte bStack_3c;
  byte abStack_3b [16];
  undefined1 uStack_2b;
  
  if (param_4 == (code *)0x0) {
    return;
  }
  if (param_1 != 0) {
    (*param_4)(param_5,0x2ccfc9d8,param_1,*param_2);
  }
  iVar6 = 0;
  piVar5 = param_2 + param_3 * 2;
  if (param_2 != piVar5) {
    unaff_r4 = 0;
  }
  bStack_3c = 0x20;
  uStack_2b = 0;
  if (param_2 != piVar5) {
    do {
      iVar4 = *param_2;
      if (iVar4 == 0) {
        return;
      }
      iVar8 = param_2[1];
      if (iVar8 == 0) {
        return;
      }
      iVar7 = 0;
      puVar1 = auStack_69;
      pbVar9 = &bStack_3c;
      while( true ) {
        bVar3 = *(byte *)(iVar4 + unaff_r4) >> 4;
        if (*(byte *)(iVar4 + unaff_r4) < 0xa0) {
          cVar2 = bVar3 + 0x30;
        }
        else {
          cVar2 = bVar3 + 0x57;
        }
        puVar1[-3] = cVar2;
        bVar3 = *(byte *)(iVar4 + unaff_r4);
        puVar1[-1] = 0x20;
        bVar3 = bVar3 & 0xf;
        if (bVar3 < 10) {
          cVar2 = bVar3 + 0x30;
        }
        else {
          cVar2 = bVar3 + 0x57;
        }
        puVar1[-2] = cVar2;
        bVar3 = *(byte *)(iVar4 + unaff_r4);
        unaff_r4 = unaff_r4 + 1;
        if (0x5e < bVar3 - 0x20) {
          bVar3 = 0x2e;
        }
        pbVar9 = pbVar9 + 1;
        *pbVar9 = bVar3;
        if (iVar8 == unaff_r4) {
          param_2 = param_2 + 2;
          if (param_2 == piVar5) {
            func_0x0cbbb510(puVar1,0x20,iVar7 * -3 + 0x2d);
            func_0x0cbbb510(abStack_3b + iVar7 + 1,0x20,0xf - iVar7);
            (*param_4)(param_5,0x2ccfc9e4,iVar6,auStack_6c);
            return;
          }
          unaff_r4 = 0;
        }
        if (iVar7 == 0xf) break;
        iVar7 = iVar7 + 1;
        puVar1 = puVar1 + 3;
        iVar4 = *param_2;
        iVar8 = param_2[1];
      }
      (*param_4)(param_5,0x2ccfc9e4,iVar6,auStack_6c);
      iVar6 = iVar6 + 0x10;
    } while (param_2 != piVar5);
  }
  return;
}


