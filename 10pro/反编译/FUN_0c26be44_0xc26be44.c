// FUN_0c26be44 @ 0xc26be44  (thumb)

undefined4 FUN_0c26be44(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  if ((iRam200c9c74 != 0x2ccf6b68) || (iRam200c9c6c == 0)) {
    return 2;
  }
  iVar1 = FUN_0c247b98(0x2cb47a60);
  if ((iVar1 != 0) && (iRam200c9c6c != 0)) {
    piVar4 = (int *)0x200c9c6c;
    iVar5 = 0;
    iVar2 = iRam200c9c6c;
    do {
      iVar2 = FUN_0c2611c0(iVar1,*(undefined4 *)(iVar2 + 4));
      if (iVar2 != 0) {
        iRam200c9c74 = *(int *)(iVar5 * 4 + 0x200c9c6c);
        (*pcRam200c9aec)(iVar1);
        goto LAB_0c26bebe;
      }
      piVar4 = piVar4 + 1;
      iVar2 = *piVar4;
      iVar5 = iVar5 + 1;
    } while (iVar2 != 0);
  }
  iRam200c9c74 = iRam200c9c6c;
  (*pcRam200c9aec)(iVar1);
LAB_0c26bebe:
  uVar3 = (**(code **)(iRam200c9c74 + 0x30))(param_1,param_2);
  return uVar3;
}


