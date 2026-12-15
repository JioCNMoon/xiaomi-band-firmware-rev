// FUN_0c359764 @ 0xc359764  (thumb)

undefined4 FUN_0c359764(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (*(ushort *)(param_1 + 0xa4) != 0) {
    if (*(ushort *)(param_1 + 0xa4) == param_3) {
      iVar5 = 0;
      iVar7 = 0;
      iVar6 = *(int *)(param_1 + 0xa0);
      iVar4 = param_2;
      if (param_3 != 0) goto LAB_0c359796;
LAB_0c3597c6:
      iVar5 = iVar5 + 1;
      bVar1 = true;
      if (iVar5 < (int)param_3) {
        while( true ) {
          iVar4 = iVar4 + 0x14;
          iVar7 = 0;
          iVar6 = *(int *)(param_1 + 0xa0);
          if (*(short *)(param_1 + 0xa4) == 0) break;
LAB_0c359796:
          while( true ) {
            iVar2 = FUN_0c3482d8(iVar4,iVar6);
            iVar7 = iVar7 + 1;
            iVar6 = iVar6 + 0x14;
            if (iVar2 == 0) break;
            if ((int)(uint)*(ushort *)(param_1 + 0xa4) <= iVar7) goto LAB_0c3597c6;
          }
          iVar5 = iVar5 + 1;
          bVar1 = false;
          if ((int)param_3 <= iVar5) goto LAB_0c3597d6;
        }
        goto LAB_0c3597c6;
      }
LAB_0c3597d6:
      if (!bVar1) {
        return 0;
      }
    }
    FUN_0ca57f88(*(undefined4 *)(param_1 + 0xa0));
  }
  uVar3 = FUN_0ca57fd4(param_3 * 0x14);
  *(undefined4 *)(param_1 + 0xa0) = uVar3;
  func_0x0c595e30(uVar3,param_2,param_3 * 0x14);
  *(short *)(param_1 + 0xa4) = (short)param_3;
  return 1;
}


