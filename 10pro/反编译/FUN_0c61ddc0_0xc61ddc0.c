// FUN_0c61ddc0 @ 0xc61ddc0  (thumb)

int FUN_0c61ddc0(int param_1,int *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  switch(*(byte *)(param_2 + 2) & 0x3f) {
  case 0:
    return 0x2cd47768;
  case 3:
    iVar1 = FUN_0c61dc5c(param_1,param_2,*param_2,param_2[1]);
    return iVar1;
  case 4:
    break;
  case 0x13:
    uVar2 = FUN_0c62002c((int)*(undefined8 *)param_2,&uStack_18,0);
    if ((int)uVar2 != 0) {
      iVar1 = FUN_0c61dc5c(param_1,(int)((ulonglong)uVar2 >> 0x20),uStack_18,uStack_14);
      return iVar1;
    }
  default:
    iVar1 = FUN_0c61d9dc(param_1,param_2);
    return iVar1;
  }
  for (iVar1 = *(int *)(param_1 + 0x10) +
               ((1 << *(sbyte *)(param_1 + 7)) - 1U & *(uint *)(*param_2 + 8)) * 0x18;
      (*(char *)(iVar1 + 9) != 'D' || (*param_2 != *(int *)(iVar1 + 0x10)));
      iVar1 = iVar1 + *(int *)(iVar1 + 0xc) * 0x18) {
    if (*(int *)(iVar1 + 0xc) == 0) {
      return 0x2cd47768;
    }
  }
  return iVar1;
}


