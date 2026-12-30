// FUN_0c23e1f0 @ 0xc23e1f0  (thumb)

void FUN_0c23e1f0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xc);
  FUN_0c3be240(*(undefined4 *)(iVar3 * 4 + 0x200cbe28));
  if (iVar3 == 1) {
    uVar1 = FUN_0c2364dc();
    uVar2 = 0xe;
  }
  else if (iVar3 == 2) {
    uVar1 = FUN_0c2364dc();
    uVar2 = 0xf;
  }
  else {
    if (iVar3 != 0) {
      return;
    }
    uVar1 = FUN_0c2364dc();
    uVar2 = 0xd;
  }
  FUN_0c23de78(uVar2,uVar1,0);
  return;
}


