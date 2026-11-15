//  @ 0xc1f1d78  (thumb)

void FUN_0c1f1d78(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = piRam200a2898;
  do {
    if (piVar3 == (int *)0x0) {
LAB_0c1f1d9e:
      func_0x0c06b0e8(6,0x2c68a2b6,0x2c68a257,0x2c68ccd1,param_2,*(undefined4 *)(param_2 + 0x24),
                      *(undefined4 *)(param_2 + 0x2c));
      if (*(int *)(param_2 + 0x24) != 0) {
        if (*(char *)(param_2 + 0x28) != '\0') {
          *(undefined4 *)(*(int *)(param_2 + 0x24) + 0x68) = *(undefined4 *)(param_2 + 0x2c);
        }
        if (*(char *)(param_2 + 0x60) == '\0') {
          *(byte *)(*(int *)(param_2 + 0x24) + 0x18) =
               *(byte *)(*(int *)(param_2 + 0x24) + 0x18) & 0xfc |
               (byte)*(undefined4 *)(param_2 + 0x30) & 3;
        }
        if (*(int *)(param_2 + 0x2c) != 0) {
          uVar2 = *(undefined4 *)(param_2 + 0x24);
          iVar1 = FUN_0c1ef340(uVar2,0);
          if (iVar1 != 0) {
            FUN_0c1f1c6c(iVar1,uVar2,*(undefined1 *)(iVar1 + 0x60));
          }
        }
      }
      return;
    }
    if (*piVar3 == param_2) {
      func_0x0c1d7ece(0x200a2894,piVar3);
      func_0x0c1d8498(piVar3);
      goto LAB_0c1f1d9e;
    }
    piVar3 = *(int **)((int)piVar3 + iRam200a2894 + 4);
  } while( true );
}


