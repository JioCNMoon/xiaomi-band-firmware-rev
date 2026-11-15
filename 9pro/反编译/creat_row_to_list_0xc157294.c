// creat_row_to_list @ 0xc157294  (thumb)

void creat_row_to_list(undefined4 *param_1,int *param_2)

{
  int *extraout_r1;
  int iVar1;
  int iVar2;
  
  iVar1 = *param_2;
  if (iVar1 == -0x7c) {
    FUN_0c14c0d0(*param_1,param_2,param_2[4],param_2[5]);
    iVar1 = param_2[6];
    iVar2 = param_2[7];
    param_2 = extraout_r1;
LAB_0c1572d2:
    FUN_0c14c0d0(*param_1,param_2,iVar1,iVar2);
    return;
  }
  if (iVar1 + 0x7b < 0 == SCARRY4(iVar1,0x7b)) {
    if (iVar1 == -0x57) goto LAB_0c1572c4;
  }
  else {
    if (iVar1 == -0x7d) goto LAB_0c1572c4;
    if (iVar1 + 0x7f < 0 == SCARRY4(iVar1,0x7f)) {
      iVar1 = param_2[4];
      iVar2 = param_2[5];
      goto LAB_0c1572d2;
    }
  }
  if (0x2f < iVar1 + 0x55U) {
    return;
  }
LAB_0c1572c4:
  FUN_0c14ae90(*param_1,param_2[4]);
  return;
}


