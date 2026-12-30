// FUN_0c26bc74 @ 0xc26bc74  (thumb)

undefined4 FUN_0c26bc74(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  if ((iRam200c9c74 != 0x2ccf6b68) || (iRam200c9c6c == 0)) {
    return 1;
  }
  iVar1 = FUN_0c247b98(0x2cb47a60);
  if ((iVar1 != 0) && (iRam200c9c6c != 0)) {
    piVar5 = (int *)0x200c9c6c;
    iVar4 = 0;
    iVar2 = iRam200c9c6c;
    do {
      iVar2 = FUN_0c2611c0(iVar1,*(undefined4 *)(iVar2 + 4));
      if (iVar2 != 0) {
        iRam200c9c74 = *(int *)(iVar4 * 4 + 0x200c9c6c);
        (*pcRam200c9aec)(iVar1);
        goto LAB_0c26bce6;
      }
      piVar5 = piVar5 + 1;
      iVar2 = *piVar5;
      iVar4 = iVar4 + 1;
    } while (iVar2 != 0);
  }
  iRam200c9c74 = iRam200c9c6c;
  (*pcRam200c9aec)(iVar1);
LAB_0c26bce6:
  uVar3 = (**(code **)(iRam200c9c74 + 0x10))();
  return uVar3;
}


