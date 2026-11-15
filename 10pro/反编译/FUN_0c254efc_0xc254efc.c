// FUN_0c254efc @ 0xc254efc  (FUN_0c3a2658)

int FUN_0c254efc(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_41c;
  undefined1 auStack_418 [1028];
  
  iVar3 = *(int *)(param_1 + 0x11c) + 0x14;
  uVar1 = func_0x0c240e88(iVar3);
  if (uVar1 < param_2) {
    iVar2 = func_0x0c25cbc8(param_1,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x128),auStack_418,
                            param_2 - uVar1,&uStack_41c);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = func_0x0c240ccc(iVar3,auStack_418,uStack_41c);
    if (iVar2 != 0) {
      return 0x1b;
    }
    uVar1 = func_0x0c240e88(iVar3);
    if (uVar1 < param_2) {
      return 0x51;
    }
  }
  return 0;
}


