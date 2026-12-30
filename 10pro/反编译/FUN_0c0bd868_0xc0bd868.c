// FUN_0c0bd868 @ 0xc0bd868  (thumb)

undefined4 FUN_0c0bd868(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  do {
    uVar3 = FUN_0c07c5e0(param_2);
    if (uVar3 <= uVar4) {
      return 0x2cb31d9c;
    }
    uVar1 = FUN_0c07c548(param_2,uVar4);
    iVar2 = FUN_0c076270(uVar1,0x2cce6880);
    uVar4 = uVar4 + 1;
  } while (iVar2 == 0);
  uVar1 = FUN_0c0bb6f0(uVar1);
  return uVar1;
}


