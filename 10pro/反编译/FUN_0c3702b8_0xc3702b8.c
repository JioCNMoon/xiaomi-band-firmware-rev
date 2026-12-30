// FUN_0c3702b8 @ 0xc3702b8  (thumb)

uint FUN_0c3702b8(uint *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = (int)(short)param_1[1];
  uVar3 = *param_1 % 0x15180;
  iVar4 = uVar3 + iVar2 * 900;
  uVar1 = ((short)param_2[1] - iVar2) * 900 + *param_2;
  uVar3 = (*param_1 - uVar3) + iVar2 * -900;
  if (iVar4 < 0x15180) {
    if (iVar4 < 0) {
      uVar5 = uVar3 - 0x15180;
    }
    else {
      uVar5 = uVar3;
      uVar3 = uVar3 + 0x15180;
    }
  }
  else {
    uVar5 = uVar3 + 0x15180;
    uVar3 = uVar3 + 0x2a300;
  }
  if (uVar5 <= uVar1) {
    if (uVar1 < uVar3) {
      return 0;
    }
    return (uVar1 - uVar3) / 0x15180 + 1;
  }
  uVar3 = (uVar5 - uVar1) / 0x15180;
  if ((uVar5 - uVar1) % 0x15180 != 0) {
    uVar3 = uVar3 + 1;
  }
  return uVar3;
}


