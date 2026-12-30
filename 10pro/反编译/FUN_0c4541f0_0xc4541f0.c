// FUN_0c4541f0 @ 0xc4541f0  (thumb)

void FUN_0c4541f0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (*param_1 != 0x1a) {
    if (*param_1 == 0x1b) {
      FUN_0c130d20(6,0x2cb9a068,0x2cb999d0,0x2cd1ff10,param_1[2] & 0xffff);
      for (iVar1 = func_0x0c4c9050(0x200d0cbc); iVar1 != 0;
          iVar1 = func_0x0c4c8810(0x200d0cbc,iVar1)) {
        if (*(int *)(iVar1 + 0xc) != 0) {
          func_0x0c4c90d0();
        }
      }
      func_0x0c4c8cd8(0x200d0cbc,0);
      FUN_0c453e24();
      uVar2 = FUN_0c458044();
      FUN_0c457bf0();
      FUN_0c458028(uVar2);
    }
    return;
  }
  uVar3 = param_1[2] & 0xffff;
  FUN_0c130d20(6,0x2cb9a04c,0x2cb999d0,0x2cd1ff10,uVar3);
  FUN_0c453b2c(uVar3);
  return;
}


