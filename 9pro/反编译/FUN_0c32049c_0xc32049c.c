// FUN_0c32049c @ 0xc32049c  (thumb)

void FUN_0c32049c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = *piRam200d4eac;
    FUN_0c310c34(1,0,0);
    uVar1 = FUN_0c4288ec(piRam200d4eac,*(int *)(iVar2 + 0x78) * 10,1,&UNK_0c39f769,0,1);
    *(undefined4 *)(iVar2 + 0x88) = uVar1;
    uVar1 = FUN_0c4288ec(piRam200d4eac,*(int *)(iVar2 + 0x7c) * 0x500,1,&UNK_0c3a049d,0,1);
    *(undefined4 *)(iVar2 + 0x8c) = uVar1;
  }
  return;
}


