// FUN_0c15f350 @ 0xc15f350  (thumb)

int FUN_0c15f350(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_0c16c6b8();
  if (iVar2 == 1) {
    uVar3 = *(byte *)(param_3 + 1) - 7;
    if (uVar3 < 3) {
      uVar1 = 10;
    }
    else {
      iVar2 = 0;
      uVar1 = uVar3;
    }
    if (uVar3 < 3) {
      *(char *)(param_3 + 1) = (char)uVar1;
    }
  }
  return iVar2;
}


