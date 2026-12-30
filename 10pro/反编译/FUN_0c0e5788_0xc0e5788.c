// FUN_0c0e5788 @ 0xc0e5788  (thumb)

void FUN_0c0e5788(int param_1)

{
  uint uVar1;
  uint *puVar2;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    puVar2 = *(uint **)(param_1 + 4);
    uVar1 = *puVar2;
    if (uVar1 < puVar2[2]) {
      uVar1 = uVar1 + *(int *)(param_1 + 0xc);
    }
    if (puVar2[2] != uVar1) {
      FUN_0c110b44(param_1 + 0x1c,1);
      if (*(int *)(param_1 + 0x1c) == 0) goto LAB_0c0e57b6;
      puVar2 = *(uint **)(param_1 + 4);
    }
    uVar1 = *puVar2;
    if (uVar1 < puVar2[2]) {
      uVar1 = uVar1 + *(int *)(param_1 + 0xc);
    }
    if (puVar2[2] != uVar1) {
      FUN_0c14a18c(param_1 + 0x30,&UNK_0c1a5789,600000,0,&UNK_0c1a5789,param_1);
      return;
    }
  }
LAB_0c0e57b6:
  J03n(param_1 + 0x30);
  return;
}


