// FUN_0c83f238 @ 0xc83f238  (thumb)

int FUN_0c83f238(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 auStack_44 [24];
  
  if (param_1 != 0) {
    iVar1 = FUN_0c83d970();
    if (iVar1 != 0) {
      uVar2 = FUN_0c83e6b0();
      uVar3 = FUN_0c83e6ec();
      FUN_0c8387e8(param_1,auStack_44);
      uVar2 = FUN_0c83fbe8(auStack_44[0],uVar2,uVar3);
      *(undefined4 *)(iVar1 + 8) = uVar2;
    }
    return iVar1;
  }
  return 0;
}


