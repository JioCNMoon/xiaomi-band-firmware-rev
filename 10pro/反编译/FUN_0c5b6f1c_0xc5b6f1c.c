// FUN_0c5b6f1c @ 0xc5b6f1c  (thumb)

void FUN_0c5b6f1c(int param_1,byte *param_2,int param_3)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte bVar6;
  char cVar7;
  int *piVar8;
  char *pcVar9;
  char cVar10;
  int aiStack_28 [2];
  char acStack_20 [4];
  byte *pbVar5;
  
  iVar3 = -(param_3 * 3 + 8U & 0xfffffff8);
  piVar8 = (int *)((int)aiStack_28 + iVar3);
  if (param_2 != (byte *)0x0) {
    pcVar1 = acStack_20 + iVar3;
    if (param_3 != 0) {
      pbVar5 = param_2;
      pcVar9 = pcVar1;
      do {
        pbVar4 = pbVar5 + 1;
        bVar2 = *pbVar5;
        pcVar9[2] = ' ';
        bVar6 = bVar2 & 0xf;
        if (bVar2 < 0xa0) {
          cVar10 = (bVar2 >> 4) + 0x30;
        }
        else {
          cVar10 = (bVar2 >> 4) + 0x37;
        }
        if (bVar6 < 10) {
          cVar7 = bVar6 + 0x30;
        }
        else {
          cVar7 = bVar6 + 0x37;
        }
        *pcVar9 = cVar10;
        pcVar9[1] = cVar7;
        pcVar9 = pcVar9 + 3;
        pbVar5 = pbVar4;
      } while (pbVar4 != param_2 + param_3);
    }
    pcVar1[param_3 * 3] = '\0';
    if (param_1 == 1) {
      *piVar8 = (int)pcVar1;
      FUN_0c130d20(4,0x2cbed7ec,0x2cbe9948,0x2cd402c4);
      return;
    }
    if (param_1 != 0) {
      *piVar8 = (int)pcVar1;
      FUN_0c130d20(4,0x2cb890b8,0x2cbe9948,0x2cd402c4);
      return;
    }
    *piVar8 = (int)pcVar1;
    FUN_0c130d20(4,0x2cbed810,0x2cbe9948,0x2cd402c4);
  }
  return;
}


