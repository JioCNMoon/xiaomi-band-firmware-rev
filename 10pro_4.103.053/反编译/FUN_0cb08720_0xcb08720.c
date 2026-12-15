// FUN_0cb08720 @ 0xcb08720  (thumb)

int FUN_0cb08720(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piStack_30;
  
  if (param_2 < 1) {
    iVar2 = 0;
  }
  else {
    iVar10 = 0;
    sVar3 = 0x2c16;
    uVar4 = 1;
    iVar2 = 0;
    piStack_30 = (int *)0x2ce7e1e4;
    piVar6 = (int *)0x2ce7e264;
    piVar7 = (int *)0x2ce7e3e4;
    piVar8 = (int *)0x2ce7e2e4;
    piVar9 = (int *)0x2ce7e364;
    while( true ) {
      iVar5 = 0;
      while( true ) {
        if (sVar3 < *(short *)(param_1 + uVar4 * 2)) {
          cVar1 = *(char *)(*piVar8 + iVar5);
        }
        else {
          cVar1 = *(char *)(*piVar9 + iVar5);
        }
        iVar5 = (int)cVar1;
        if (iVar5 < 0) break;
        uVar4 = (uint)*(byte *)(*piVar7 + iVar5);
        sVar3 = *(short *)(*piVar6 + iVar5 * 2);
      }
      iVar10 = iVar10 + 1;
      iVar2 = (int)(short)(*(short *)(*piStack_30 + (char)(cVar1 + '\x01') * -2) + (short)iVar2);
      if (param_2 == iVar10) break;
      uVar4 = (uint)*(byte *)piVar7[1];
      sVar3 = *(short *)piVar6[1];
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
      piVar8 = piVar8 + 1;
      piVar9 = piVar9 + 1;
      piStack_30 = piStack_30 + 1;
    }
  }
  return iVar2;
}


