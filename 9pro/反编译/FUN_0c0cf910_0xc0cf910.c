//  @ 0xc0cf910  (thumb)

int FUN_0c0cf910(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 5;
  iVar3 = 0;
  while( true ) {
    iVar1 = func_0x0c2ff0fc(param_1,param_2 + iVar3,param_3 - iVar3);
    if (iVar1 < 1) {
      puVar2 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(4,0x2c6399b3,*puVar2,iVar1,param_4);
      iVar1 = 0;
    }
    iVar3 = iVar3 + iVar1;
    if (param_3 == iVar3) break;
    func_0x0c2ffe20(param_1);
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      return iVar3;
    }
  }
  return iVar3;
}


