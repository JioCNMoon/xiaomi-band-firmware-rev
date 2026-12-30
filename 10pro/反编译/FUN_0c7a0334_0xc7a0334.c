// FUN_0c7a0334 @ 0xc7a0334  (thumb)

void FUN_0c7a0334(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = iRam20103174;
  if (*(int *)(iRam20103174 + 0x1c) != 0) {
    return;
  }
  uVar3 = FUN_0c79f2b4();
  iVar2 = iRam20103174;
  *(undefined4 *)(iVar1 + 0x1c) = uVar3;
  FUN_0c79f4e4(*(undefined4 *)(iVar2 + 0x1c),0x2cc88088);
  return;
}


