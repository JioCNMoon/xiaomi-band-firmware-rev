// sih6889_read_chip_id_3 @ 0xc91b4d4  (thumb)

undefined4 sih6889_read_chip_id_3(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_4;
  *param_4 = iVar2 + -5;
  if (iVar2 + -5 < 1) {
LAB_0c91b544:
    *param_2 = param_1 + 5;
    return 0;
  }
  iVar2 = *param_3 + *(int *)(param_1 + 9);
  *param_3 = iVar2;
  for (iVar3 = *(int *)(param_1 + 9) * 0xd + 0x17; -1 < iVar3;
      iVar3 = *(int *)(iVar1 + 4) * 0xd + 0x17 + iVar3) {
    iVar1 = param_1 + 5 + iVar3;
    if (*param_4 < iVar3) break;
    if (*param_4 <= iVar3) goto LAB_0c91b544;
    iVar2 = iVar2 + *(int *)(iVar1 + 4);
    *param_3 = iVar2;
  }
  FUN_0ca4ef40(3,0,0x2ccdbab4,0x2cc0a628,0x2ce0872c,iVar3);
  return 0xffffffff;
}


