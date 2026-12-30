// FUN_0c551e4c @ 0xc551e4c  (thumb)

void FUN_0c551e4c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined *puVar2;
  
  FUN_0c130d20(6,0x2cb8e960,0x2cbd3120,0x2cd35fe0);
  func_0x0c4c9570(param_2,&UNK_0c610bed);
  func_0x0c4c9570(param_2,&UNK_0c610acd);
  func_0x0c4c9570(param_2,&UNK_0c610bbd);
  func_0x0c4c9570(param_2,&UNK_0c610b8d);
  func_0x0c4c9570(param_2,&UNK_0c610b5d);
  func_0x0c4c9570(param_2,&UNK_0c610afd);
  FUN_0c548f60(0,5);
  func_0x0c4c8628(param_2,0x150,0x9c);
  func_0x0c4c8500(param_2,0x28,0);
  FUN_0c550c1c();
  iVar1 = FUN_0c545044();
  puVar2 = &UNK_0c610bed;
  if (iVar1 == 0) {
    puVar2 = &UNK_0c610afd;
  }
  func_0x0c4c83f0(param_2,puVar2,4);
  if ((*(int *)(param_1 + 4) == 0x2993) && (cRam2011b51b != '\0')) {
    iVar1 = func_0x0c4c81d8(param_2);
    if (iVar1 != 0) {
      func_0x0c4c8a30(param_2);
    }
    FUN_0c550730(param_2,*(undefined4 *)(param_1 + 4));
    FUN_0c550e24(param_2,*(undefined4 *)(param_1 + 4));
    return;
  }
  return;
}


