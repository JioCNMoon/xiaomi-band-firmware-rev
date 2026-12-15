// FUN_0c1adde0 @ 0xc1adde0  (thumb)

void FUN_0c1adde0(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_2;
  iVar2 = *(int *)(iVar3 + 0x20);
  iVar1 = FUN_0c1ac8fc(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(iVar3 + 0x48),
                       (int)(short)param_2[0xc],(int *)(iVar3 + 0x20),0xc,0x7fff,0x2cbbd530);
  *(int *)(iVar3 + 0x48) = iVar1;
  if (iVar2 < *(int *)(iVar3 + 0x20)) {
    *(undefined4 *)(iVar1 + iVar2 * 0xc) = 0;
    iVar2 = iVar2 + 1;
    if (iVar2 < *(int *)(iVar3 + 0x20)) {
      iVar1 = iVar2 * 0xc;
      do {
        iVar2 = iVar2 + 1;
        *(undefined4 *)(*(int *)(iVar3 + 0x48) + iVar1) = 0;
        iVar1 = iVar1 + 0xc;
      } while (iVar2 < *(int *)(iVar3 + 0x20));
    }
    iVar1 = *(int *)(iVar3 + 0x48);
  }
  *(int *)(iVar1 + (short)param_2[0xc] * 0xc) = param_3;
  *(int *)(*(int *)(iVar3 + 0x48) + (short)param_2[0xc] * 0xc + 4) = param_2[4];
  if (((int)((uint)*(byte *)(iVar3 + 5) << 0x1a) < 0) && ((*(byte *)(param_3 + 5) & 0x18) != 0)) {
    FUN_0c1aa380(*(undefined4 *)(param_1 + 0x34),iVar3,param_3);
  }
  *(short *)(param_2 + 0xc) = (short)param_2[0xc] + 1;
  return;
}


