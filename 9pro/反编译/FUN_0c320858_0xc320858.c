// FUN_0c320858 @ 0xc320858  (thumb)

void FUN_0c320858(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c310bd4(0xc);
  if ((((iVar1 == 0) && (*(char *)(param_1 + 5) == '\x06')) && (param_2 == 0)) &&
     ((*(int *)(param_1 + 0xc) != 0 && (*(short *)(*(int *)(param_1 + 0xc) + 6) != 0)))) {
    iVar1 = *piRam200d4eac;
    uVar2 = FUN_0c4288ec(piRam200d4eac,*(undefined4 *)(iVar1 + 0x78),1,&UNK_0c39f769,0,1);
    *(undefined4 *)(iVar1 + 0x88) = uVar2;
    if (*(int *)(iVar1 + 0x78) + 100U < *(uint *)(iVar1 + 0x7c)) {
      uVar2 = FUN_0c4288ec(piRam200d4eac,*(uint *)(iVar1 + 0x7c),1,&UNK_0c3a049d,0,1);
      *(undefined4 *)(iVar1 + 0x8c) = uVar2;
    }
  }
  renderPage(param_1,param_2,1);
  FUN_0c31ecf4();
  return;
}


