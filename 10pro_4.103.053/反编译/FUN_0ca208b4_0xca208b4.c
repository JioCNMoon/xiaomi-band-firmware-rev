// FUN_0ca208b4 @ 0xca208b4  (thumb)

int FUN_0ca208b4(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = param_1[1];
  uVar4 = (uint)*(byte *)(*param_2 + 0x12);
  iVar3 = *param_2 + 0x13;
  if (uVar2 <= uVar4) {
    uVar4 = uVar2;
  }
  iVar1 = FUN_0ca4ed90(*param_1,iVar3,uVar4,uVar2,param_4);
  if (iVar1 == 0) {
    if ((*(char *)(*param_1 + uVar4) != '/') && (*(char *)(*param_1 + uVar4) != '\0')) {
      return 1;
    }
    uVar4 = (uint)*(byte *)(iVar3 + uVar4);
    if (uVar4 != 0) {
      uVar4 = 1;
    }
    iVar1 = -uVar4;
  }
  return iVar1;
}


