// FUN_0c566824 @ 0xc566824  (thumb)

bool FUN_0c566824(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_38;
  undefined1 auStack_34 [24];
  
  uStack_38 = 0;
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 0xc4);
  FUN_0caaa664(&uStack_38,0x2ce42a40,param_2);
  uVar1 = FUN_0c9c1e5c(uStack_38);
  FUN_0caa9eb8(auStack_34,uVar1,uStack_38);
  iVar2 = FUN_0caaa5ec(auStack_34,0x2ce42a40,param_2);
  if (iVar2 != 0) {
    uVar3 = *(undefined4 *)(iVar4 + 0x10);
    if (param_3 == (undefined4 *)0x0) {
      iVar2 = FUN_0c912f48(uVar3,10,uVar1,uStack_38,0xc5664c1,param_1);
    }
    else {
      iVar2 = FUN_0c912ecc(uVar3,10,uVar1,uStack_38,*param_3,0xc5664c1,param_1);
    }
    FUN_0c9c1e9c(uVar1);
    return iVar2 == 0;
  }
  FUN_0ca4ef40(3,0,0x2cc30b70,0x2cc30ae0,uStack_38);
  FUN_0c9c1e9c(uVar1);
  return false;
}


