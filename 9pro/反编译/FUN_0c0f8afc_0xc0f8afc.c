// FUN_0c0f8afc @ 0xc0f8afc  (thumb)

void FUN_0c0f8afc(int param_1,int param_2,int *param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  
  if (param_2 == 4) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0xa4);
    *param_3 = iVar1;
    bVar2 = *(byte *)(iVar1 + 4);
  }
  else {
    if (param_2 != 5) {
      if (param_2 == -2) {
        bVar2 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 0xc);
        iVar1 = *(int *)(iVar3 + -0xc);
        *param_3 = *(int *)(iVar3 + -0x10);
        param_3[1] = iVar1;
        bVar2 = *(byte *)(iVar3 + -8);
      }
      goto LAB_0c0f8b22;
    }
    iVar1 = FUN_0c0f8a18(param_1,0x2c64a8f8,0x17);
    *param_3 = iVar1;
    bVar2 = *(byte *)(iVar1 + 4);
  }
  bVar2 = bVar2 | 0x40;
LAB_0c0f8b22:
  *(byte *)(param_3 + 2) = bVar2;
  *(int **)(param_1 + 0xc) = param_3 + 4;
  return;
}


