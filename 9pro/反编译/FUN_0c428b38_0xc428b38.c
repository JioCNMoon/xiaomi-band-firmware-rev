// FUN_0c428b38 @ 0xc428b38  (thumb)

int FUN_0c428b38(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  
  for (; param_3 != 0; param_3 = param_3 >> 3) {
    unaff_r4 = unaff_r4 + 1;
  }
  if (param_4 < unaff_r4) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar2 = param_4 * 3;
    while ((iVar2 != 0 && (iVar1 != 0))) {
      iVar1 = *(int *)(iVar1 + (param_2 >> (iVar2 + 1U & 0xff) & 7) * 4);
      iVar2 = iVar2 + -3;
    }
  }
  return iVar1;
}


