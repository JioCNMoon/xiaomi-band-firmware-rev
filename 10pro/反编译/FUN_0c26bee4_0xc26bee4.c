// FUN_0c26bee4 @ 0xc26bee4  (thumb)

int FUN_0c26bee4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (iRam200c9c74 == 0x2ccf6b68) {
    iVar2 = iRam200c9c6c;
    if (iRam200c9c6c != 0) {
      iVar1 = FUN_0c247b98(0x2cb47a60);
      iVar2 = iRam200c9c6c;
      if ((iVar1 != 0) && (iRam200c9c6c != 0)) {
        piVar4 = (int *)0x200c9c6c;
        iVar5 = 0;
        iVar3 = iRam200c9c6c;
        do {
          iVar2 = FUN_0c2611c0(iVar1,*(undefined4 *)(iVar3 + 4));
          if (iVar2 != 0) {
            iVar2 = *(int *)(iVar5 * 4 + 0x200c9c6c);
            break;
          }
          piVar4 = piVar4 + 1;
          iVar3 = *piVar4;
          iVar5 = iVar5 + 1;
          iVar2 = iRam200c9c6c;
        } while (iVar3 != 0);
      }
      iRam200c9c74 = iVar2;
      (*pcRam200c9aec)(iVar1);
      iVar2 = (**(code **)(iRam200c9c74 + 0x38))(param_1,param_2,param_3);
      return iVar2;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}


