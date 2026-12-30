// FUN_0c0eac58 @ 0xc0eac58  (thumb)

void FUN_0c0eac58(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  FUN_0c06b0e8(6,0x2c64262b,0x2c7439c5,0x2c645baa,*(undefined1 *)(param_2 + 0xc),
               *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 8));
  if (*(int *)(param_2 + 0x10) == -1) {
    uVar1 = *(uint *)(param_2 + 8);
    if ((uVar1 & 0x201f00) == 0x200400) {
      FUN_0c0f0d90(param_2,1);
      return;
    }
    iVar2 = 0;
    iVar3 = iVar2;
  }
  else {
    uVar1 = *(uint *)(param_2 + 8);
    iVar2 = 1;
    iVar3 = *(int *)(param_2 + 0x10);
  }
  FUN_0c0efb9c(param_2,param_2 + 0x14,iVar2,iVar3,1,uVar1,0);
  return;
}


