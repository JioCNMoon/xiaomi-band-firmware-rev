// FUN_0c9ecf14 @ 0xc9ecf14  (thumb)

int FUN_0c9ecf14(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = param_2[1];
  iVar6 = param_2[2];
  iVar5 = *param_2;
  if (0 < iVar4) {
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 8;
      iVar2 = iVar3 * 8;
      iVar3 = iVar3 + 1;
      func_0x0cbbb510(*(undefined4 *)(iVar5 + iVar2),0,*(undefined4 *)(iVar5 + 4 + iVar1));
    } while (iVar4 != iVar3);
  }
  FUN_0ca2a088(param_2,iVar6);
  return iVar6;
}


