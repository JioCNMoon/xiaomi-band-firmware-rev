// FUN_0c2f6fe4 @ 0xc2f6fe4  (thumb)

void FUN_0c2f6fe4(int param_1,int param_2,int param_3,int *param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar4;
  
  iVar5 = *param_4;
  iVar6 = param_4[1];
  if (param_2 != 0) {
    param_3 = param_3 + 6;
    iVar7 = param_3 + param_2 * 6;
    do {
      sVar1 = *(short *)(param_3 + -4);
      iVar2 = (*(short *)(param_3 + -6) * 3 - iVar6 * param_1) + iVar5;
      if (sVar1 != 0) {
        iVar4 = iVar2 + 3;
        do {
          iVar3 = iVar4 + 3;
          *(undefined1 *)(iVar4 + -3) = *(undefined1 *)(param_3 + -2);
          iVar4 = iVar3;
        } while (iVar2 + (uint)(ushort)(sVar1 - 1) * 3 + 6 != iVar3);
      }
      param_3 = param_3 + 6;
    } while (param_3 != iVar7);
  }
  return;
}


