// FUN_0c299b1c @ 0xc299b1c  (thumb)

void FUN_0c299b1c(int param_1,int param_2,int param_3,int *param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = param_4[1];
  if (param_1 < 0) {
    param_1 = param_1 + 3;
  }
  iVar5 = *param_4;
  if (param_2 != 0) {
    param_3 = param_3 + 6;
    iVar7 = param_3 + param_2 * 6;
    do {
      bVar1 = *(byte *)(param_3 + -2);
      if (*(short *)(param_3 + -4) != 0) {
        uVar2 = 0;
        do {
          iVar3 = (int)*(short *)(param_3 + -6) + uVar2;
          if (iVar3 < 0) {
            iVar3 = iVar3 + 3;
          }
          iVar4 = (iVar3 >> 2) - (param_1 >> 2) * iVar6;
          uVar2 = uVar2 + 1;
          iVar3 = (uint)*(byte *)(iVar5 + iVar4) + ((int)(bVar1 + 8) >> 4);
          *(char *)(iVar5 + iVar4) = (char)iVar3 - (char)((uint)iVar3 >> 8);
        } while ((uVar2 & 0xffff) < (uint)*(ushort *)(param_3 + -4));
      }
      param_3 = param_3 + 6;
    } while (iVar7 != param_3);
  }
  return;
}


