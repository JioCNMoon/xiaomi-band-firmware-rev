// FUN_0c5c983c @ 0xc5c983c  (thumb)

void FUN_0c5c983c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0c130d20(7,0x2cbf27f8);
  if (*(char *)(param_1 + 0xdd) != '\0') {
    FUN_0c5c943c(*(undefined4 *)(param_1 + 0xe0),*(undefined4 *)(param_1 + 0xe4));
    return;
  }
  if (*(char *)(param_1 + 0x118) != '\0') {
    FUN_0c130d20(7,0x2cbf2814);
    uVar4 = *(undefined4 *)(param_1 + 0x124);
    FUN_0c130d20(7,0x2cbf282c,uVar4);
    if (*(char *)(param_1 + 0x11c) == 0) {
      iVar3 = 0x2cd40d88;
      iVar2 = 0;
      do {
        iVar1 = func_0x0c4c9518(uVar4,*(undefined4 *)(iVar3 + 4));
        iVar3 = iVar3 + 0xc;
        if (iVar1 == 0) {
          FUN_0c5cc370(*(undefined2 *)(iVar2 * 0xc + 0x2cd40d90),0);
          return;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0x22);
      iVar2 = func_0x0c4c9518(uVar4,0x2cbf2864);
      if (iVar2 != 0) {
        iVar2 = func_0x0c4c9518(uVar4,0x2cbf2874);
        if (iVar2 != 0) {
          FUN_0c130d20(7,0x2cbf27ac);
          return;
        }
        iVar2 = 1;
      }
      FUN_0c5cc3b4(iVar2,0);
    }
    else {
      FUN_0c130d20(7,0x2cbf2848,(int)*(char *)(param_1 + 0x11c));
    }
  }
  return;
}


