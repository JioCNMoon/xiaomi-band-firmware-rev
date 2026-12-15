// FUN_0ca208f0 @ 0xca208f0  (thumb)

int FUN_0ca208f0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = (uint)*(byte *)(*param_1 + 0x12);
  uVar3 = (uint)*(byte *)(*param_2 + 0x12);
  iVar4 = *param_1 + 0x13;
  if (uVar3 <= uVar6) {
    uVar6 = uVar3;
  }
  iVar5 = *param_2 + 0x13;
  iVar2 = FUN_0ca4ed90(iVar4,iVar5,uVar6,uVar3,param_4);
  if (iVar2 == 0) {
    cVar1 = *(char *)(iVar4 + uVar6);
    if ((cVar1 != '/') && (cVar1 != '\0')) {
      return 1;
    }
    uVar6 = (uint)*(byte *)(iVar5 + uVar6);
    if (uVar6 != 0) {
      uVar6 = 1;
    }
    iVar2 = -uVar6;
  }
  return iVar2;
}


