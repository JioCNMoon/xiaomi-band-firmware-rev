// FUN_0c921c2c @ 0xc921c2c  (thumb)

undefined4 FUN_0c921c2c(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  
  iVar5 = *param_4;
  *param_4 = iVar5 + -3;
  cVar2 = *(char *)(param_1 + 0xb);
  piVar9 = (int *)(param_1 + 3);
  if (iVar5 + -3 < 1) {
    iVar5 = *param_3;
  }
  else {
    iVar7 = 0;
    iVar5 = *param_3;
    param_1 = param_1 + 0xb;
    iVar4 = 0;
    iVar6 = 0;
    iVar8 = 0;
    piVar3 = piVar9;
    do {
      iVar5 = iVar5 + *piVar3;
      *param_3 = iVar5;
      iVar10 = *piVar3;
      iVar1 = iVar10;
      if (0 < iVar10) {
        do {
          if (cVar2 == '\x01') {
            cVar2 = *(char *)(param_1 + 10);
            iVar4 = iVar4 + 1;
            iVar7 = iVar7 + 1;
            param_1 = param_1 + 10;
          }
          else {
            cVar2 = *(char *)(param_1 + 0x1a);
            iVar6 = iVar6 + 1;
            param_1 = param_1 + 0x1a;
          }
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      if (iVar10 == iVar6 + iVar4) {
        iVar8 = iVar6 * 0x1a + iVar8 + 8 + iVar4 * 10;
        if (iVar8 < 0) {
LAB_0c921d00:
          FUN_0ca4ef40(3,0,0x2ccdbab4,0x2cc0a628,0x2ce093b4,iVar8);
          return 0xffffffff;
        }
        iVar4 = 0;
        iVar10 = *param_4;
        bVar12 = SBORROW4(iVar10,iVar8);
        iVar1 = iVar10 - iVar8;
        bVar11 = iVar10 == iVar8;
        iVar6 = iVar4;
        if (iVar10 < iVar8) goto LAB_0c921d00;
      }
      else {
        iVar10 = *param_4;
        bVar12 = SBORROW4(iVar10,iVar8);
        iVar1 = iVar10 - iVar8;
        bVar11 = iVar10 == iVar8;
        if (iVar10 < iVar8) goto LAB_0c921d00;
      }
      cVar2 = *(char *)(param_1 + 8);
      piVar3 = (int *)((int)piVar9 + iVar8);
      param_1 = param_1 + 8;
    } while (!bVar11 && iVar1 < 0 == bVar12);
    iVar5 = iVar5 - iVar7;
  }
  *param_3 = iVar5;
  *param_2 = (int)piVar9;
  return 0;
}


