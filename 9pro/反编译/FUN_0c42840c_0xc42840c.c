//  @ 0xc42840c  (thumb)

int FUN_0c42840c(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  int *piStack_60;
  int iStack_5c;
  int aiStack_54 [3];
  int iStack_48;
  int iStack_44;
  undefined1 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined1 uStack_34;
  undefined1 uStack_30;
  
  func_0x0c37546e(&piStack_60);
  iVar2 = func_0x0c378b28(param_4,param_1,param_2,&piStack_60,0x1040);
  iVar1 = iStack_48;
  func_0x0c3769b4(param_3,(iStack_5c - (int)piStack_60 >> 2) * -0x55555555);
  for (uVar6 = 0; uVar6 < (uint)((param_3[1] - *param_3 >> 2) * -0x55555555); uVar6 = uVar6 + 1) {
    iVar3 = uVar6 * 0xc;
    uVar4 = (iStack_5c - (int)piStack_60 >> 2) * -0x55555555;
    if (uVar4 < uVar6 || uVar4 - uVar6 == 0) {
      piVar5 = aiStack_54;
    }
    else {
      piVar5 = piStack_60 + uVar6 * 3;
    }
    *(int *)(*param_3 + iVar3) = (*piVar5 - iVar1) + param_1;
    if (uVar6 < (uint)((iStack_5c - (int)piStack_60 >> 2) * -0x55555555)) {
      piVar5 = piStack_60 + uVar6 * 3;
    }
    else {
      piVar5 = aiStack_54;
    }
    *(int *)(*param_3 + iVar3 + 4) = (piVar5[1] - iVar1) + param_1;
    bVar7 = uVar6 < (uint)((iStack_5c - (int)piStack_60 >> 2) * -0x55555555);
    piVar5 = piStack_60;
    if (bVar7) {
      piVar5 = piStack_60 + uVar6 * 3;
    }
    if (!bVar7) {
      piVar5 = aiStack_54;
    }
    *(char *)(*param_3 + iVar3 + 8) = (char)piVar5[2];
  }
  param_3[7] = (iStack_44 - iVar1) + param_1;
  *(undefined1 *)(param_3 + 8) = uStack_40;
  iVar3 = (iStack_48 - iVar1) + param_1;
  param_3[9] = (iStack_3c - iVar1) + param_1;
  param_3[6] = iVar3;
  param_3[0xd] = iVar3;
  param_3[3] = param_2;
  param_3[4] = param_2;
  *(undefined1 *)(param_3 + 5) = 0;
  param_3[10] = param_1 + (iStack_38 - iVar1);
  *(undefined1 *)(param_3 + 0xb) = uStack_34;
  *(undefined1 *)(param_3 + 0xc) = uStack_30;
  func_0x0c187518(&piStack_60);
  if ((iVar2 != 0) && ((char)param_3[0xb] != '\0')) {
    iVar2 = 0;
    param_3[1] = *param_3;
  }
  return iVar2;
}


