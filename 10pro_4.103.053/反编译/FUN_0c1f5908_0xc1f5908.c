// FUN_0c1f5908 @ 0xc1f5908  (thumb)

int FUN_0c1f5908(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = piRam200cf97c;
  if (piRam200cf97c != (int *)0x200cf97c) {
    do {
      if (piVar4[-6] != 0) {
        FUN_0c2874e0(piVar4[-8]);
        FUN_0ca27048(*(undefined4 *)(param_1 + 4),2,piVar4[-8],0);
      }
      FUN_0c2874e0(piVar4[-7]);
      FUN_0ca27048(*(undefined4 *)(param_1 + 4),2,piVar4[-7],0);
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x200cf97c);
  }
  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = FUN_0ca6657c(uRam200b8060);
  iVar3 = FUN_0ca0f7a0(uVar2,uVar1);
  if (iVar3 < 0) {
    piVar4 = (int *)FUN_0ca40254();
    *piVar4 = -iVar3;
    iVar3 = -1;
  }
  return iVar3;
}


