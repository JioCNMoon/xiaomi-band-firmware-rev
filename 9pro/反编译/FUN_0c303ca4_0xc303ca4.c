// FUN_0c303ca4 @ 0xc303ca4  (thumb)

int FUN_0c303ca4(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *param_1;
  uVar4 = (uint)*(byte *)(*param_2 + 0x14);
  iVar5 = *param_2 + 0x15;
  uVar3 = param_1[1];
  if (uVar3 <= uVar4) {
    uVar4 = uVar3;
  }
  iVar2 = FUN_0c066608(iVar6,iVar5,uVar4,uVar3,param_4);
  if (iVar2 == 0) {
    cVar1 = *(char *)(iVar6 + uVar4);
    if ((cVar1 == '/') || (cVar1 == '\0')) {
      uVar4 = (uint)*(byte *)(iVar5 + uVar4);
      if (uVar4 != 0) {
        uVar4 = 1;
      }
      iVar2 = -uVar4;
    }
    else {
      iVar2 = 1;
    }
  }
  return iVar2;
}


