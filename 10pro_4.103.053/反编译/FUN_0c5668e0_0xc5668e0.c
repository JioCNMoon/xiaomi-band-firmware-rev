// FUN_0c5668e0 @ 0xc5668e0  (thumb)

bool FUN_0c5668e0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_30;
  undefined1 auStack_2c [20];
  
  uStack_30 = 0;
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0xc4);
  FUN_0caaa664(&uStack_30,0x2ce07a58,param_2);
  uVar1 = FUN_0c9c1e5c(uStack_30);
  FUN_0caa9eb8(auStack_2c,uVar1,uStack_30);
  iVar2 = FUN_0caaa5ec(auStack_2c,0x2ce07a58,param_2);
  if (iVar2 != 0) {
    iVar2 = FUN_0c912f48(*(undefined4 *)(iVar3 + 0x10),0xb,uVar1,uStack_30,0xc566489,param_1);
    FUN_0c9c1e9c(uVar1);
    return iVar2 == 0;
  }
  FUN_0ca4ef40(3,0,0x2cc30b70,0x2cc30ae0,uStack_30);
  FUN_0c9c1e9c(uVar1);
  return false;
}


