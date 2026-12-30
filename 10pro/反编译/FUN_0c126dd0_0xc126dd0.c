// FUN_0c126dd0 @ 0xc126dd0  (thumb)

void FUN_0c126dd0(int param_1,int *param_2,int param_3,code *param_4,undefined4 param_5)

{
  byte bVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  int iVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  byte *pbVar11;
  undefined1 auStack_6c [3];
  undefined1 auStack_69 [45];
  byte bStack_3c;
  byte abStack_3b [16];
  undefined1 uStack_2b;
  
  if (param_4 == (code *)0x0) {
    return;
  }
  if (param_1 != 0) {
    (*param_4)(param_5,0x2cb29a40,param_1,*param_2);
  }
  iVar10 = 0;
  piVar9 = param_2 + param_3 * 2;
  bStack_3c = 0x20;
  uStack_2b = 0;
  if (param_2 != piVar9) {
    iVar8 = 0;
    while (param_2[1] != 0) {
      iVar7 = 0;
      puVar2 = auStack_69;
      pbVar11 = &bStack_3c;
      do {
        while( true ) {
          bVar6 = *(byte *)(*param_2 + iVar8);
          pbVar3 = (byte *)(*param_2 + iVar8);
          bVar1 = bVar6 >> 4;
          if (bVar6 < 0xa0) {
            cVar5 = bVar1 + 0x30;
          }
          else {
            cVar5 = bVar1 + 0x57;
          }
          puVar2[-3] = cVar5;
          bVar6 = *pbVar3;
          puVar2[-1] = 0x20;
          bVar6 = bVar6 & 0xf;
          if (bVar6 < 10) {
            cVar5 = bVar6 + 0x30;
          }
          else {
            cVar5 = bVar6 + 0x57;
          }
          puVar2[-2] = cVar5;
          bVar6 = *pbVar3;
          iVar4 = param_2[1];
          if (0x5e < bVar6 - 0x20) {
            bVar6 = 0x2e;
          }
          iVar8 = iVar8 + 1;
          pbVar11 = pbVar11 + 1;
          *pbVar11 = bVar6;
          if (iVar4 != iVar8) break;
          param_2 = param_2 + 2;
          if (param_2 == piVar9) {
            func_0x0c4c8980(puVar2,0x20,iVar7 * -3 + 0x2d);
            func_0x0c4c8980(abStack_3b + iVar7 + 1,0x20,0xf - iVar7);
            (*param_4)(param_5,0x2cb29a4c,iVar10,auStack_6c);
            return;
          }
          iVar7 = iVar7 + 1;
          iVar8 = 0;
          puVar2 = puVar2 + 3;
          iVar4 = 0;
          if (iVar7 == 0x10) goto LAB_0c126e84;
        }
        iVar7 = iVar7 + 1;
        puVar2 = puVar2 + 3;
        iVar4 = iVar8;
      } while (iVar7 != 0x10);
LAB_0c126e84:
      (*param_4)(param_5,0x2cb29a4c,iVar10,auStack_6c);
      iVar10 = iVar10 + 0x10;
      iVar8 = iVar4;
      if (param_2 == piVar9) {
        return;
      }
    }
  }
  return;
}


