// FUN_0c1d3888 @ 0xc1d3888  (thumb)

int FUN_0c1d3888(int param_1,int param_2)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  int *piVar11;
  int iVar12;
  char *pcVar13;
  int iStack_60;
  int iStack_5c;
  short sStack_46;
  int iStack_44;
  int iStack_40;
  int *piStack_3c;
  char *pcStack_38;
  int iStack_34;
  undefined2 uStack_30;
  short sStack_2e;
  short sStack_2c;
  short sStack_2a;
  
  if ((*(int *)(param_1 + 0x34) == 0) || (param_2 < 1)) {
    return 0;
  }
  sVar2 = FUN_0c1ba810(param_1,0);
  sVar3 = FUN_0c1cf932(param_1,param_2);
  sVar10 = 0;
  piVar11 = *(int **)(param_1 + 0x34);
  iStack_44 = *piVar11;
  FUN_0c1cfbcc(&iStack_44);
  func_0x0c4349c0(&piStack_3c,0,0x14);
  iVar8 = *(int *)(param_1 + 0x24);
  iVar12 = 0;
  if (iVar8 < 0) {
    iVar8 = 0x7fffffff;
  }
  iStack_60 = 0;
  iVar9 = (int)(short)((short)param_2 - sVar3);
LAB_0c1d38e8:
  sVar3 = 0;
  iStack_5c = 0;
  do {
    while (iVar7 = iStack_44, pcVar13 = (char *)(iStack_44 + iVar12),
          *(char *)(iStack_44 + iVar12) == '\0') {
      piVar11 = *(int **)((int)piVar11 + *(int *)(param_1 + 0x30) + 4);
      if (piVar11 == (int *)0x0) goto LAB_0c1d39ac;
      iStack_44 = *piVar11;
      FUN_0c1cfbcc(&iStack_44);
      iVar12 = 0;
    }
    if (iVar12 == 0) {
      piStack_3c = piVar11;
      iStack_34 = FUN_0c1d3760(param_1,piVar11);
      sStack_2a = FUN_0c1d37b4(param_1,piVar11);
      sStack_2c = *(short *)(iStack_34 + 8) + sVar2;
    }
    sStack_46 = 0;
    if (*pcVar13 == '\0') {
      bVar1 = false;
      iVar4 = 0;
    }
    else {
      iVar4 = shadow_btm(pcVar13,iStack_34,(int)sStack_2a,iVar9,&sStack_46,0);
      if ((pcVar13[iVar4] != '\0') || (bVar1 = false, iVar9 <= sStack_46)) {
        if (((iVar4 != 0) && (iStack_5c != 0)) &&
           ((iVar9 < sStack_46 ||
            (((((iStack_40 = iVar4, uVar5 = FUN_0c1d72b4(pcVar13,&iStack_40), 0xd < uVar5 ||
                ((-0x2402 >> (uVar5 & 0xff)) << 0x1f < 0)) && (iVar6 = FUN_0c1d1dc8(), iVar6 == 0))
              && ((iStack_40 = iVar6, uVar5 = FUN_0c1d71dc(iVar7 + iVar12 + iVar4,&iStack_40),
                  0xd < uVar5 || ((-0x2402 >> (uVar5 & 0xff)) << 0x1f < 0)))) &&
             (iVar7 = FUN_0c1d1dc8(), iVar7 == 0)))))) break;
        bVar1 = true;
      }
    }
    sStack_2e = sStack_46;
    if (sVar3 < sStack_2c) {
      sVar3 = sStack_2c;
    }
    iStack_5c = iStack_5c + 1;
    uStack_30 = (undefined2)iVar4;
    iVar12 = iVar12 + iVar4;
    iVar9 = (int)(short)((short)iVar9 - (sStack_46 + sStack_2a));
    pcStack_38 = pcVar13;
    if ((bVar1) || (iVar9 < 1)) break;
  } while( true );
LAB_0c1d39ac:
  sVar10 = sVar10 + sVar3;
  iStack_60 = iStack_60 + 1;
  if ((iVar8 <= iStack_60) || (iVar9 = param_2, piVar11 == (int *)0x0)) {
    return (int)(short)(sVar10 - sVar2);
  }
  goto LAB_0c1d38e8;
}


