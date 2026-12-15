// FUN_0c64e28c @ 0xc64e28c  (thumb)

undefined4 FUN_0c64e28c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = param_1;
  FUN_0ca4ef40(6,0,0x2cc54598,0x2cdca254,param_1);
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc545b0,0x2cdca254,iVar2);
    uVar1 = 0xffffffff;
  }
  else {
    uVar3 = (uint)*(byte *)(param_1 + 2);
    if (uVar3 == 1) {
      uVar4 = (uint)*(byte *)(param_1 + 1);
      FUN_0ca4ef40(6,0,0x2cc545d0,0x2cdca230,uVar4,1);
      if (*(char *)(param_1 + 2) != '\0') {
        if (*(int *)(param_1 + 4) != 0) {
          FUN_0c6541c8();
        }
        *(undefined1 *)(param_1 + 2) = 0;
        iVar2 = (**(code **)(param_1 + 0x10))(param_1,*(undefined4 *)(param_1 + 8));
        if (iVar2 != 0) {
          FUN_0ca4ef40(3,0,0x2cc545f4,0x2cdca230,uVar4,uVar3);
        }
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0c65411c();
    }
    FUN_0ca57f88(param_1);
    uVar1 = 0;
  }
  return uVar1;
}


