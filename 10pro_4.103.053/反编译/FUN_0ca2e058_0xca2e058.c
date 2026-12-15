// FUN_0ca2e058 @ 0xca2e058  (thumb)

uint FUN_0ca2e058(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if ((param_2 < *(int *)(param_1 + 0xfc)) || (*(int *)(param_1 + 0x100) < param_2)) {
    if (iRam200ee68c << 1 < 0) {
      FUN_0ca4ef40(6,0,0x2ccfa470,param_2);
    }
    FUN_0ca2d04c(0x2ccfa444,0x1a);
    iVar2 = *(int *)(param_1 + 0x150) * (param_2 - *(int *)(param_1 + 0xfc));
    iVar3 = *(int *)(param_1 + 0x148);
    if ((*(int *)(param_1 + 0xfc) <= param_2) && (param_2 <= *(int *)(param_1 + 0x100)))
    goto LAB_0ca2e100;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x150) * (param_2 - *(int *)(param_1 + 0xfc));
    iVar3 = *(int *)(param_1 + 0x148);
LAB_0ca2e100:
    if ((-1 < (int)param_3) && ((int)param_3 < *(int *)(param_1 + 0xc))) goto LAB_0ca2e0b2;
  }
  if (iRam200ee68c << 1 < 0) {
    FUN_0ca4ef40(6,0,0x2ccfa420,param_2,param_3);
  }
  FUN_0ca2d04c(0x2ccfa444,0x28);
LAB_0ca2e0b2:
  uVar1 = param_3;
  if ((int)param_3 < 0) {
    uVar1 = param_3 + 7;
  }
  return (int)(uint)*(byte *)(iVar3 + ((int)uVar1 >> 3) + iVar2) >> (param_3 & 7) & 1;
}


