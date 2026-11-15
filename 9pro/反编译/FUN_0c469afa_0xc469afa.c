//  @ 0xc469afa  (thumb)

void FUN_0c469afa(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = param_4;
  do {
    iVar1 = func_0x0c161bae(param_1,param_2,*(undefined4 *)(param_3 + iVar2 * 0x10),iVar2 * 0x10,
                            iVar3);
    if (iVar1 != 0) {
      return;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < param_4);
  return;
}


