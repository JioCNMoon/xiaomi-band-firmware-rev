// FUN_0c47f8f2 @ 0xc47f8f2  (thumb)

void FUN_0c47f8f2(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x3c);
  if (iVar3 != 0) {
    FUN_0c130d20(6,0x2cba4ed4,0x2cba48a8,0x2cd23428);
    if (*(int *)(iVar3 + 0x10) != 0) {
      uVar1 = FUN_0c9a72dc();
      uVar2 = FUN_0c125c38(0x2cba4f00);
      FUN_0c40a950(uVar1,uVar2);
    }
    if ((*(char *)(iVar3 + 0x24) == '\x01') && (*(int *)(iVar3 + 0xc) != 0)) {
      uVar1 = FUN_0c125c38(uRam2cd1a674);
      *(undefined4 *)(iVar3 + 0x1c) = uVar1;
      uVar1 = FUN_0c125c38(uRam2cd1a670);
      *(undefined4 *)(iVar3 + 0x20) = uVar1;
      FUN_0c9a7b8c(*(undefined4 *)(iVar3 + 0xc),iVar3 + 0x1c,2);
      return;
    }
  }
  return;
}


