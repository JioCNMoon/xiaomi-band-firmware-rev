// FUN_0c26c0c0 @ 0xc26c0c0  (thumb)

undefined4
FUN_0c26c0c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  if ((iRam200c9c74 != 0x2ccf6b68) || (iRam200c9c6c == 0)) {
    return 2;
  }
  iVar1 = FUN_0c247b98(0x2cb47a60);
  iVar2 = iRam200c9c6c;
  if ((iVar1 != 0) && (iRam200c9c6c != 0)) {
    piVar5 = (int *)0x200c9c6c;
    iVar6 = 0;
    iVar4 = iRam200c9c6c;
    do {
      iVar2 = FUN_0c2611c0(iVar1,*(undefined4 *)(iVar4 + 4));
      if (iVar2 != 0) {
        iVar2 = *(int *)(iVar6 * 4 + 0x200c9c6c);
        break;
      }
      piVar5 = piVar5 + 1;
      iVar4 = *piVar5;
      iVar6 = iVar6 + 1;
      iVar2 = iRam200c9c6c;
    } while (iVar4 != 0);
  }
  iRam200c9c74 = iVar2;
  (*pcRam200c9aec)(iVar1);
  uVar3 = (**(code **)(iRam200c9c74 + 0x6c))(param_1,param_2,param_3,param_4,param_5);
  return uVar3;
}


