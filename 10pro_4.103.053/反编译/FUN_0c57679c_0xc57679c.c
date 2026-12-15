// FUN_0c57679c @ 0xc57679c  (thumb)

int FUN_0c57679c(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if ((short)param_2[2] != 2) {
    return param_1;
  }
  iVar3 = *param_2;
  iVar2 = param_1;
  if ((((iVar3 != 0) && (param_2[1] != 0)) && (*(char *)((int)param_2 + 0xb) != '\0')) &&
     (uVar4 = param_2[1] & 0xff, uVar4 - 1 < 100)) {
    iVar2 = FUN_0c570828(param_1,param_2,iVar3,0);
    if (iVar2 == 0) {
      iVar2 = FUN_0ca4ef40(4,0,0x2cc330e4,0x2cc32d6c,iVar3,uVar4);
    }
    else {
      FUN_0c5766b8(param_1,iVar3,uVar4,1);
      iVar2 = FUN_0c576410(param_1);
      if ((iVar2 != 0) && (iVar2 = *(int *)(param_1 + 0x10), -1 < iVar2)) {
        iVar2 = FUN_0ca2a76c(iVar2,param_1 + 0x78,uRam2ce06868,0x2ce06864,unaff_r7,in_lr);
        if (-1 < iVar2) {
          return iVar2;
        }
        piVar1 = (int *)FUN_0ca40254();
        return -*piVar1;
      }
    }
  }
  return iVar2;
}


