// FUN_0c72d1dc @ 0xc72d1dc  (thumb)

void FUN_0c72d1dc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 == 0) {
    return;
  }
  if (iRam2010c8fc == 0) {
    func_0x0c596ec8(*(undefined4 *)(iVar4 + 0x688));
    *(undefined4 *)(iVar4 + 0x688) = 0;
    return;
  }
  if (*(char *)(iVar4 + 0x66c) != '\0') {
    iVar3 = 0;
    iVar2 = iVar4 + 0x338;
    do {
      iVar1 = FUN_0ca4ed90(iVar2,iVar4 + 0x68c,6);
      iVar3 = iVar3 + 1;
      if (iVar1 == 0) goto LAB_0c72d220;
      iVar2 = iVar2 + 0x29;
    } while (iVar3 < (int)(uint)*(byte *)(iVar4 + 0x66c));
  }
  if (*(char *)(iVar4 + 0x334) != '\0') {
    iVar3 = 0;
    iVar2 = iVar4;
    do {
      iVar1 = FUN_0ca4ed90(iVar2,iVar4 + 0x68c,6);
      iVar3 = iVar3 + 1;
      if (iVar1 == 0) goto LAB_0c72d220;
      iVar2 = iVar2 + 0x29;
    } while (iVar3 < (int)(uint)*(byte *)(iVar4 + 0x334));
  }
LAB_0c72d22a:
  func_0x0c596ec8(*(undefined4 *)(iVar4 + 0x688));
  *(undefined4 *)(iVar4 + 0x688) = 0;
  return;
LAB_0c72d220:
  FUN_0c72d0d0(iRam2010c8fc,iVar2);
  goto LAB_0c72d22a;
}


