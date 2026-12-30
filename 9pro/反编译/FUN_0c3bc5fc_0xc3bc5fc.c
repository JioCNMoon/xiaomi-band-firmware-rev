// FUN_0c3bc5fc @ 0xc3bc5fc  (thumb)

int FUN_0c3bc5fc(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  sVar1 = interconnect_state_clear();
  iVar4 = (int)(short)(sVar1 + -1);
  iVar5 = iVar4;
  while( true ) {
    if (iVar4 < 0) {
      return 0;
    }
    iVar2 = FUN_0c1c073c(param_1,iVar5);
    if (iVar2 == 0) break;
    iVar3 = FUN_0c468b4c(*(undefined4 *)(iVar2 + 0x1c));
    iVar5 = iVar5 + -1;
    if (iVar3 == 0) {
      return iVar2;
    }
    iVar4 = (int)(short)((short)iVar4 + -1);
  }
  return 0;
}


