// FUN_0ca2de9c @ 0xca2de9c  (thumb)

void FUN_0ca2de9c(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if ((param_2 < *(int *)(param_1 + 0xfc)) || (*(int *)(param_1 + 0x100) < param_2)) {
    if (iRam200ee68c << 1 < 0) {
      FUN_0ca4ef40(6,0,0x2ccfa470,param_2);
    }
    FUN_0ca2d04c(0x2ccfa444,0x1a);
    iVar3 = *(int *)(param_1 + 0x150) * (param_2 - *(int *)(param_1 + 0xfc));
    iVar2 = *(int *)(param_1 + 0x148);
    if ((*(int *)(param_1 + 0xfc) <= param_2) && (param_2 <= *(int *)(param_1 + 0x100)))
    goto LAB_0ca2df4c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x150) * (param_2 - *(int *)(param_1 + 0xfc));
    iVar2 = *(int *)(param_1 + 0x148);
LAB_0ca2df4c:
    if ((-1 < (int)param_3) && ((int)param_3 < *(int *)(param_1 + 0xc))) goto LAB_0ca2def6;
  }
  if (iRam200ee68c << 1 < 0) {
    FUN_0ca4ef40(6,0,0x2ccfa420,param_2,param_3);
  }
  FUN_0ca2d04c(0x2ccfa444,0x28);
LAB_0ca2def6:
  uVar1 = param_3;
  if ((int)param_3 < 0) {
    uVar1 = param_3 + 7;
  }
  iVar3 = iVar3 + ((int)uVar1 >> 3);
  *(byte *)(iVar2 + iVar3) = *(byte *)(iVar2 + iVar3) & ~(byte)(1 << (param_3 & 7));
  return;
}


