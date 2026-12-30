// FUN_0c27e5e0 @ 0xc27e5e0  (thumb)

void FUN_0c27e5e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c06b0e8(6,0x2c6be79d,0x2c6923b3,0x2c6c0027);
  uRam200cdfbc = 0;
  FUN_0c27a2e0(1);
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_0c1c2784(iVar1);
  uVar2 = FUN_0c1f1d6c(uRam200cded0,0);
  uVar3 = FUN_0c0645e0(0x2c6be7b6);
  wrist_wear_status_init(uVar2,3,0x2c6adfc6,uVar3,0,0,0);
  uRam200cdf24 = FUN_0c1da288(&UNK_0c2f9321,3000,0);
  return;
}


