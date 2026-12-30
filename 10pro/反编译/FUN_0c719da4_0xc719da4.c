// FUN_0c719da4 @ 0xc719da4  (thumb)

void FUN_0c719da4(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 uStack_11;
  
  iVar4 = *(int *)(param_1 + 0x144);
  uVar1 = FUN_0c710f90(iVar4);
  uVar2 = FUN_0c714708(0x2cc240a4);
  if (1 < uVar2) {
    FUN_0c6427d0(0x2cc240b4,0x2cd9e7a8);
  }
  iVar3 = FUN_0c710e70(iVar4);
  if (iVar3 == 7) {
    *(undefined1 *)(iVar4 + 0x20) = 0;
    FUN_0c710edc(iVar4,4);
    uStack_11 = 6;
    FUN_0c710448(uVar1,0x13,3,&uStack_11);
  }
  else {
    *(undefined1 *)(iVar4 + 0x20) = 3;
    FUN_0c710edc(iVar4,4);
  }
  FUN_0c710ea4(iVar4);
  FUN_0c710d6c(iVar4,0);
  if (*(int *)(param_1 + 0xb8) != 0) {
    FUN_0c5f9cf0();
    *(undefined4 *)(param_1 + 0xb8) = 0;
  }
  return;
}


