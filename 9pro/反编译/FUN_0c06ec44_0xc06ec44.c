// FUN_0c06ec44 @ 0xc06ec44  (thumb)

int FUN_0c06ec44(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x44);
  uVar1 = param_2 + 7U & 0xfffffff8;
  if (iVar2 != 0) {
    if (uVar1 < *(uint *)(param_1 + 0x40)) {
      iVar2 = *(int *)(param_1 + 0x48);
      func_0x0c4349c0(iVar2,0,uVar1,*(uint *)(param_1 + 0x40),param_4);
      *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar1;
      *(uint *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) - uVar1;
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}


