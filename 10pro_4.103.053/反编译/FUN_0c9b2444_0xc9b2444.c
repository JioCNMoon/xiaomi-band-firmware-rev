// FUN_0c9b2444 @ 0xc9b2444  (thumb)

int FUN_0c9b2444(int *param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_3 < 1) {
    iVar1 = 0;
  }
  else {
    iVar5 = 0;
    do {
      while( true ) {
        uVar2 = param_1[6];
        iVar3 = param_3 - iVar5;
        iVar4 = param_1[7] - uVar2;
        if (uVar2 < (uint)param_1[7]) break;
        iVar1 = (**(code **)(*param_1 + 0x34))
                          (param_1,*param_2,iVar3,*(code **)(*param_1 + 0x34),param_4);
        param_2 = param_2 + 1;
        if (iVar1 == -1) {
          return iVar5;
        }
        iVar5 = iVar5 + 1;
        if (param_3 <= iVar5) {
          return iVar5;
        }
      }
      iVar1 = param_3;
      if (iVar4 <= iVar3) {
        iVar1 = iVar5 + iVar4;
        iVar3 = iVar4;
      }
      func_0x0cbbb490(uVar2,param_2,iVar3);
      param_2 = param_2 + iVar3;
      param_1[6] = param_1[6] + iVar3;
      iVar5 = iVar1;
    } while (iVar1 < param_3);
  }
  return iVar1;
}


