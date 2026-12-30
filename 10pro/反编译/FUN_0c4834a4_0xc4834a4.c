// FUN_0c4834a4 @ 0xc4834a4  (thumb)

void FUN_0c4834a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 4);
  iVar4 = *(int *)(param_1 + 8);
  iVar2 = FUN_0c480fc4();
  cVar1 = *(char *)(*(int *)(iVar5 + 0x18) + 8);
  if (cVar1 == '\0') {
    if (iVar2 != 3) goto LAB_0c4834d6;
    if (iVar4 == 5) {
      FUN_0c130d20(6,0x2cba5c74,0x2cba502c,0x2cd2374c,param_4);
      return;
    }
    if ((*(char *)(*(int *)(iVar5 + 0x18) + 10) == '\0') && (iVar4 - 3U < 2)) {
      FUN_0c130d20(6,0x2cba5c9c,0x2cba502c,0x2cd2374c,param_4);
      return;
    }
LAB_0c483504:
    iVar4 = func_0x0c4c86e0(iVar5,0);
    if (iVar4 == 0) goto LAB_0c4834ec;
    func_0x0c4c9570(iVar4,&UNK_0c542891);
  }
  else {
    if ((cVar1 == '\x01') && (iVar2 == 3)) {
      if (iVar4 == 4) {
        FUN_0c130d20(6,0x2cba5cc4,0x2cba502c,0x2cd2374c,param_4);
        return;
      }
      goto LAB_0c483504;
    }
LAB_0c4834d6:
    iVar4 = func_0x0c4c86e0(iVar5,0);
    if ((iVar4 == 0) || (func_0x0c4c9570(iVar4,&UNK_0c542891), iVar2 != 3)) goto LAB_0c4834ec;
  }
  iVar3 = func_0x0c4c8570(iVar4);
  if (iVar3 != 0) {
    FUN_0c130d20(6,0x2cba5c58,0x2cba502c,0x2cd2374c);
    func_0x0c4c83f0(iVar4,&UNK_0c542891,0xb,0);
    return;
  }
LAB_0c4834ec:
  FUN_0c4827f4(iVar5,iVar2);
  return;
}


