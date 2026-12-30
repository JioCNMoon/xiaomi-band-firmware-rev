// FUN_0c26bda4 @ 0xc26bda4  (thumb)

int FUN_0c26bda4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (iRam200c9c74 == 0x2ccf6b68) {
    iVar1 = iRam200c9c6c;
    if (iRam200c9c6c != 0) {
      iVar1 = FUN_0c247b98(0x2cb47a60);
      if ((iVar1 != 0) && (iRam200c9c6c != 0)) {
        piVar3 = (int *)0x200c9c6c;
        iVar4 = 0;
        iVar2 = iRam200c9c6c;
        do {
          iVar2 = FUN_0c2611c0(iVar1,*(undefined4 *)(iVar2 + 4));
          if (iVar2 != 0) {
            iRam200c9c74 = *(int *)(iVar4 * 4 + 0x200c9c6c);
            (*pcRam200c9aec)(iVar1);
            goto LAB_0c26be1e;
          }
          piVar3 = piVar3 + 1;
          iVar2 = *piVar3;
          iVar4 = iVar4 + 1;
        } while (iVar2 != 0);
      }
      iRam200c9c74 = iRam200c9c6c;
      (*pcRam200c9aec)(iVar1);
LAB_0c26be1e:
      iVar1 = (**(code **)(iRam200c9c74 + 0x3c))(param_1,param_2);
      return iVar1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


